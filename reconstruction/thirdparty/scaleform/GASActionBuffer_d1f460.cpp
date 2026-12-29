// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the helper bodies named under "Adapted bodies" stand in GASActionBuffer_d1f460.h and are adapted from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs-noeh.json
// 0xd1f460 GASActionBuffer::Execute
// CI hash: 0xd1f460 ?Execute@GASActionBuffer@@QEAAXPEAVGASEnvironment@@HHPEAVGASValue@@PEBUGASWithStackArray@@W4ExecuteType@1@@Z
// Adapted bodies: none in this file; in GASActionBuffer_d1f460.h: GPtr::GPtr and GPtr::~GPtr from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:14 and :78, GArrayDataBase::ResizeNoConstruct from include/RE/G/GArrayDataBase.h:82 to 94, GFxLogBase::~GFxLogBase and GFxLogBase::IsVerboseActionErrors from include/RE/G/GFxLogBase.h:11 and :14 (MIT).
#include "GASActionBuffer_d1f460.h"

// The GASEnvironment helpers Execute works with are defined in this file: NeedTermination before
// it, CheckTryBlocks and CheckExceptions after it, since CheckExceptions calls Execute again.
// Only Execute is compared.

// Returns true when the target was unloaded, or is about to be, so execution has to stop.
inline bool GASEnvironment::NeedTermination(GASActionBuffer::ExecuteType a_execType) const
{
	if (a_execType == GASActionBuffer::kExecNormal || a_execType == GASActionBuffer::kExecEvent) {
		if (GetTarget()->IsUnloading()) {
			return true;
		}
		if (GetTarget()->depth < -1) {
			return true;
		}
	}
	if (GetTarget()->IsUnloadQueued()) {
		return true;
	}
	return false;
}

// Executes a slice of ActionScript 2 bytecode against the given environment.
void GASActionBuffer::Execute(
	GASEnvironment*          a_env,
	int                      a_startPc,
	int                      a_execBytes,
	GASValue*                a_retval,
	const GASWithStackArray* a_initialWithStack,
	ExecuteType              a_execType)
{
	if (a_env->NeedTermination(a_execType)) {
		return;
	}

	int tryBlockCount = 0;
	++a_env->callDepth;

	const std::uint8_t* bufferPtr = data->GetBufferPtr();

	GASExecutionContext execCtx(
		a_env,
		a_env->GetTarget(),
		bufferPtr,
		a_initialWithStack,
		a_execType);

	const bool wasValidTarget = !a_env->IsInvalidTarget();
	int maxBytes = a_execBytes;
	if (maxBytes >= static_cast<int>(data->size)) {
		maxBytes = static_cast<int>(data->size);
	}
	execCtx.nextPc = a_startPc;
	execCtx.pc = a_startPc;
	execCtx.stopPc = a_startPc + maxBytes;

	// The handlers construct only the temporaries they use and destroy them before the next opcode.
	// Character conversion, elapsed time and argument counts share one scratch slot. The numeric
	// stores to this slot disappear when the numbers are ordinary block locals.
	union
	{
		char          charBuf[2];
		wchar_t       wcharBuf[2];
		std::uint64_t timerMs;
		double        nargsNum;
	} scratch;

	// Calls can need a third live value alongside the two operand buffers. Its storage
	// precedes the array buffers in the protected frame. A third array moves all six.
	std::aligned_storage_t<sizeof(GASValue), alignof(GASValue)> callValueBuffer;
	alignas(GASString) unsigned char stringBufferA[sizeof(GASString)];
	alignas(16) unsigned char valueBufferA[sizeof(GASValue)];
	alignas(GASString) unsigned char stringBufferB[sizeof(GASString)];
	alignas(16) unsigned char fnCallBuffer[sizeof(GASFnCall)];
	alignas(16) unsigned char valueBufferB[sizeof(GASValue)];
	alignas(GASFunctionRef) unsigned char funcRefBuffer[sizeof(GASFunctionRef)];
	GPtr<GASObject> objHolder;  // object the current handler works on

	while (execCtx.pc < execCtx.stopPc) {
		if (execCtx.withStack.pWithStack != nullptr) {
			std::size_t wsSize = execCtx.withStack.pWithStack->size;
			std::size_t trimCount = 0;
			// NOTE: original quirk; once the top entry expires, Back() stays on the same element so the loop drains the stack.
			while (trimCount < wsSize) {
				if (execCtx.pc < execCtx.withStack.pWithStack->Back().GetBlockEndPc()) {
					break;
				}
				++trimCount;
			}
			if (trimCount != 0) {
				execCtx.withStack.pWithStack->Resize(wsSize - trimCount);
			}
		}

		int actionId = execCtx.pdata[execCtx.pc];
		if ((actionId & 0x80) == 0) {
			execCtx.nextPc = execCtx.pc + 1;

			switch (actionId) {
			case 0x00:  // ActionEnd
				execCtx.SkipToEnd();
				goto after_finally;

			case 0x04:  // ActionNextFrame
				if (!a_env->IsInvalidTarget()) {
					a_env->GetTarget()->GotoFrame(a_env->GetTarget()->GetCurrentFrame() + 1u);
				}
				if (a_env->NeedTermination(a_execType)) {
					execCtx.nextPc = execCtx.stopPc;
				}
				break;

			case 0x05:  // ActionPrevFrame
				if (!a_env->IsInvalidTarget()) {
					a_env->GetTarget()->GotoFrame(a_env->GetTarget()->GetCurrentFrame() - 1u);
				}
				if (a_env->NeedTermination(a_execType)) {
					execCtx.nextPc = execCtx.stopPc;
				}
				break;

			case 0x06:  // ActionPlay
				if (!a_env->IsInvalidTarget()) {
					a_env->GetTarget()->SetPlayState(0);
				}
				break;

			case 0x07:  // ActionStop
				if (!a_env->IsInvalidTarget()) {
					a_env->GetTarget()->SetPlayState(1);
				}
				break;

			case 0x0A:  // ActionAdd
				a_env->Top1()->Add(a_env, *a_env->Top0());
				a_env->Pop1();
				break;

			case 0x0B:  // ActionSubtract
				a_env->Top1()->Sub(a_env, *a_env->Top0());
				a_env->Pop1();
				break;

			case 0x0C:  // ActionMultiply
				a_env->Top1()->Mul(a_env, *a_env->Top0());
				a_env->Pop1();
				break;

			case 0x0D:  // ActionDivide
				a_env->Top1()->Div(a_env, *a_env->Top0());
				a_env->Pop1();
				break;

			case 0x0E:  // ActionEquals
				a_env->Top1()->SetBool(a_env->Top1()->IsEqual(a_env, *a_env->Top0()));
				a_env->Pop1();
				break;

			case 0x0F:  // ActionLess
			case 0x48:  // ActionLess2
			{
				GASValue* cmp = new (valueBufferA) GASValue(
					a_env->Top1()->Compare(a_env, *a_env->Top0(), -1));
				*a_env->Top1() = *cmp;
				a_env->Pop1();
				cmp->~GASValue();
				break;
			}

			case 0x10:  // ActionAnd
			{
				bool res = a_env->Top1()->ToBool(a_env) && a_env->Top0()->ToBool(a_env);
				a_env->Top1()->SetBool(res);
				a_env->Pop1();
				break;
			}

			case 0x11:  // ActionOr
			{
				bool res = a_env->Top1()->ToBool(a_env) || a_env->Top0()->ToBool(a_env);
				a_env->Top1()->SetBool(res);
				a_env->Pop1();
				break;
			}

			case 0x12:  // ActionNot
			{
				GASValue* top = a_env->Top0();
				if (top->IsBoolean()) {
					top->boolValue = !top->boolValue;
				} else if (top->IsUndefined()) {
					top->type = GASValue::kBoolean;
					top->boolValue = true;
				} else {
					top->SetBool(!top->ToBool(a_env));
				}
				break;
			}

			case 0x13:  // ActionStringEquals
			{
				GASString* s1 = new (stringBufferA) GASString(
					a_env->Top1()->ToStringVersioned(a_env, execCtx.version));
				GASString* s2 = new (stringBufferB) GASString(
					a_env->Top0()->ToStringVersioned(a_env, execCtx.version));
				a_env->Top1()->SetBool(s1->node == s2->node);
				a_env->Pop1();
				s1->~GASString();
				s2->~GASString();
				break;
			}

			case 0x14:  // ActionStringLength
			{
				GASString* str = new (stringBufferA) GASString(
					a_env->Top0()->ToStringVersioned(a_env, execCtx.version));
				a_env->Top0()->SetInt(static_cast<int>(str->GetLength()));
				str->~GASString();
				break;
			}

			case 0x15:  // ActionStringExtract
			{
				GASString* str = new (stringBufferA) GASString(
					a_env->Top(2)->ToStringVersioned(a_env, execCtx.version));
				GASString* sub = new (stringBufferB) GASString(
					GASStringSubstring(*str, a_env->Top1()->ToInt32(a_env) - 1, a_env->Top0()->ToInt32(a_env)));
				a_env->Pop2();
				a_env->Top0()->SetString(*sub);
				str->~GASString();
				sub->~GASString();
				break;
			}

			case 0x17:  // ActionPop
				a_env->Pop1();
				break;

			case 0x18:  // ActionToInteger
			{
				GASValue* top = a_env->Top0();
				top->SetInt(top->ToInt32(a_env));
				break;
			}

			case 0x1C:  // ActionGetVariable
			{
				GASValue*         top = a_env->Top0();
				GASString*        varName = new (stringBufferA) GASString(top->ToString(a_env));
				GASGlobalContext* gctx = a_env->GetGC();
				if (a_env->IsCaseSensitive()) {
					if (*varName == gctx->GetBuiltin(0x4Au)) {
						top->SetNumber(GASNumberUtil::NaN());
					} else if (*varName == gctx->GetBuiltin(0x4Bu)) {
						top->SetNumber(GASNumberUtil::POSITIVE_INFINITY());
					} else if (*varName == gctx->GetBuiltin(0x4Cu)) {
						top->SetNumber(GASNumberUtil::NEGATIVE_INFINITY());
					} else {
						top->SetUndefined();
						a_env->GetVariable(*varName, top, execCtx.withStack.pWithStack, nullptr, nullptr, 0);
					}
				} else {
					if (gctx->GetBuiltin(0x4Au).CompareBuiltIn_CaseInsensitive(*varName)) {
						top->SetNumber(GASNumberUtil::NaN());
					} else if (a_env->GetBuiltin(0x4Bu).CompareBuiltIn_CaseInsensitive(*varName)) {
						top->SetNumber(GASNumberUtil::POSITIVE_INFINITY());
					} else if (a_env->GetBuiltin(0x4Cu).CompareBuiltIn_CaseInsensitive(*varName)) {
						top->SetNumber(GASNumberUtil::NEGATIVE_INFINITY());
					} else {
						top->SetUndefined();
						a_env->GetVariable(*varName, top, execCtx.withStack.pWithStack, nullptr, nullptr, 0);
					}
				}
				varName->~GASString();
				break;
			}

			case 0x1D:  // ActionSetVariable
			{
				GASString* varName = new (stringBufferA) GASString(a_env->Top1()->ToString(a_env));
				a_env->SetVariable(*varName, *a_env->Top0(), execCtx.withStack.pWithStack, true);
				a_env->Pop2();
				varName->~GASString();
				break;
			}

			case 0x20:  // ActionSetTarget2
				execCtx.SetTargetOpCode();
				break;

			case 0x21:  // ActionStringAdd
			{
				a_env->Top1()->ConvertToStringVersioned(a_env, execCtx.version);
				GASString* rhs = new (stringBufferA) GASString(
					a_env->Top0()->ToStringVersioned(a_env, execCtx.version));
				a_env->Top1()->StringConcat(a_env, *rhs);
				a_env->Pop1();
				rhs->~GASString();
				break;
			}

			case 0x22:  // ActionGetProperty
			{
				GFxASCharacter* tgt = a_env->FindTargetByValue(*a_env->Top1());
				if (tgt != nullptr) {
					tgt->GetStandardMember(a_env->Top0()->ToInt32(a_env), a_env->Top1(), true);
				} else {
					a_env->Top1()->SetUndefined();
				}
				a_env->Pop1();
				break;
			}

			case 0x23:  // ActionSetProperty
			{
				GFxASCharacter* tgt = a_env->FindTargetByValue(*a_env->Top(2));
				if (tgt != nullptr) {
					tgt->SetStandardMember(a_env->Top1()->ToInt32(a_env), *a_env->Top0(), true);
				}
				a_env->Pop3();
				break;
			}

			case 0x24:  // ActionCloneSprite
			{
				GFxASCharacter* tgt = a_env->FindTargetByValue(*a_env->Top(2));
				if (tgt != nullptr) {
					GASString* newName = new (stringBufferA) GASString(a_env->Top1()->ToString(a_env));
					tgt->CloneDisplayObject(*newName, a_env->Top0()->ToInt32(a_env), nullptr);
					newName->~GASString();
				}
				a_env->Pop3();
				break;
			}

			case 0x25:  // ActionRemoveSprite
			{
				GFxASCharacter* tgt = a_env->FindTargetByValue(*a_env->Top0());
				if (tgt != nullptr) {
					if (tgt->depth < 0x4000) {
						execCtx.log.LogScriptWarning(g_removeClipWarning, tgt->GetName().ToCStr());
					} else {
						tgt->RemoveDisplayObject();
					}
				}
				a_env->Pop1();
				break;
			}

			case 0x26:  // ActionTrace
			{
				GASFnCall* fn = new (fnCallBuffer) GASFnCall(
					a_env->Top0(),
					nullptr,
					a_env,
					1,
					static_cast<int>(a_env->GetTopIndex()));
				GASGlobalTrace(*fn);
				a_env->Pop1();
				fn->~GASFnCall();
				break;
			}

			case 0x27:  // ActionStartDrag
				execCtx.StartDragOpCode();
				break;

			case 0x28:  // ActionEndDrag
				a_env->GetTarget()->GetMovieRoot()->StopDrag();
				break;

			case 0x29:  // ActionStringLess
			{
				GASString* s1 = new (stringBufferA) GASString(
					a_env->Top1()->ToStringVersioned(a_env, execCtx.version));
				GASString* s2 = new (stringBufferB) GASString(
					a_env->Top0()->ToStringVersioned(a_env, execCtx.version));
				a_env->Top1()->SetBool(*s1 < *s2);
				a_env->Pop1();
				s2->~GASString();
				s1->~GASString();
				break;
			}

			case 0x2A:  // ActionThrow
				a_env->CheckTryBlocks(execCtx.pc, &tryBlockCount);
				a_env->exceptionValue = *a_env->Top0();
				a_env->Pop1();
				execCtx.nextPc = a_env->CheckExceptions(
					this,
					execCtx.nextPc,
					&tryBlockCount,
					a_retval,
					execCtx.withStack.pWithStack,
					a_execType);
				break;

			case 0x2B:  // ActionCastOp
				execCtx.CastObjectOpCode();
				break;

			case 0x2C:  // ActionImplementsOp
				execCtx.ImplementsOpCode();
				break;

			case 0x30:  // ActionRandomNumber
			{
				int maxVal = a_env->Top0()->ToInt32(a_env);
				if (maxVal < 1) {
					maxVal = 1;
				}
				GFxMovieRoot* root = a_env->GetTarget()->GetMovieRoot();
				a_env->Top0()->SetInt(static_cast<int>(
					NextRandomU32(root) % static_cast<std::uint32_t>(maxVal)));
				break;
			}

			case 0x31:  // ActionMBStringLength
			{
				GASString* str = new (stringBufferA) GASString(
					a_env->Top0()->ToStringVersioned(a_env, execCtx.version));
				int        len = static_cast<int>(str->GetLength());
				a_env->Top0()->SetInt(len);
				str->~GASString();
				break;
			}

			case 0x32:  // ActionCharToAscii
			{
				GASString* str = new (stringBufferA) GASString(a_env->Top0()->ToString(a_env));
				a_env->Top0()->SetInt(static_cast<int>(str->ToCStr()[0]));
				str->~GASString();
				break;
			}

			case 0x33:  // ActionAsciiToChar
			{
				scratch.charBuf[0] = static_cast<char>(a_env->Top0()->ToInt32(a_env));
				scratch.charBuf[1] = 0;
				GASString str(a_env->CreateString(scratch.charBuf));
				a_env->Top0()->SetString(str);
				break;
			}

			case 0x34:  // ActionGetTime
			{
				scratch.timerMs = a_env->GetTarget()->GetMovieRoot()->GetTimerMs();
				a_env->Push(static_cast<double>(scratch.timerMs));
				break;
			}

			case 0x35:  // ActionMBStringExtract
			{
				GASString* str = new (stringBufferA) GASString(
					a_env->Top(2)->ToStringVersioned(a_env, execCtx.version));
				GASString* sub = new (stringBufferB) GASString(
					GASStringSubstring(*str, a_env->Top1()->ToInt32(a_env) - 1, a_env->Top0()->ToInt32(a_env)));
				a_env->Pop2();
				a_env->Top0()->SetString(*sub);
				str->~GASString();
				sub->~GASString();
				break;
			}

			case 0x36:  // ActionMBCharToAscii
			{
				GASString* str = new (stringBufferA) GASString(
					a_env->Top0()->ToStringVersioned(a_env, execCtx.version));
				a_env->Top0()->SetInt(str->IsEmpty() ? 0 : static_cast<int>(str->GetCharAt(0)));
				str->~GASString();
				break;
			}

			case 0x37:  // ActionMBAsciiToChar
			{
				scratch.wcharBuf[0] = static_cast<wchar_t>(a_env->Top0()->ToUInt32(a_env));
				scratch.wcharBuf[1] = 0;
				GASString str(a_env->CreateString(scratch.wcharBuf));
				a_env->Top0()->SetString(str);
				break;
			}

			case 0x3A:  // ActionDelete
			{
				bool       deleted = false;
				GASValue*  top1 = a_env->Top1();
				GASString* propName = new (stringBufferA) GASString(a_env->Top0()->ToString(a_env));
				if (execCtx.version <= 6u && (top1->GetType() <= GASValue::kNull || top1->GetType() == GASValue::kUnset)) {
					GASValue* owner = new (valueBufferA) GASValue();
					if (a_env->FindOwnerOfMember(*propName, owner, execCtx.withStack.pWithStack)) {
						if (GASObjectInterface* pobj = owner->ToObjectInterface(a_env)) {
							deleted = pobj->DeleteMember(a_env->GetSC(), *propName);
						}
					}
					owner->~GASValue();
				} else {
					if (GASObjectInterface* pobj = a_env->Top1()->ToObjectInterface(a_env)) {
						deleted = pobj->DeleteMember(a_env->GetSC(), *propName);
					}
				}
				a_env->Pop1();
				a_env->Top0()->SetBool(deleted);
				propName->~GASString();
				break;
			}

			case 0x3B:  // ActionDelete2
			{
				GASString* varName = new (stringBufferA) GASString(a_env->Top0()->ToString(a_env));
				GASValue*  owner = new (valueBufferA) GASValue();
				bool       hasOwner = false;
				if (!varName->IsNotPath() && varName->HasPathChars()) {
					GASEnvironment::GetVarParams params(*varName, nullptr, execCtx.withStack.pWithStack, nullptr, owner, 0);
					hasOwner = a_env->FindVariable(params, false, varName) && !owner->IsUndefined();
				} else {
					hasOwner = a_env->FindOwnerOfMember(*varName, owner, execCtx.withStack.pWithStack);
				}
				GASObjectInterface* pobj;
				if (hasOwner && (pobj = owner->ToObjectInterface(a_env)) != nullptr) {
					a_env->Top0()->SetBool(pobj->DeleteMember(a_env->GetSC(), *varName));
				} else {
					a_env->Top0()->SetBool(false);
				}
				varName->~GASString();
				owner->~GASValue();
				break;
			}

			case 0x3C:  // ActionDefineLocal
			{
				GASString* varName = new (stringBufferA) GASString(a_env->Top1()->ToString(a_env));
				if (execCtx.isFunction2 || a_execType == kExecFunction) {
					a_env->SetLocal(*varName, *a_env->Top0());
				} else {
					a_env->SetVariable(*varName, *a_env->Top0(), execCtx.withStack.pWithStack, true);
				}
				a_env->Pop2();
				varName->~GASString();
				break;
			}

			case 0x3D:  // ActionCallFunction
			{
				GASValue* funcTop = a_env->Top0();
				GASValue* function = new (valueBufferA) GASValue();
				bool      validCall = true;
				GASValue* thisValue = new (valueBufferB) GASValue();

				if (funcTop->IsString()) {
					GASString* funcName = new (stringBufferA) GASString(funcTop->ToString(a_env));
					a_env->GetVariable(*funcName, function, execCtx.withStack.pWithStack, nullptr, thisValue, 0);
					if (!function->IsFunction()) {
						if (function->IsObject() &&
							(objHolder = function->ToObject(a_env)).GetPtr() != nullptr &&
							objHolder->IsSuper()) {
							function->~GASValue();
							GASFunctionRef* ctorRef = new (funcRefBuffer) GASFunctionRef(
								objHolder->Get__constructor__(a_env->GetSC()));
							function = new (valueBufferA) GASValue(*ctorRef);
							ctorRef->~GASFunctionRef();
							thisValue->SetAsObject(objHolder);
						} else {
							validCall = false;
						}
						objHolder.Clear();
					}
					funcName->~GASString();
				} else {
					*function = *funcTop;
				}

				scratch.nargsNum = a_env->Top1()->ToNumber(a_env);
				int nargs = !GASNumberUtil::IsNaNOrInfinity(scratch.nargsNum) ? static_cast<int>(scratch.nargsNum) : 0;

				GASValue* result = new (&callValueBuffer) GASValue();
				if (validCall) {
					GASObjectInterface* thisObj = thisValue->ToObjectInterface(a_env);
					GASFunctionRef*     funcRef = new (funcRefBuffer) GASFunctionRef(function->ToFunction(a_env));
					if (!funcRef->IsNull()) {
						GASFnCall* fn = new (fnCallBuffer) GASFnCall(
							result,
							thisObj,
							a_env,
							nargs,
							static_cast<int>(a_env->GetTopIndex()) - 2);
						funcRef->function->Invoke(*fn, funcRef->localFrame, nullptr);
						fn->~GASFnCall();
					} else if (a_env->IsVerboseActionErrors()) {
						a_env->LogScriptError(g_invalidFuncError);
					}
					funcRef->~GASFunctionRef();
				}

				a_env->Pop(static_cast<unsigned int>(nargs + 1));
				*a_env->Top0() = *result;

				thisValue->~GASValue();
				function->~GASValue();
				result->~GASValue();

				if (a_env->IsException()) {
					a_env->CheckTryBlocks(execCtx.pc, &tryBlockCount);
					execCtx.nextPc = a_env->CheckExceptions(
						this,
						execCtx.nextPc,
						&tryBlockCount,
						a_retval,
						execCtx.withStack.pWithStack,
						a_execType);
				}
				if (a_env->NeedTermination(a_execType)) {
					execCtx.nextPc = execCtx.stopPc;
				}
				break;
			}

			case 0x3E:  // ActionReturn
				if (a_retval != nullptr) {
					*a_retval = *a_env->Top0();
				}
				a_env->Pop1();
				execCtx.SkipToEnd();
				goto finish_loop;

			case 0x3F:  // ActionModulo
			{
				double y = a_env->Top0()->ToNumber(a_env);
				double x = a_env->Top1()->ToNumber(a_env);
				double res = (y == 0.0) ? GASNumberUtil::NaN() : fmod(x, y);
				a_env->Pop2();
				a_env->Push(res);
				break;
			}

			case 0x40:  // ActionNewObject
			{
				GASString* className = new (stringBufferA) GASString(a_env->Top0()->ToString(a_env));
				scratch.nargsNum = a_env->Top1()->ToNumber(a_env);
				int nargs = !GASNumberUtil::IsNaNOrInfinity(scratch.nargsNum) ? static_cast<int>(scratch.nargsNum) : 0;
				a_env->Pop2();

				// A failed lookup must leave the shared result empty.
				objHolder.Clear();
				GASValue*  ctorVal = new (valueBufferA) GASValue();
				if (a_env->GetVariable(*className, ctorVal, execCtx.withStack.pWithStack, nullptr, nullptr, 0) &&
					ctorVal->IsFunction()) {
					GASFunctionRef* ctorFunc = new (funcRefBuffer) GASFunctionRef(ctorVal->ToFunction(a_env));
					objHolder.SetPtr(a_env->OperatorNew(*ctorFunc, nargs, -1));
					ctorFunc->~GASFunctionRef();
				}
				a_env->Pop(static_cast<unsigned int>(nargs));
				if (objHolder != nullptr) {
					a_env->Push(objHolder.GetPtr());
				} else {
					GASValue* undef = new (valueBufferB) GASValue();
					a_env->Push(*undef);
					undef->~GASValue();
				}
				objHolder.Clear();
				ctorVal->~GASValue();
				className->~GASString();

				if (a_env->IsException()) {
					a_env->CheckTryBlocks(execCtx.pc, &tryBlockCount);
					execCtx.nextPc = a_env->CheckExceptions(
						this,
						execCtx.nextPc,
						&tryBlockCount,
						a_retval,
						execCtx.withStack.pWithStack,
						a_execType);
				}
				if (a_env->NeedTermination(a_execType)) {
					execCtx.nextPc = execCtx.stopPc;
				}
				break;
			}

			case 0x41:  // ActionDefineLocal2
			{
				GASString* varName = new (stringBufferA) GASString(a_env->Top0()->ToString(a_env));
				if (execCtx.isFunction2 || a_execType == kExecFunction) {
					a_env->DeclareLocal(*varName);
				}
				a_env->Pop1();
				varName->~GASString();
				break;
			}

			case 0x42:  // ActionInitArray
			{
				int arraySize = static_cast<int>(a_env->Top0()->ToNumber(a_env));
				a_env->Pop1();

				GASValue*  result = new (valueBufferA) GASValue();
				GASFnCall* fn = new (fnCallBuffer) GASFnCall(
					result,
					nullptr,
					a_env,
					arraySize,
					static_cast<int>(a_env->GetTopIndex()));
				GASDeclareArray(*fn);
				fn->~GASFnCall();

				if (arraySize > 0) {
					a_env->Pop(static_cast<unsigned int>(arraySize));
				}
				a_env->Push(*result);
				result->~GASValue();
				break;
			}

			case 0x43:  // ActionInitObject
			{
				int               nmembers = static_cast<int>(a_env->Top0()->ToNumber(a_env));
				GASGlobalContext* gctx = a_env->GetGC();
				objHolder.SetPtr(a_env->OperatorNew(gctx->GetGlobalObject(), gctx->GetBuiltin(1u), 0, -1));
				a_env->Pop1();

				if (objHolder != nullptr && nmembers > 0) {
					for (int i = 0; i < nmembers; ++i) {
						if (static_cast<int>(a_env->GetTopIndex()) >= 1) {
							if (a_env->Top1()->IsString()) {
								GASString* propName = new (stringBufferA) GASString(a_env->Top1()->ToString(a_env));
								objHolder->SetMember(a_env, *propName, *a_env->Top0(), GASPropFlags());
								propName->~GASString();
							}
							a_env->Pop2();
						}
					}
				}

				a_env->Push(objHolder.GetPtr());
				objHolder.Clear();

				if (a_env->IsException()) {
					a_env->CheckTryBlocks(execCtx.pc, &tryBlockCount);
					execCtx.nextPc = a_env->CheckExceptions(
						this,
						execCtx.nextPc,
						&tryBlockCount,
						a_retval,
						execCtx.withStack.pWithStack,
						a_execType);
				}
				if (a_env->NeedTermination(a_execType)) {
					execCtx.nextPc = execCtx.stopPc;
				}
				break;
			}

			case 0x44:  // ActionTypeOf
			{
				std::size_t builtinIdx;
				switch (a_env->Top0()->GetType()) {
				case GASValue::kUndefined:
				case GASValue::kUnset:
					builtinIdx = 0x33u;
					break;
				case GASValue::kString:
					builtinIdx = 0x37u;
					break;
				case GASValue::kBoolean:
					builtinIdx = 0x39u;
					break;
				case GASValue::kCharacter:
				{
					GFxASCharacter* ch = a_env->Top0()->ToCharacter(a_env);
					if (ch != nullptr && ch->GetObjectType() != GASObjectInterface::kObject_Sprite) {
						builtinIdx = 0x3Bu;
					} else {
						builtinIdx = 0x3Au;
					}
					break;
				}
				case GASValue::kObject:
					builtinIdx = 0x3Bu;
					break;
				case GASValue::kNull:
					builtinIdx = 0x34u;
					break;
				case GASValue::kFunction:
					builtinIdx = 0x3Cu;
					break;
				default:
					builtinIdx = 0x33u;
					if (a_env->Top0()->IsNumber()) {
						builtinIdx = 0x38u;
					}
					break;
				}
				a_env->Top0()->SetString(a_env->GetBuiltin(builtinIdx));
				break;
			}

			case 0x45:  // ActionTargetPath
			{
				GFxASCharacter* ch = a_env->Top0()->ToCharacter(a_env);
				if (ch != nullptr) {
					a_env->Top0()->SetString(ch->GetCharacterHandle()->namePath);
				} else {
					a_env->Top0()->SetUndefined();
				}
				break;
			}

			case 0x46:  // ActionEnumerate
			case 0x55:  // ActionEnumerate2
				execCtx.EnumerateOpCode(actionId);
				break;

			case 0x47:  // ActionAdd2
				a_env->Top1()->Add(a_env, *a_env->Top0());
				a_env->Pop1();
				break;

			case 0x49:  // ActionEquals2
				a_env->Top1()->SetBool(a_env->Top1()->IsEqual(a_env, *a_env->Top0()));
				a_env->Pop1();
				break;

			case 0x4A:  // ActionToNumber
				a_env->Top0()->ConvertToNumber(a_env);
				break;

			case 0x4B:  // ActionToString
				a_env->Top0()->ConvertToStringVersioned(a_env, execCtx.version);
				break;

			case 0x4C:  // ActionPushDuplicate
				a_env->Push(*a_env->Top0());
				break;

			case 0x4D:  // ActionStackSwap
			{
				GASValue* temp = new (valueBufferA) GASValue(*a_env->Top1());
				*a_env->Top1() = *a_env->Top0();
				*a_env->Top0() = *temp;
				temp->~GASValue();
				break;
			}

			case 0x4E:  // ActionGetMember
			{
				GASValue*           propVal = a_env->Top0();
				GASValue*           objVal = a_env->Top1();
				GASObjectInterface* pobj = objVal->ToObjectInterface(a_env);
				if (pobj == nullptr) {
					GASValue*           tempVal = new (valueBufferA) GASValue(a_env->PrimitiveToTempObject(1u));
					GASObjectInterface* tempObj = tempVal->ToObject(a_env);
					if (tempObj != nullptr) {
						GASString* propName = new (stringBufferA) GASString(propVal->ToString(a_env));
						if (!a_env->GetMember(tempObj, *propName, objVal)) {
							objVal->SetUndefined();
						}
						propName->~GASString();
					} else {
						objVal->SetUndefined();
					}
					tempVal->~GASValue();
				} else {
					if (propVal->IsNumber() && pobj->GetObjectType() == GASObjectInterface::kObject_Array) {
						GASArrayObject* arrPtr = static_cast<GASArrayObject*>(pobj);
						objHolder = arrPtr;
						int idx = static_cast<int>(propVal->ToNumber(a_env));
						if (idx < 0) {
							GASString* propName = new (stringBufferA) GASString(propVal->ToString(a_env));
							if (!arrPtr->GetMemberEnv(a_env, *propName, objVal)) {
								objVal->SetUndefined();
							}
							propName->~GASString();
						} else if (idx < arrPtr->size) {
							if (GASValue* elem = arrPtr->elements[idx]) {
								*objVal = *elem;
							} else {
								objVal->SetUndefined();
							}
						} else {
							objVal->SetUndefined();
						}
						objHolder.Clear();
					} else {
						GASString* propName = new (stringBufferA) GASString(propVal->ToString(a_env));
						if (objVal->IsObject() || objVal->IsFunction()) {
							objHolder = objVal->ToObject(a_env);
						}
						objVal->SetUndefined();
						a_env->GetMember(pobj, *propName, objVal);
						propName->~GASString();
						objHolder.Clear();
					}
				}
				a_env->Pop1();
				if (a_env->IsException()) {
					a_env->CheckTryBlocks(execCtx.pc, &tryBlockCount);
					execCtx.nextPc = a_env->CheckExceptions(
						this,
						execCtx.nextPc,
						&tryBlockCount,
						a_retval,
						execCtx.withStack.pWithStack,
						a_execType);
				}
				break;
			}

			case 0x4F:  // ActionSetMember
			{
				GASObjectInterface* pobj = a_env->Top(2)->ToObjectInterface(a_env);
				if (pobj != nullptr) {
					GASValue* propVal = a_env->Top1();
					if (propVal->IsNumber() && pobj->GetObjectType() == GASObjectInterface::kObject_Array) {
						GASArrayObject* arr = static_cast<GASArrayObject*>(pobj);
						int             idx = static_cast<int>(propVal->ToNumber(a_env));
						if (idx >= 0) {
							arr->SetElementSafe(idx, *a_env->Top0());
						} else {
							GASString* propName = new (stringBufferA) GASString(propVal->ToString(a_env));
							arr->GASObject::SetMember(
								a_env,
								*propName,
								*a_env->Top0(),
								GASPropFlags());
							propName->~GASString();
						}
					} else {
						GASString* propName = new (stringBufferA) GASString(propVal->ToString(a_env));
						pobj->SetMember(a_env, *propName, *a_env->Top0(), GASPropFlags());
						propName->~GASString();
					}
				}
				a_env->Pop3();
				if (a_env->IsException()) {
					a_env->CheckTryBlocks(execCtx.pc, &tryBlockCount);
					execCtx.nextPc = a_env->CheckExceptions(
						this,
						execCtx.nextPc,
						&tryBlockCount,
						a_retval,
						execCtx.withStack.pWithStack,
						a_execType);
				}
				break;
			}

			case 0x50:  // ActionIncrement
				a_env->Top0()->Add(a_env, 1);
				break;

			case 0x51:  // ActionDecrement
			{
				GASValue* top = a_env->Top0();
				top->SetNumber(top->ToNumber(a_env) - 1.0);
				break;
			}

			case 0x52:  // ActionCallMethod
			{
				scratch.nargsNum = a_env->Top(2)->ToNumber(a_env);
				int nargs = !GASNumberUtil::IsNaNOrInfinity(scratch.nargsNum) ? static_cast<int>(scratch.nargsNum) : 0;
				GASValue*           result = new (valueBufferA) GASValue();
				GASString*          methodName = new (stringBufferA) GASString(a_env->Top0()->ToString(a_env));
				GASObjectInterface* thisObj = nullptr;
				GASValueGuard       thisGuard(a_env, *a_env->Top1());
				GASValue*           methodTop = a_env->Top0();

				if (methodTop->IsUndefined() || methodName->IsEmpty()) {
					GASValue* funcVal = new (valueBufferB) GASValue(*a_env->Top1());
					// Only the object case below supplies a receiver to retain.
					objHolder.Clear();
					GASValue* thisVal = new (&callValueBuffer) GASValue();
					bool      handledSuper = false;
					if (funcVal->IsObject()) {
						objHolder = funcVal->ToObject(a_env);
						if (objHolder != nullptr && objHolder->IsSuper()) {
							funcVal->~GASValue();
							GASFunctionRef* ctorRef = new (funcRefBuffer) GASFunctionRef(
								objHolder->Get__constructor__(a_env->GetSC()));
							funcVal = new (valueBufferB) GASValue(*ctorRef);
							ctorRef->~GASFunctionRef();
							thisVal->SetAsObject(objHolder);
							handledSuper = true;
						}
					}
					if (!handledSuper) {
						a_env->GetVariable(
							a_env->GetBuiltin(0x3Du),
							thisVal,
							execCtx.withStack.pWithStack,
							nullptr,
							nullptr,
							0);
					}
					if (funcVal->IsFunction()) {
						GASFunctionRef* funcRef = new (funcRefBuffer) GASFunctionRef(funcVal->ToFunction(a_env));
						if (funcRef->function != nullptr) {
							GASFnCall* fn = new (fnCallBuffer) GASFnCall(
								result,
								*thisVal,
								a_env,
								nargs,
								static_cast<int>(a_env->GetTopIndex()) - 3);
							funcRef->function->Invoke(*fn, funcRef->localFrame, nullptr);
							fn->~GASFnCall();
						}
						funcRef->~GASFunctionRef();
					}
					thisVal->~GASValue();
					funcVal->~GASValue();
					objHolder.Clear();
				} else {
					if (!a_env->Top1()->IsFunction() &&
						(thisObj = a_env->Top1()->ToObjectInterface(a_env)) != nullptr) {
						GASValue* methodVal = new (valueBufferB) GASValue();
						if (thisObj->IsSuper()) {
							GPtr<GASSuperObject> superObj;
							superObj = static_cast<GASSuperObject*>(thisObj);
							objHolder = superObj->superProto->FindOwner(a_env->GetSC(), *methodName);
							if (objHolder != nullptr) {
								if (objHolder.GetPtr() != superObj->superProto.GetPtr()) {
									superObj->savedProto = superObj->superProto;
									superObj->superProto = objHolder;
									superObj->__proto__ = superObj->superProto;
								}
								objHolder.Clear();
							} else {
								thisObj = nullptr;
							}
						}
						if (thisObj != nullptr &&
							a_env->GetMember(thisObj, *methodName, methodVal) &&
							methodVal->IsFunction()) {
							GASFunctionRef* funcRef = new (funcRefBuffer) GASFunctionRef(
								methodVal->ToFunction(a_env));
							if (funcRef->function != nullptr) {
								GASFnCall* fn = new (fnCallBuffer) GASFnCall(
									result,
									thisObj,
									a_env,
									nargs,
									static_cast<int>(a_env->GetTopIndex()) - 3);
								funcRef->function->Invoke(*fn, funcRef->localFrame, methodName->ToCStr());
								fn->~GASFnCall();
							}
							funcRef->~GASFunctionRef();
						}
						methodVal->~GASValue();
					} else if (a_env->Top1()->IsFunction()) {
						GASValue* thisTop = a_env->Top1();
						thisObj = thisTop->ToObject(a_env);
						if (thisObj != nullptr) {
							GASValue* methodVal = new (valueBufferB) GASValue();
							if (a_env->GetMember(thisObj, *methodName, methodVal)) {
								GASFunctionRef* funcRef = new (funcRefBuffer) GASFunctionRef(
									methodVal->ToFunction(a_env));
								if (funcRef->function != nullptr) {
									GASFnCall* fn = new (fnCallBuffer) GASFnCall(
										result,
										*thisTop,
										a_env,
										nargs,
										static_cast<int>(a_env->GetTopIndex()) - 3);
									funcRef->function->Invoke(*fn, funcRef->localFrame, methodName->ToCStr());
									fn->~GASFnCall();
								}
								funcRef->~GASFunctionRef();
							}
							methodVal->~GASValue();
						}
					} else {
						GASValue* tempObjVal = new (valueBufferB) GASValue(a_env->PrimitiveToTempObject(1u));
						if (tempObjVal->IsObject()) {
							thisObj = tempObjVal->ToObject(a_env);
							GASValue* methodVal = new (&callValueBuffer) GASValue();
							if (a_env->GetMember(thisObj, *methodName, methodVal) &&
								methodVal->GetType() == GASValue::kFunction) {
								GASFunctionRef* funcRef = new (funcRefBuffer) GASFunctionRef(
									methodVal->ToFunction(a_env));
								if (funcRef->function != nullptr) {
									GASFnCall* fn = new (fnCallBuffer) GASFnCall(
										result,
										thisObj,
										a_env,
										nargs,
										static_cast<int>(a_env->GetTopIndex()) - 3);
									funcRef->function->Invoke(*fn, funcRef->localFrame, methodName->ToCStr());
									fn->~GASFnCall();
								}
								funcRef->~GASFunctionRef();
							}
							methodVal->~GASValue();
							thisObj = nullptr;  // the boxed object is temporary, so the unload check below skips it
						}
						tempObjVal->~GASValue();
					}
				}

				a_env->Pop(static_cast<unsigned int>(nargs + 2));
				*a_env->Top0() = *result;

				if (a_env->IsException()) {
					a_env->CheckTryBlocks(execCtx.pc, &tryBlockCount);
					execCtx.nextPc = a_env->CheckExceptions(
						this,
						execCtx.nextPc,
						&tryBlockCount,
						a_retval,
						execCtx.withStack.pWithStack,
						a_execType);
				}
				if (thisObj != nullptr) {
					GFxASCharacter* thisChar = thisObj->ToASCharacter();
					if ((thisChar == nullptr || !thisChar->IsUnloadQueued()) && a_env->NeedTermination(a_execType)) {
						execCtx.nextPc = execCtx.stopPc;
					}
				}
				result->~GASValue();
				methodName->~GASString();
				break;
			}

			case 0x53:  // ActionNewMethod
			{
				GASValue* methodNameVal = new (valueBufferA) GASValue(*a_env->Top0());
				GASValue* objVal = new (valueBufferB) GASValue(*a_env->Top1());
				scratch.nargsNum = a_env->Top(2)->ToNumber(a_env);
				int nargs = !GASNumberUtil::IsNaNOrInfinity(scratch.nargsNum) ? static_cast<int>(scratch.nargsNum) : 0;
				a_env->Pop3();

				GASString* methodName = new (stringBufferA) GASString(methodNameVal->ToString(a_env));
				GASValue*  ctorVal = nullptr;
				if (!methodNameVal->IsUndefined() &&
					!(methodNameVal->IsString() && methodName->IsEmpty())) {
					ctorVal = new (&callValueBuffer) GASValue();
					if (GASObjectInterface* pobj = objVal->ToObjectInterface(a_env)) {
						a_env->GetMember(pobj, *methodName, ctorVal);
					}
				} else {
					GASFunctionRef* fnRef = new (funcRefBuffer) GASFunctionRef(objVal->ToFunction(a_env));
					ctorVal = new (&callValueBuffer) GASValue(*fnRef);
					fnRef->~GASFunctionRef();
				}

				if (ctorVal->IsFunction()) {
					GASFunctionRef* ctorFunc = new (funcRefBuffer) GASFunctionRef(ctorVal->ToFunction(a_env));
					objHolder.SetPtr(a_env->OperatorNew(*ctorFunc, nargs, -1));
					ctorFunc->~GASFunctionRef();
				} else {
					objHolder.Clear();
				}

				a_env->Pop(static_cast<unsigned int>(nargs));
				a_env->Push(objHolder.GetPtr());
				objHolder.Clear();
				methodNameVal->~GASValue();
				objVal->~GASValue();
				ctorVal->~GASValue();
				methodName->~GASString();

				if (a_env->IsException()) {
					a_env->CheckTryBlocks(execCtx.pc, &tryBlockCount);
					execCtx.nextPc = a_env->CheckExceptions(
						this,
						execCtx.nextPc,
						&tryBlockCount,
						a_retval,
						execCtx.withStack.pWithStack,
						a_execType);
				}
				if (a_env->NeedTermination(a_execType)) {
					execCtx.nextPc = execCtx.stopPc;
				}
				break;
			}

			case 0x54:  // ActionInstanceOf
				execCtx.InstanceOfOpCode();
				break;

			case 0x60:  // ActionBitAnd
			{
				GASValue* top0 = a_env->Top0();
				GASValue* top1 = a_env->Top1();
				top1->SetInt(top1->ToInt32(a_env) & top0->ToInt32(a_env));
				a_env->Pop1();
				break;
			}

			case 0x61:  // ActionBitOr
			{
				GASValue* top0 = a_env->Top0();
				GASValue* top1 = a_env->Top1();
				top1->SetInt(top1->ToInt32(a_env) | top0->ToInt32(a_env));
				a_env->Pop1();
				break;
			}

			case 0x62:  // ActionBitXor
			{
				GASValue* top0 = a_env->Top0();
				GASValue* top1 = a_env->Top1();
				top1->SetInt(top1->ToInt32(a_env) ^ top0->ToInt32(a_env));
				a_env->Pop1();
				break;
			}

			case 0x63:  // ActionBitLShift
			{
				GASValue* top0 = a_env->Top0();
				GASValue* top1 = a_env->Top1();
				top1->SetInt(top1->ToInt32(a_env) << top0->ToInt32(a_env));
				a_env->Pop1();
				break;
			}

			case 0x64:  // ActionBitRShift
			{
				GASValue* top0 = a_env->Top0();
				GASValue* top1 = a_env->Top1();
				int       lhs = top1->ToInt32(a_env);
				top1->SetInt(lhs >> top0->ToInt32(a_env));
				a_env->Pop1();
				break;
			}

			case 0x65:  // ActionBitURShift
			{
				GASValue* top0 = a_env->Top0();
				GASValue* top1 = a_env->Top1();
				top1->SetInt(static_cast<int>(top1->ToUInt32(a_env) >> top0->ToInt32(a_env)));
				a_env->Pop1();
				break;
			}

			case 0x66:  // ActionStrictEquals
			{
				if (!a_env->Top1()->TypesMatch(*a_env->Top0())) {
					a_env->Top1()->SetBool(false);
				} else {
					a_env->Top1()->SetBool(a_env->Top1()->IsEqual(a_env, *a_env->Top0()));
				}
				a_env->Pop1();
				break;
			}

			case 0x67:  // ActionGreater
			{
				GASValue* cmp = new (valueBufferA) GASValue(
					a_env->Top1()->Compare(a_env, *a_env->Top0(), 1));
				*a_env->Top1() = *cmp;
				a_env->Pop1();
				cmp->~GASValue();
				break;
			}

			case 0x68:  // ActionStringGreater
			{
				GASString* s1 = new (stringBufferA) GASString(
					a_env->Top1()->ToStringVersioned(a_env, execCtx.version));
				GASString* s2 = new (stringBufferB) GASString(
					a_env->Top0()->ToStringVersioned(a_env, execCtx.version));
				a_env->Top1()->SetBool(*s1 > *s2);
				a_env->Pop1();
				s1->~GASString();
				s2->~GASString();
				break;
			}

			case 0x69:  // ActionExtends
				execCtx.ExtendsOpCode();
				break;

			default:
				break;
			}
		} else {
			const int length = static_cast<int>(execCtx.pdata[execCtx.pc + 1]) |
							   (static_cast<int>(execCtx.pdata[execCtx.pc + 2]) << 8);
			execCtx.nextPc = execCtx.pc + 3 + length;

			switch (actionId) {
			case 0x81:  // ActionGotoFrame
				if (!a_env->IsInvalidTarget() && a_env->target != nullptr) {
					unsigned int frame = static_cast<unsigned int>(execCtx.pdata[execCtx.pc + 3]) |
										 (static_cast<unsigned int>(execCtx.pdata[execCtx.pc + 4]) << 8);
					a_env->GetTarget()->GotoFrame(frame);
				}
				if (a_env->NeedTermination(a_execType)) {
					execCtx.nextPc = execCtx.stopPc;
				}
				break;

			case 0x83:  // ActionGetURL
			{
				const char* url = reinterpret_cast<const char*>(&execCtx.pdata[execCtx.pc + 3]);
				const char* target = reinterpret_cast<const char*>(
					&execCtx.pdata[static_cast<unsigned int>(execCtx.pc) + 4u + static_cast<unsigned int>(strlen(url))]);
				if (strncmp(url, g_fsCommandPrefix, 10) == 0) {
					GFxMovieRoot*      root = a_env->GetTarget()->GetMovieRoot();
					GFxAmpProfileFrame ampFrame(root->advanceStats, 1u, 20u, 0u);
					GFxMovieRoot*      origRoot = execCtx.originalTarget->GetMovieRoot();
					const GPtr<GFxFSCommandHandler>& handler = origRoot->stateBag.fsCommandHandler;
					if (handler.object != nullptr) {
						handler->Callback(a_env->GetTarget()->GetMovieRoot(), url + 10, target);
					}
				} else {
					a_env->GetTarget()->GetMovieRoot()->LoadUrl(target, url, a_env, 0u, nullptr);
				}
				break;
			}

			case 0x87:  // ActionStoreRegister
			{
				unsigned int reg = execCtx.pdata[execCtx.pc + 3];
				if (execCtx.isFunction2) {
					*a_env->LocalRegisterPtr(reg) = *a_env->Top0();
				} else if (reg < 4u) {
					a_env->globalRegisters[reg] = *a_env->Top0();
				}
				break;
			}

			case 0x88:  // ActionConstantPool
				ProcessDeclDict(
					a_env->GetSC(),
					static_cast<unsigned int>(execCtx.pc),
					static_cast<unsigned int>(execCtx.nextPc),
					execCtx.log);
				break;

			case 0x8A:  // ActionWaitForFrame
			case 0x8D:  // ActionWaitForFrame2
				execCtx.WaitForFrameOpCode(this, actionId);
				break;

			case 0x8B:  // ActionSetTarget
			{
				const char* targetName = reinterpret_cast<const char*>(&execCtx.pdata[execCtx.pc + 3]);
				if (targetName[0] == 0) {
					a_env->SetTarget(execCtx.originalTarget);
				} else {
					GASString*      pathStr = new (stringBufferA) GASString(a_env->CreateString(targetName));
					GFxASCharacter* tgt = a_env->FindTarget(*pathStr);
					if (tgt == nullptr) {
						a_env->SetInvalidTarget(execCtx.originalTarget);
					} else {
						a_env->SetTarget(tgt);
					}
					pathStr->~GASString();
				}
				break;
			}

			case 0x8C:  // ActionGotoLabel
				if (!a_env->IsInvalidTarget()) {
					const char* label = reinterpret_cast<const char*>(&execCtx.pdata[execCtx.pc + 3]);
					if (GFxSprite* spr = a_env->GetTarget()->ToSprite()) {
						spr->GotoLabeledFrame(label, 0);
					}
				}
				if (a_env->NeedTermination(a_execType)) {
					execCtx.nextPc = execCtx.stopPc;
				}
				break;

			case 0x8E:  // ActionDefineFunction2
				execCtx.Function2OpCode(this);
				break;

			case 0x8F:  // ActionTry
			{
				a_env->CheckTryBlocks(execCtx.pc, &tryBlockCount);
				++tryBlockCount;
				GASEnvironment::TryDescr td;
				td.tryData = &execCtx.pdata[execCtx.pc + 3];
				td.afterTryPc = execCtx.nextPc;
				td.savedStackTop = a_env->GetTopIndex();
				a_env->tryBlocks.PushBack(td);
				break;
			}

			case 0x94:  // ActionWith
			{
				if (execCtx.withStack.pWithStack == nullptr || execCtx.withStack.pWithStack->size < 8u) {
					int blockSize = static_cast<int>(execCtx.pdata[execCtx.pc + 3]) |
									(static_cast<int>(execCtx.pdata[execCtx.pc + 4]) << 8);
					int       blockEnd = execCtx.nextPc + blockSize;
					GASValue* top = a_env->Top0();
					if (top->IsCharacter()) {
						execCtx.withStack.PushBack(GASWithStackEntry(top->ToCharacter(a_env), blockEnd));
					} else {
						execCtx.withStack.PushBack(GASWithStackEntry(top->ToObject(a_env), blockEnd));
					}
				}
				a_env->Pop1();
				break;
			}

			case 0x96:  // ActionPush
			{
				int i = execCtx.pc;
				do {
					const std::uint8_t pushType = execCtx.pdata[i + 3];
					++i;
					if (pushType == 4u) {
						unsigned int reg = execCtx.pdata[i + 3];
						++i;
						if (execCtx.isFunction2) {
							a_env->Push(*a_env->LocalRegisterPtr(reg));
						} else if (reg < 4u) {
							a_env->Push(a_env->globalRegisters[reg]);
						} else {
							GASValue* undef = new (valueBufferA) GASValue();
							a_env->Push(*undef);
							undef->~GASValue();
						}
					} else if (pushType == 8u) {
						++i;
						std::size_t dictIdx = execCtx.pdata[i + 2];
						if (dictIdx < dictionarySize) {
							a_env->Push(dictionary[dictIdx]);
						} else {
							GASValue* undef = new (valueBufferA) GASValue();
							a_env->Push(*undef);
							undef->~GASValue();
						}
					} else if (pushType == 0u) {
						const char* strPtr = reinterpret_cast<const char*>(&execCtx.pdata[i + 3]);
						GASString*  str = new (stringBufferA) GASString(
							a_env->CreateString(strPtr));
						i += static_cast<int>(str->GetSize()) + 1;
						a_env->Push(*str);
						str->~GASString();
					} else if (pushType == 1u) {
						float number;
						std::memcpy(&number, &execCtx.pdata[i + 3], sizeof(number));
						i += 4;
						a_env->Push(number);
					} else if (pushType == 2u) {
						GASValue* nullVal = new (valueBufferA) GASValue();
						nullVal->SetNull();
						a_env->Push(*nullVal);
						nullVal->~GASValue();
					} else if (pushType == 3u) {
						GASValue* undef = new (valueBufferA) GASValue();
						a_env->Push(*undef);
						undef->~GASValue();
					} else if (pushType == 5u) {
						bool bval = execCtx.pdata[i + 3] ? true : false;
						++i;
						a_env->Push(bval);
					} else if (pushType == 6u) {
						double number;
						// SWF stores the high word first, with each word in little-endian order.
						unsigned char* bytes = reinterpret_cast<unsigned char*>(&number);
						std::memcpy(bytes + sizeof(std::uint32_t), &execCtx.pdata[i + 3], sizeof(std::uint32_t));
						std::memcpy(bytes, &execCtx.pdata[i + 7], sizeof(std::uint32_t));
						i += 8;
						a_env->Push(number);
					} else if (pushType == 7u) {
						std::int32_t ival = static_cast<std::int32_t>(
							(((static_cast<std::uint32_t>(execCtx.pdata[i + 6]) << 8) | static_cast<std::uint32_t>(execCtx.pdata[i + 5])) << 16) |
							(static_cast<std::uint32_t>(execCtx.pdata[i + 4]) << 8) |
							static_cast<std::uint32_t>(execCtx.pdata[i + 3]));
						i += 4;
						a_env->Push(ival);
					} else if (pushType == 9u) {
						unsigned int dictIdx = static_cast<unsigned int>(execCtx.pdata[i + 3]) |
											   (static_cast<unsigned int>(execCtx.pdata[i + 4]) << 8);
						i += 2;
						if (dictIdx < dictionarySize) {
							a_env->Push(dictionary[dictIdx]);
						} else {
							GASValue* undef = new (valueBufferA) GASValue();
							a_env->Push(*undef);
							undef->~GASValue();
						}
					}
				} while ((i - execCtx.pc) < length);
				break;
			}

			case 0x99:  // ActionJump
			{
				std::int16_t offset = static_cast<std::int16_t>(
					static_cast<std::uint16_t>(execCtx.pdata[execCtx.pc + 3]) |
					(static_cast<std::uint16_t>(execCtx.pdata[execCtx.pc + 4]) << 8));
				execCtx.nextPc += offset;
				if (static_cast<std::uint32_t>(execCtx.nextPc) >= data->size) {
					a_env->SetTarget(execCtx.originalTarget);
					return;
				}
				break;
			}

			case 0x9A:  // ActionGetURL2
			{
				std::uint8_t methodBits = execCtx.pdata[execCtx.pc + 3];
				GASString*   targetStr = new (stringBufferA) GASString(a_env->Top0()->ToString(a_env));
				GASString*   urlStr = new (stringBufferB) GASString(a_env->Top1()->ToString(a_env));
				if (strncmp(urlStr->ToCStr(), g_fsCommandPrefix, 10) == 0) {
					GFxMovieRoot* origRoot = execCtx.originalTarget->GetMovieRoot();
					if (GFxFSCommandHandler* handler = origRoot->GetStateBag()->GetFSCommandHandler()) {
						handler->Callback(a_env->GetTarget()->GetMovieRoot(), urlStr->ToCStr() + 10, targetStr->ToCStr());
					}
				} else {
					std::uint32_t httpMethod = 0u;
					switch (static_cast<std::uint8_t>(methodBits & 3u)) {
					case 1u:
						httpMethod = 1u;
						break;
					case 2u:
						httpMethod = 2u;
						break;
					default:
						break;
					}
					const char* tail = g_emptyText;
					bool        caseSensitive = a_env->GetTarget()->GetVersion() > 6u;
					int         level = GFxMovieRoot::ParseLevelName(
						targetStr->ToCStr(),
						&tail,
						caseSensitive);
					if ((methodBits & 0x80u) != 0) {
						a_env->GetTarget()->GetMovieRoot()->LoadVariables(
							targetStr->ToCStr(),
							urlStr->ToCStr(),
							httpMethod);
					} else if ((methodBits & 0x40u) != 0 || (level != -1 && tail[0] == 0)) {
						a_env->GetTarget()->GetMovieRoot()->LoadUrl(
							targetStr->ToCStr(),
							urlStr->ToCStr(),
							a_env,
							httpMethod,
							nullptr);
					}
				}
				a_env->Pop2();
				targetStr->~GASString();
				urlStr->~GASString();
				break;
			}

			case 0x9B:  // ActionDefineFunction
				execCtx.Function1OpCode(this);
				break;

			case 0x9D:  // ActionIf
			{
				std::int16_t offset = static_cast<std::int16_t>(
					static_cast<std::uint16_t>(execCtx.pdata[execCtx.pc + 3]) |
					(static_cast<std::uint16_t>(execCtx.pdata[execCtx.pc + 4]) << 8));
				bool cond = a_env->Top0()->ToBool(a_env);
				a_env->Pop1();
				if (cond) {
					execCtx.nextPc += offset;
				}
				break;
			}

			case 0x9E:  // ActionCall
			{
				GFxASCharacter* tgt = a_env->GetTarget();
				if (!a_env->IsInvalidTarget()) {
					unsigned int frame = 0u;
					if (ResolveFrameNumber(a_env, *a_env->Top0(), &tgt, &frame)) {
						if (GFxSprite* spr = tgt->ToSprite()) {
							spr->ExecuteFrameTags(frame);
						}
					}
					a_env->Pop1();
				}
				break;
			}

			case 0x9F:  // ActionGotoFrame2
			{
				std::uint8_t flags = execCtx.pdata[execCtx.pc + 3];
				unsigned int playState = ~static_cast<unsigned int>(flags) & 1u;
				unsigned int bias = 0u;
				if ((flags & 2u) != 0) {
					bias = static_cast<unsigned int>(execCtx.pdata[execCtx.pc + 4]) |
						   (static_cast<unsigned int>(execCtx.pdata[execCtx.pc + 5]) << 8);
				}
				GFxASCharacter* tgt = a_env->GetTarget();
				unsigned int    frame = 0u;
				if (ResolveFrameNumber(a_env, *a_env->Top0(), &tgt, &frame)) {
					// Use the same character for both calls even if GotoFrame changes the target.
					GFxASCharacter& resolved = *tgt;
					resolved.GotoFrame(frame + bias);
					resolved.SetPlayState(playState);
				}
				a_env->Pop1();
				if (a_env->NeedTermination(a_execType)) {
					execCtx.nextPc = execCtx.stopPc;
				}
				break;
			}

			default:
				break;
			}
		}

		execCtx.pc = execCtx.nextPc;
	}

finish_loop:
	if (tryBlockCount > 0) {
		for (int left = tryBlockCount; left > 0; --left) {
			GASEnvironment::TryDescr td = a_env->tryBlocks.PopBack();
			unsigned int             curTop = a_env->GetTopIndex();
			if (curTop > td.savedStackTop) {
				a_env->Pop(curTop - td.savedStackTop);
			}
			if (td.HasFinally()) {
				int trySize = td.GetTrySize();
				int catchSize = td.GetCatchSize();
				execCtx.pc = td.afterTryPc + catchSize + trySize;
				a_env->isInFinally = true;
				int finallySize = td.GetFinallySize();
				Execute(a_env, execCtx.pc, finallySize, a_retval, execCtx.withStack.pWithStack, a_execType);
				a_env->isInFinally = false;
			}
		}
	}

after_finally:
	if (--a_env->callDepth == 0 && a_env->IsException()) {
		a_env->ClearException();
	}

	if (wasValidTarget) {
		a_env->target = execCtx.originalTarget;
		a_env->isInvalidTarget = false;
	} else {
		a_env->target = execCtx.originalTarget;
		a_env->isInvalidTarget = true;
	}
	a_env->stringContext.version = static_cast<std::uint8_t>(execCtx.originalTarget->GetVersion());
}


// Drops the `try` blocks that no longer contain the current instruction.
inline void GASEnvironment::CheckTryBlocks(int a_pc, int* a_pTryBlockCount)
{
	int remaining = *a_pTryBlockCount;
	if (remaining <= 0) {
		return;
	}
	// `remaining` may be zero on the last pass, which then removes one block more than was counted.
	while (tryBlocks.size != 0 && remaining >= 0) {
		const TryDescr&    top = tryBlocks.data[tryBlocks.size - 1];
		const unsigned int pc = static_cast<unsigned int>(a_pc);
		const unsigned int tryStart = static_cast<unsigned int>(top.afterTryPc);
		if (pc >= tryStart && pc < tryStart + top.GetTrySize()) {
			break;
		}
		--*a_pTryBlockCount;
		tryBlocks.Resize(tryBlocks.size - 1);
		--remaining;
	}
}

// Runs the `catch` and `finally` parts of the open `try` blocks while an exception is active.
// Returns where execution continues: after the handling block, or at the end of the buffer.
inline int GASEnvironment::CheckExceptions(
	GASActionBuffer*             a_buf,
	int                          a_nextPc,
	int*                         a_pTryBlockCount,
	GASValue*                    a_retval,
	const GASWithStackArray*     a_withStack,
	GASActionBuffer::ExecuteType a_execType)
{
	bool wasCaught;
	do {
		wasCaught = false;
		if (!IsException()) {
			return a_nextPc;
		}
		for (int left = *a_pTryBlockCount; left > 0 && !wasCaught; --left) {
			const TryDescr td = tryBlocks.PopBack();
			--*a_pTryBlockCount;
			const unsigned int curTop = GetTopIndex();
			if (curTop > td.savedStackTop) {
				Pop(curTop - td.savedStackTop);
			}

			const int catchStart = td.afterTryPc + td.GetTrySize();
			const int finallyStart = catchStart + td.GetCatchSize();
			if (td.HasCatch()) {
				std::size_t savedFrames = 0;
				if (td.IsCatchInRegister()) {
					*LocalRegisterPtr(td.GetCatchRegister()) = exceptionValue;
				} else {
					savedFrames = localFrames.size;
					PushCatchFrame();
					DeclareCatchVariable(CreateString(td.GetCatchName()));
				}
				ClearException();

				a_buf->Execute(this, catchStart, td.GetCatchSize(), a_retval, a_withStack, a_execType);
				wasCaught = true;
				a_nextPc = finallyStart + td.GetFinallySize();
				if (td.IsCatchInRegister()) {
					*LocalRegisterPtr(td.GetCatchRegister()) = GASValue();
				} else {
					localFrames.Resize(savedFrames);
				}
			}
			if (td.HasFinally()) {
				isInFinally = true;
				a_buf->Execute(this, finallyStart, td.GetFinallySize(), a_retval, a_withStack, a_execType);
				isInFinally = false;
			}
		}
	} while (wasCaught);
	return static_cast<int>(a_buf->data->size);
}
