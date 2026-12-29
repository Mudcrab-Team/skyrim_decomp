// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the helper bodies named on the next line are adapted from CommonLibSSE-NG.
// Adapted bodies: GPtr::GPtr and GPtr::~GPtr from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GPtr.h:14 and :78, GArrayDataBase::ResizeNoConstruct from include/RE/G/GArrayDataBase.h:82 to 94, GFxLogBase::~GFxLogBase and GFxLogBase::IsVerboseActionErrors from include/RE/G/GFxLogBase.h:11 and :14 (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GMemoryHeap, GMemoryHeap::Alloc, GMemoryHeap::Free, GNewOverrideBase, GRefCountImplCore, GRefCountNTSImpl, GPtr, GArrayDataBase, GRefCountBaseGC, GASStringManager, GASGlobalContext, GASStringContext, GASObjectInterface, GASObject, GASEnvironment, GASActionBufferData, GFxCharacter, GFxASCharacter, GFxSprite, GFxMovieRoot, GFxLogBase: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GASActionBuffer, GASStringNode, GASStringNode::ReleaseNode, GASValue, GASValue::DropRefs, GASValue::ToBool, GASValue::ToCharacter, GASValue::ToUInt32, GFxActionLogger, GFxActionLogger::LogScriptWarning, GASExecutionContext::EnumerateOpCode: CRASHLOGGER_PDB(59818@2026.10.24)
// GASActionBuffer::Execute, GASActionBuffer::ExecuteType, GASActionBuffer::ProcessDeclDict, GASActionBuffer::ResolveFrameNumber, GASExecutionContext, GASExecutionContext::WithStackHolder, GASNumberUtil, GASValueGuard, GASFnCall, GASFunctionRef, GASLocalFrame, GASSuperObject, GASPagedStack, GASValue::Add, GASValue::Div, GASValue::Compare, GASValue::IsEqual, GASValue::ConvertToNumber, GASValue::ConvertToStringVersioned, GASValue::StringConcat, GASValue::SetAsObject, GASValue::ToFunction, GASValue::ToInt32, GASValue::ToNumber, GASValue::ToObject, GASValue::ToObjectInterface, GASValue::ToStringImpl, GASValue::ToStringVersioned, GASEnvironment::GetVarParams, GASEnvironment::LogScriptError, GASEnvironment::NeedTermination, GASEnvironment::OperatorNew, GASEnvironment::PrimitiveToTempObject, GASEnvironment::FindOwnerOfMember, GASEnvironment::FindTarget, GASEnvironment::FindTargetByValue, GASEnvironment::FindVariable, GASEnvironment::GetMember, GASEnvironment::GetVariable, GASEnvironment::SetVariable, GASEnvironment::SetLocal, GASEnvironment::FindLocal, GASEnvironment::AddLocal, GASEnvironment::LocalRegisterPtr, GASEnvironment::SetTarget, GASEnvironment::SetInvalidTarget, GASEnvironment::CheckTryBlocks, GASEnvironment::CheckExceptions, GASEnvironment::TryDescr, GASObjectInterface::ToASCharacter, GASObjectInterface::Get__constructor__, GASObjectInterface::IsSuper, GFxActionLogger::IsVerboseActionErrors, GASString, GASString::CompareBuiltIn_CaseInsensitive, GASString::GetCharAt, GASString::GetLength, GRefCountBaseGC::ReleaseInternal, GASStringManager::CreateStringNode, GASExecutionContext::SetTargetOpCode, GASExecutionContext::StartDragOpCode, GASExecutionContext::CastObjectOpCode, GASExecutionContext::ImplementsOpCode, GASExecutionContext::InstanceOfOpCode, GASExecutionContext::ExtendsOpCode, GASExecutionContext::WaitForFrameOpCode, GASExecutionContext::Function2OpCode, GASExecutionContext::Function1OpCode, GASValue::Sub, GASValue::Mul, GASValue::SetInt, GASValue::SetNumber, GASValue::SetString, GASObjectInterface::FindOwner, GASObjectInterface::ToSprite, GFxASCharacter::GetStandardMember, GFxASCharacter::SetStandardMember, GFxASCharacter::CreateCharacterHandle, GFxASCharacter::CloneDisplayObject, GFxASCharacter::RemoveDisplayObject, GFxSprite::ExecuteFrameTags, GFxSprite::GotoLabeledFrame, GFxMovieRoot::ParseLevelName, GASPagedStack::PopPage, GASPagedStack::PushPage, GASPagedStack::Pop, GASPagedStack::Pop3, GASFunctionObject, GASArrayObject, GFxCharacterHandle, GFxAmpProfileFrame, GASPropFlags, GFxFSCommandHandler, GFxStateBag, GASArrayObject::SetElementSafe, GFxFSCommandHandler::Callback: SYMBOLS(tesv-2013-map)
// g_globalHeap, g_removeClipWarning, g_invalidFuncError, g_fsCommandPrefix, g_emptyText, GASWithStackArray, GFxAmpStats, GASStringSubstring, GASGlobalTrace, GASDeclareArray, NextRandomU32, GASPagedStack::DropTop, GRefCountBaseGC::IncrementCount, GRefCountBaseGC::DecrementCount, GRefCountBaseGC::HasRefs, GASObjectInterface::ToSuperObject, GASFunctionObject::Invoke, GASActionBufferData::GetBufferPtr, GASExecutionContext::SkipToEnd, GASEnvironment::DeclareLocal, GASEnvironment::LocalFrameArray, GASEnvironment::PushCatchFrame, GASEnvironment::DeclareCatchVariable, GASEnvironment::TryDescr::HasCatch, GASEnvironment::TryDescr::HasFinally, GASEnvironment::TryDescr::IsCatchInRegister, GASEnvironment::TryDescr::GetTrySize, GASEnvironment::TryDescr::GetCatchSize, GASEnvironment::TryDescr::GetFinallySize, GASEnvironment::TryDescr::GetCatchRegister, GASEnvironment::TryDescr::GetCatchName, GASWithStackEntry, GASString::HasPathChars, GASString::IsNotPath, GASObjectInterface::GetMemberEnv, GFxASCharacter::IsUnloadQueued, GFxASCharacter::GetCharacterHandle, GFxMovieRoot::GetTimerMs, GFxMovieRoot::LoadUrl, GFxMovieRoot::LoadVariables, GFxMovieRoot::StopDrag, GASEnvironment::ClearException, GASEnvironment::TryDescrArray, GFxStateBag::GetFSCommandHandler: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

// The game links these statically, so they are declared here without the CRT import attribute.
extern "C"
{
	double      fmod(double a_x, double a_y);
	int         strcmp(const char* a_lhs, const char* a_rhs);
	std::size_t strlen(const char* a_str);
	int         strncmp(const char* a_lhs, const char* a_rhs, std::size_t a_count);
}

class GASActionBuffer;
class GASArrayObject;
class GASEnvironment;
class GASFnCall;
class GASFunctionObject;
class GASLocalFrame;
class GASObject;
class GASObjectInterface;
struct GASStringContext;
class GASSuperObject;
class GASValue;
class GFxAmpStats;
class GFxASCharacter;
class GFxCharacter;
class GFxCharacterHandle;
class GFxFSCommandHandler;
class GFxMovieRoot;
class GFxSprite;

extern const char g_removeClipWarning[];  // 0x1a29418
extern const char g_invalidFuncError[];   // 0x1a29450
extern const char g_fsCommandPrefix[];    // 0x1a29488
extern const char g_emptyText[];          // 0x1b58020

// Allocator interface used by Scaleform heap-backed types.
class GMemoryHeap
{
public:
	virtual ~GMemoryHeap();
	virtual void  Unk_01();
	virtual void  Unk_02();
	virtual void  Unk_03();
	virtual void  Unk_04();
	virtual void  Unk_05();
	virtual void  Unk_06();
	virtual void  Unk_07();
	virtual void  Unk_08();
	virtual void  Unk_09();
	virtual void* Alloc(std::size_t a_size, std::size_t a_align);  // 0A
	virtual void  Unk_0B();
	virtual void  Free(void* a_ptr);                               // 0C
};

extern GMemoryHeap* g_globalHeap;  // 0x3275ae0

// Base routing class-specific deallocation through the Scaleform global heap.
class GNewOverrideBase
{
public:
	// Frees memory through the global Scaleform heap.
	static void operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }
};

// Non-thread-safe reference-counted base object.
class GRefCountImplCore
{
public:
	virtual ~GRefCountImplCore();

	// volatile: CommonLibSSE-NG (b93280e, MIT) declares GRefCountImplCore::_refCount volatile
	volatile std::int32_t refCount;  // 08
	std::uint32_t         unk0C;     // 0C
};
static_assert(sizeof(GRefCountImplCore) == 0x10, "GRefCountImplCore size");

// Non-thread-safe reference-counted implementation with out-of-line Release.
class GRefCountNTSImpl : public GRefCountImplCore
{
public:
	// Increments the non-atomic reference count.
	void AddRef() { ++refCount; }
	void               Release();  // callee at 0xcf3270
};

// Smart pointer managing intrusive reference-counted objects.
template <class T>
class GPtr
{
public:
	// Initializes an empty smart pointer.
	GPtr() : object(nullptr) {}

	// Retains a non-null target pointer.
	GPtr(T* a_ptr) : object(a_ptr)
	{
		if (object != nullptr) {
			object->AddRef();
		}
	}

	// Releases any held object on destruction.
	~GPtr() { ReleaseObject(); }

	// Replaces the held pointer, retaining the new object before releasing the old one.
	// forced inline: small ref-counted assignment
	__forceinline GPtr& operator=(T* a_ptr)
	{
		if (a_ptr != nullptr) {
			a_ptr->AddRef();
		}
		ReleaseObject();
		object = a_ptr;
		return *this;
	}

	// Replaces the held pointer from another GPtr of the same type.
	// forced inline: small ref-counted copy
	__forceinline GPtr& operator=(const GPtr& a_other)
	{
		if (a_other.object != nullptr) {
			a_other.object->AddRef();
		}
		ReleaseObject();
		object = a_other.object;
		return *this;
	}

	// Releases without clearing the pointer; forced inline: small ref-count step
	__forceinline void ReleaseObject()
	{
		if (object != nullptr) {
			object->Release();
		}
	}

	// Adopts an already-retained pointer after releasing any previous object.
	// forced inline: small ref-counted hand-over
	__forceinline void SetPtr(T* a_ptr)
	{
		ReleaseObject();
		object = a_ptr;
	}

	// Dereferences the pointer; forced inline: one-line accessor
	__forceinline T* operator->() const { return object; }

	// Returns the raw pointer; forced inline: one-line accessor
	__forceinline T* GetPtr() const { return object; }

	// Converts for null and equality checks; forced inline: one-line accessor
	__forceinline operator T*() const { return object; }

	T* object;  // 00
};

// Garbage-collected reference-counted base class.
class GRefCountBaseGC : public GNewOverrideBase
{
public:
	static constexpr std::uint32_t kCountMask = 0x03FFFFFFu;
	static constexpr std::uint32_t kAddRefMask = 0x8FFFFFFFu;

	virtual void Unk_00();
	virtual void Unk_01();
	virtual ~GRefCountBaseGC();

	void ReleaseInternal();  // callee at 0xcf6c80

	// Increments the GC reference count while preserving collector flag bits.
	void IncrementCount() { refCount = (refCount + 1) & kAddRefMask; }
	void AddRef() { IncrementCount(); }

	// Decrements the GC reference count and notifies the collector.
	void Release() { DecrementCount(); }
	bool HasRefs() const { return (refCount & kCountMask) != 0; }
	void DecrementCount()
	{
		if (HasRefs()) {
			--refCount;
			ReleaseInternal();
		}
	}

	void*         unk08;     // 08
	std::uint32_t refCount;  // 10
	std::uint32_t unk14;     // 14
	std::uint64_t unk18;     // 18
};
static_assert(sizeof(GRefCountBaseGC) == 0x20, "GRefCountBaseGC size");

// Interned ActionScript string node.
struct GASStringNode
{
	void ReleaseNode();  // callee at 0xd0a7e0

	// Increments the string node reference count.
	void AddRef() { ++refCount; }

	// Decrements the string node reference count and frees when zero.
	void Release()
	{
		if (--refCount == 0) {
			ReleaseNode();
		}
	}

	const char*    data;          // 00
	GASStringNode* lower;         // 08
	std::uint32_t  refCount;      // 10
	std::uint32_t  hashFlags;     // 14
	std::uint32_t  size;          // 18
};
static_assert(offsetof(GASStringNode, refCount) == 0x10, "GASStringNode::refCount offset");
static_assert(offsetof(GASStringNode, size) == 0x18, "GASStringNode::size offset");

// Reference-counted handle to an interned ActionScript string node.
class GASString
{
public:
	static constexpr std::uint32_t kFlagPathCheck = 0x02000000u;

	// Retains a string node on construction.
	explicit GASString(GASStringNode* a_node) : node(a_node) { node->AddRef(); }

	// Copies and retains a string node.
	GASString(const GASString& a_other) : node(a_other.node) { node->AddRef(); }

	// Releases the held string node.
	~GASString() { node->Release(); }

	// Returns the null-terminated UTF-8 character buffer.
	const char* ToCStr() const { return node->data; }

	// Returns the byte size of the string.
	std::uint32_t GetSize() const { return node->size; }

	bool operator==(const GASString& a_other) const { return node == a_other.node; }
	bool operator<(const GASString& a_other) const { return strcmp(ToCStr(), a_other.ToCStr()) < 0; }
	bool operator>(const GASString& a_other) const { return strcmp(ToCStr(), a_other.ToCStr()) > 0; }

	// Returns true when the string has zero bytes.
	bool IsEmpty() const { return node->size == 0; }

	// Returns true when cached flags mark the string as having no path separators.
	bool IsNotPath() const { return (node->hashFlags & kFlagPathCheck) != 0; }

	std::uint32_t GetLength() const;                                         // callee at 0xd0a470
	std::uint32_t GetCharAt(std::uint32_t a_index) const;                    // callee at 0xd0a410
	bool          CompareBuiltIn_CaseInsensitive(const GASString& a_other) const;  // callee at 0xd1edb0
	bool          HasPathChars() const;                                      // callee at 0xd2b660

	GASStringNode* node;  // 00
};

GASString GASStringSubstring(const GASString& a_str, int a_start, int a_length);  // callee at 0xdb40d0

// String interning manager creating string nodes from narrow or wide text.
class GASStringManager
{
public:
	GASStringNode* CreateStringNode(const char* a_str);     // callee at 0xd09c80
	GASStringNode* CreateStringNode(const wchar_t* a_str);  // callee at 0xd0a300

	// Creates a retained GASString from a narrow C string.
	GASString CreateString(const char* a_str) { return GASString(CreateStringNode(a_str)); }
	GASString CreateString(const wchar_t* a_str) { return GASString(CreateStringNode(a_str)); }
};

// IEEE-754 special constant and classification utilities for ActionScript numbers.
struct GASNumberUtil
{
	static double NaN();                // callee at 0xd0b210
	static double POSITIVE_INFINITY();  // callee at 0xd0b230
	static double NEGATIVE_INFINITY();  // callee at 0xd0b1d0

	// Returns true when the IEEE-754 exponent bits are all ones (NaN or infinity).
	static bool IsNaNOrInfinity(double a_val)
	{
		const std::uint64_t u = *reinterpret_cast<const std::uint64_t*>(&a_val);
		return (u & 0x7FF0000000000000ULL) == 0x7FF0000000000000ULL;
	}
};

// Invocable ActionScript function object.
class GASFunctionObject : public GRefCountBaseGC
{
public:
	virtual void Unk_03();
	virtual void Unk_04();
	virtual void Unk_05();
	virtual void Unk_06();
	virtual void Unk_07();
	virtual void Unk_08();
	virtual void Unk_09();
	virtual void Invoke(const GASFnCall& a_fn, GASLocalFrame* a_frame, const char* a_methodName);  // 0A (+0x50)
};

// Activation record of a running function. Only its reference counting is used here, so its own
// members and size are not modelled.
class GASLocalFrame : public GRefCountBaseGC
{
};

// ActionScript function reference pairing a function object with its captured local frame.
class GASFunctionRef
{
public:
	static constexpr std::uint8_t kLocalFrameInternal = 0x01;
	static constexpr std::uint8_t kFunctionInternal = 0x02;

	// Binds an optional function object; forced inline: pairs with the destructor
	__forceinline GASFunctionRef(GASFunctionObject* a_func = nullptr)
	{
		flags = 0;
		function = a_func;
		if (function != nullptr) {
			function->AddRef();
		}
		localFrame = nullptr;
	}

	// Releases non-internal references to the function object and local frame.
	// forced inline: function references are short-lived temporaries of every call opcode
	__forceinline ~GASFunctionRef()
	{
		if ((flags & kFunctionInternal) == 0 && function != nullptr) {
			function->Release();
		}
		function = nullptr;
		if ((flags & kLocalFrameInternal) == 0 && localFrame != nullptr) {
			localFrame->Release();
		}
		localFrame = nullptr;
	}

	// Returns true when no function object is bound.
	bool IsNull() const { return function == nullptr; }

	GASFunctionObject* function;    // 00
	GASLocalFrame*     localFrame;  // 08
	std::uint8_t       flags;       // 10
};
static_assert(sizeof(GASFunctionRef) == 0x18, "GASFunctionRef size");

// Tagged ActionScript runtime value.
class GASValue : public GNewOverrideBase
{
public:
	enum ValueType : std::uint8_t
	{
		kUndefined = 0,
		kNull = 1,
		kBoolean = 2,
		kNumber = 3,
		kInteger = 4,
		kString = 5,
		kObject = 6,
		kCharacter = 7,
		kFunction = 8,
		kProperty = 9,
		kUnset = 10,
		kFunctionName = 11
	};

	ValueType GetType() const { return static_cast<ValueType>(type); }

	// Initializes an undefined value.
	GASValue() : type(kUndefined) {}

	// Initializes a boolean value.
	explicit GASValue(bool a_val) : type(kBoolean), boolValue(a_val) {}

	// Initializes a floating-point number value from a 32-bit float.
	explicit GASValue(float a_val) : type(kNumber), numberValue(a_val) {}

	// Initializes a floating-point number value.
	explicit GASValue(double a_val) : type(kNumber), numberValue(a_val) {}

	// Initializes a 32-bit integer value.
	explicit GASValue(std::int32_t a_val) : type(kInteger), intValue(a_val) {}

	// Initializes a string value and retains its string node.
	explicit GASValue(const GASString& a_str) : type(kString)
	{
		GASStringNode* node = a_str.node;
		stringNode = node;
		node->AddRef();
	}

	GASValue(const GASValue& a_other);                   // callee at 0xd0b700
	explicit GASValue(const GASFunctionRef& a_func);     // callee at 0xd0baa0
	explicit GASValue(GASObject* a_obj);                 // callee at 0xd0bb00
	~GASValue();                                         // callee at 0xd0be30

	void operator=(const GASValue& a_other);  // callee at 0xd0be80
	void DropRefs();                          // callee at 0xd0cd70

	// Resets the value to undefined after dropping any reference.
	void SetUndefined()
	{
		DropRefs();
		type = kUndefined;
	}

	// Sets the value to null after dropping any reference.
	void SetNull()
	{
		DropRefs();
		type = kNull;
	}

	// Sets the value to a boolean after dropping any reference.
	void SetBool(bool a_val)
	{
		DropRefs();
		type = kBoolean;
		boolValue = a_val;
	}

	// Sets the value to a string, dropping any earlier reference and retaining the new node. Callee at 0xd2e4b0.
	void SetString(const GASString& a_str)
	{
		if (type >= kString) {
			DropRefs();
		}
		type = kString;
		stringNode = a_str.node;
		stringNode->AddRef();
	}

	// Sets the value to a floating-point number after dropping any earlier reference. Callee at 0xd2e430.
	void SetNumber(double a_val)
	{
		if (type >= kString) {
			DropRefs();
		}
		type = kNumber;
		numberValue = a_val;
	}

	// Subtracts another value from this one, both converted to numbers.
	void Sub(GASEnvironment* a_env, const GASValue& a_other)
	{
		SetNumber(ToNumber(a_env) - a_other.ToNumber(a_env));
	}

	// Multiplies this value by another, both converted to numbers.
	void Mul(GASEnvironment* a_env, const GASValue& a_other)
	{
		SetNumber(ToNumber(a_env) * a_other.ToNumber(a_env));
	}

	// Returns true when the value represents undefined or unset.
	bool IsUndefined() const { return GetType() == kUndefined || GetType() == kUnset; }

	// Returns true when the value holds a floating-point or integer number.
	bool IsNumber() const { return GetType() == kNumber || GetType() == kInteger; }

	// Returns true when both values have the same type, treating the two number types as one.
	bool TypesMatch(const GASValue& a_other) const
	{
		return GetType() == a_other.GetType() || (IsNumber() && a_other.IsNumber());
	}

	bool IsUnset() const { return GetType() == kUnset; }
	bool IsBoolean() const { return GetType() == kBoolean; }
	bool IsString() const { return GetType() == kString; }
	bool IsObject() const { return GetType() == kObject; }
	bool IsCharacter() const { return GetType() == kCharacter; }

	// Returns true when the value holds a function or delayed function name.
	bool IsFunction() const { return GetType() == kFunction || GetType() == kFunctionName; }

	void                Add(GASEnvironment* a_env, const GASValue& a_other);                        // callee at 0xd0c350
	void                Add(GASEnvironment* a_env, int a_delta);                                    // callee at 0xd0c600
	void                Div(GASEnvironment* a_env, const GASValue& a_other);                        // callee at 0xd0ccd0
	GASValue            Compare(GASEnvironment* a_env, const GASValue& a_other, int a_order) const; // callee at 0xd0c870
	bool                IsEqual(GASEnvironment* a_env, const GASValue& a_other) const;              // callee at 0xd0d0d0
	void                ConvertToNumber(GASEnvironment* a_env);                                     // callee at 0xd0cbb0
	void                ConvertToStringVersioned(GASEnvironment* a_env, unsigned int a_version);    // callee at 0xd0cc40
	void                StringConcat(GASEnvironment* a_env, const GASString& a_str);                // callee at 0xd0dba0
	void                SetAsObject(GASObject* a_obj);                                              // callee at 0xd0d6d0
	void                SetInt(int a_val);                                                          // callee at 0xd2e0d0
	GFxASCharacter*     ToCharacter(const GASEnvironment* a_env) const;                             // callee at 0xd0dda0
	bool                ToBool(const GASEnvironment* a_env) const;                                  // callee at 0xd0dde0
	GASFunctionRef      ToFunction(const GASEnvironment* a_env) const;                              // callee at 0xd0df40
	std::int32_t        ToInt32(GASEnvironment* a_env) const;                                       // callee at 0xd0dfc0
	std::uint32_t       ToUInt32(GASEnvironment* a_env) const;                                      // callee at 0xd0eff0
	double              ToNumber(GASEnvironment* a_env) const;                                      // callee at 0xd0e090
	GASObject*          ToObject(const GASEnvironment* a_env) const;                                // callee at 0xd0e3b0
	GASObjectInterface* ToObjectInterface(const GASEnvironment* a_env) const;                       // callee at 0xd0e5f0
	GASString           ToStringImpl(GASEnvironment* a_env, int a_precision, bool a_debug) const;   // callee at 0xd0ead0
	GASString           ToStringVersioned(GASEnvironment* a_env, unsigned int a_version) const;     // callee at 0xd0ef80

	// Converts the value to a string with default precision.
	// forced inline: argument-filling wrapper around ToStringImpl
	__forceinline GASString ToString(GASEnvironment* a_env) const { return ToStringImpl(a_env, -1, false); }

	std::uint8_t type;  // 00
	union
	{
		bool             boolValue;    // 08
		std::int32_t     intValue;     // 08
		double           numberValue;  // 08
		GASStringNode*   stringNode;   // 08
		GRefCountBaseGC* objectValue;  // 08
	};
	GRefCountBaseGC* localFrame;     // 10
	std::uint8_t     functionFlags;  // 18
};
static_assert(offsetof(GASValue, numberValue) == 0x08, "GASValue::numberValue offset");
static_assert(sizeof(GASValue) == 0x20, "GASValue size");

// Scope guard preserving a value and any resolved character target across method argument setup.
class GASValueGuard
{
public:
	GASValueGuard(const GASEnvironment* a_env, const GASValue& a_val);  // callee at 0xd0bce0
	~GASValueGuard();                                                   // callee at 0xd0be40

	const GASEnvironment* env;        // 00
	GASValue              value;      // 08
	GFxASCharacter*       charGuard;  // 28
};
static_assert(sizeof(GASValueGuard) == 0x30, "GASValueGuard size");

// Logging interface base template used by GASFnCall and GFxActionLogger.
template <class Derived>
class GFxLogBase
{
public:
	// Destroys the log interface, which owns nothing.
	virtual ~GFxLogBase() {}
	virtual bool IsVerboseActionErrors() const { return true; }
};

// Native/script call context passed to invoked functions.
class GASFnCall : public GFxLogBase<GASFnCall>
{
public:
	// Initializes a call frame with an explicit object interface pointer.
	GASFnCall(
		GASValue*           a_res,
		GASObjectInterface* a_this,
		GASEnvironment*     a_env,
		int                 a_nargs,
		int                 a_firstArg)
		: result(a_res)
		, thisPtr(a_this)
		, env(a_env)
		, nargs(a_nargs)
		, firstArgBottomIndex(a_firstArg)
	{
	}

	GASFnCall(GASValue* a_res, const GASValue& a_this, GASEnvironment* a_env, int a_nargs, int a_firstArg);  // callee at 0xd1c240
	~GASFnCall() override;                                                                                   // callee at 0xcf3380
	bool IsVerboseActionErrors() const override;                                                             // callee at 0xd0d450

	GASValue*           result;               // 08
	GASObjectInterface* thisPtr;              // 10
	GASFunctionRef      thisFunctionRef;      // 18
	GASEnvironment*     env;                  // 30
	int                 nargs;                // 38
	int                 firstArgBottomIndex;  // 3C
};
static_assert(sizeof(GASFnCall) == 0x40, "GASFnCall size");

void GASGlobalTrace(const GASFnCall& a_fn);   // callee at 0xd18760
void GASDeclareArray(const GASFnCall& a_fn);  // callee at 0xd6bc40

// Shared per-movie ActionScript context holding builtin strings, string manager, heap, and _global.
class GASGlobalContext : public GRefCountNTSImpl
{
public:
	static constexpr std::size_t kBuiltinCount = 157;

	// Returns the builtin string at the given table index.
	const GASString& GetBuiltin(std::size_t a_index) const { return builtins[a_index]; }
	GASObject* GetGlobalObject() const { return globalObject; }

	GASString         builtins[kBuiltinCount];  // 010
	GASStringManager* stringManager;            // 4F8
	std::uint64_t     unk500[4];                // 500
	GMemoryHeap*      heap;                     // 520
	std::uint64_t     unk528[5];                // 528
	GASObject*        globalObject;             // 550
	std::uint64_t     unk558[2];                // 558
};
static_assert(offsetof(GASGlobalContext, builtins) == 0x10, "GASGlobalContext::builtins offset");
static_assert(offsetof(GASGlobalContext, stringManager) == 0x4F8, "GASGlobalContext::stringManager offset");
static_assert(offsetof(GASGlobalContext, heap) == 0x520, "GASGlobalContext::heap offset");
static_assert(offsetof(GASGlobalContext, globalObject) == 0x550, "GASGlobalContext::globalObject offset");

// Movie string context pairing the global context with the active SWF version.
struct GASStringContext
{
	bool IsCaseSensitive() const { return version > 6u; }
	GASString CreateString(const char* a_str) { return globalContext->stringManager->CreateString(a_str); }
	GASString CreateString(const wchar_t* a_str) { return globalContext->stringManager->CreateString(a_str); }
	GASGlobalContext* globalContext;  // 00
	std::uint8_t      version;        // 08
	std::uint8_t      unk09[0x47];    // 09
};
static_assert(sizeof(GASStringContext) == 0x50, "GASStringContext size");

// Property attribute flags for ActionScript object members.
struct GASPropFlags
{
	// Initializes default member flags (0).
	GASPropFlags() : flags(0) {}

	std::uint8_t flags;  // 00
};

// Polymorphic member-access interface shared by ActionScript objects and display characters.
class GASObjectInterface
{
public:
	enum ObjectType : std::uint32_t
	{
		kObject_Sprite = 2,
		kObject_Array = 7
	};

	virtual ~GASObjectInterface();                                                                                                 // 00
	virtual void           Unk_01();                                                                                               // 01
	virtual ObjectType     GetObjectType() const;                                                                                  // 02 (+0x10)
	virtual bool           SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_val, const GASPropFlags& a_flags = GASPropFlags());  // 03 (+0x18)
	virtual bool           GetMember(GASEnvironment* a_env, const GASString& a_name, GASValue* a_val);                             // 04 (+0x20)
	virtual void           Unk_05();                                                                                               // 05
	virtual bool           DeleteMember(GASStringContext* a_sc, const GASString& a_name);                                          // 06 (+0x30)
	virtual void           Unk_07();                                                                                               // 07
	virtual void           Unk_08();                                                                                               // 08
	virtual void           Unk_09();                                                                                               // 09
	virtual void           Unk_0A();                                                                                               // 0A
	virtual bool           GetMemberRaw(GASStringContext* a_sc, const GASString& a_name, GASValue* a_val);                         // 0B (+0x58)
	virtual void           Unk_0C();                                                                                               // 0C
	virtual void           Unk_0D();                                                                                               // 0D
	virtual GASFunctionRef Get__constructor__(GASStringContext* a_sc);                                                             // 0E (+0x70)
	virtual bool           IsSuper() const;                                                                                        // 0F (+0x78)

	GASSuperObject* ToSuperObject();
	GFxASCharacter* ToASCharacter();                                                        // callee at 0xd14730
	GFxSprite*      ToSprite();                                                             // callee at 0xd14810
	GASObject*      FindOwner(GASStringContext* a_sc, const GASString& a_name);             // callee at 0xd126f0
	bool            GetMemberEnv(GASEnvironment* a_env, const GASString& a_name, GASValue* a_val);  // callee at 0xd12890

	std::uint64_t   unk08;      // 08
	GPtr<GASObject> __proto__;  // 10
};
static_assert(sizeof(GASObjectInterface) == 0x18, "GASObjectInterface size");

// Heap-allocated ActionScript object.
class GASObject : public GRefCountBaseGC, public GASObjectInterface
{
public:
	bool SetMember(GASEnvironment* a_env, const GASString& a_name, const GASValue& a_val, const GASPropFlags& a_flags = GASPropFlags()) override;  // callee at 0xd13d30

	std::uint64_t unk38[6];  // 38
};
static_assert(sizeof(GASObject) == 0x68, "GASObject size");

// ActionScript `super` proxy object tracking prototype traversal state.
class GASSuperObject : public GASObject
{
public:
	GPtr<GASObject> superProto;  // 68
	GPtr<GASObject> savedProto;  // 70
};
static_assert(offsetof(GASSuperObject, superProto) == 0x68, "GASSuperObject::superProto offset");
static_assert(offsetof(GASSuperObject, savedProto) == 0x70, "GASSuperObject::savedProto offset");

// Returns the `super` proxy this interface belongs to; only valid when IsSuper() is true.
// GASObject lays its interface base right after GRefCountBaseGC, so the object starts one base earlier.
// RULE-EXCEPTION: R4, a plain static_cast<GASSuperObject*>(this) does not reproduce the compiled code of Execute.
inline GASSuperObject* GASObjectInterface::ToSuperObject()
{
	return static_cast<GASSuperObject*>(reinterpret_cast<GRefCountBaseGC*>(this) - 1);
}

// ActionScript Array object storing dense element pointers at +0x70.
class GASArrayObject : public GASObject
{
public:
	void SetElementSafe(int a_index, const GASValue& a_val);  // callee at 0xd6d900

	std::uint64_t unk68;     // 68
	GASValue**    elements;  // 70
	int           size;      // 78
};
static_assert(offsetof(GASArrayObject, elements) == 0x70, "GASArrayObject::elements offset");
static_assert(offsetof(GASArrayObject, size) == 0x78, "GASArrayObject::size offset");

// Persistent handle naming a display character path.
class GFxCharacterHandle : public GRefCountNTSImpl
{
public:
	GASString name;      // 10
	GASString namePath;  // 18
};
static_assert(offsetof(GFxCharacterHandle, name) == 0x10, "GFxCharacterHandle::name offset");
static_assert(offsetof(GFxCharacterHandle, namePath) == 0x18, "GFxCharacterHandle::namePath offset");

// Display list character base class.
class GFxCharacter : public GRefCountNTSImpl
{
public:
	std::uint8_t unk10[0x14];  // 10
	std::int32_t depth;        // 24
	std::uint8_t unk28[0x6E];  // 28
	union
	{
		std::uint16_t flags;  // 96
		struct
		{
			std::uint16_t flagsLow : 8;   // 96 (bits 0..7)
			std::uint16_t unloading : 1;  // 96 (bit 8)
			std::uint16_t flagsHigh : 7;  // 96 (bits 9..15)
		};
	};
};
static_assert(offsetof(GFxCharacter, depth) == 0x24, "GFxCharacter::depth offset");
static_assert(sizeof(GFxCharacter) == 0x98, "GFxCharacter size");

// ActionScript-addressable display character (movie clip, button, text field).
class GFxASCharacter : public GFxCharacter, public GASObjectInterface
{
public:
	virtual void          Unk_Char01();
	virtual void          Unk_Char02();
	virtual void          Unk_Char03();
	virtual void          Unk_Char04();
	virtual void          Unk_Char05();
	virtual void          Unk_Char06();
	virtual void          Unk_Char07();
	virtual void          Unk_Char08();
	virtual void          Unk_Char09();
	virtual void          Unk_Char0A();
	virtual void          Unk_Char0B();
	virtual void          Unk_Char0C();
	virtual void          Unk_Char0D();
	virtual void          Unk_Char0E();
	virtual void          Unk_Char0F();
	virtual void          Unk_Char10();
	virtual void          Unk_Char11();
	virtual void          Unk_Char12();
	virtual void          Unk_Char13();
	virtual void          Unk_Char14();
	virtual GFxMovieRoot* GetMovieRoot() const;   // 15 (+0xA8)
	virtual void          Unk_Char16();           // 16 (+0xB0)
	virtual void          Unk_Char17();           // 17 (+0xB8)
	virtual void          Unk_Char18();           // 18 (+0xC0)
	virtual void          Unk_Char19();           // 19 (+0xC8)
	virtual void          Unk_Char1A();           // 1A (+0xD0)
	virtual GASEnvironment* GetASEnvironment();   // 1B (+0xD8)
	virtual void          Unk_Char1C();           // 1C (+0xE0)
	virtual void          Unk_Char1D();           // 1D (+0xE8)
	virtual void          Unk_Char1E();           // 1E (+0xF0)
	virtual void          Unk_Char1F();           // 1F (+0xF8)
	virtual void          Unk_Char20();           // 20 (+0x100)
	virtual void          Unk_Char21();           // 21 (+0x108)
	virtual void          Unk_Char22();           // 22 (+0x110)
	virtual void          Unk_Char23();           // 23 (+0x118)
	virtual void          Unk_Char24();           // 24 (+0x120)
	virtual void          Unk_Char25();           // 25 (+0x128)
	virtual void          Unk_Char26();           // 26 (+0x130)
	virtual void          Unk_Char27();           // 27 (+0x138)
	virtual void          Unk_Char28();           // 28 (+0x140)
	virtual void          Unk_Char29();           // 29 (+0x148)
	virtual void          Unk_Char2A();           // 2A (+0x150)
	virtual void          Unk_Char2B();           // 2B (+0x158)
	virtual void          Unk_Char2C();           // 2C (+0x160)
	virtual void          Unk_Char2D();           // 2D (+0x168)
	virtual void          Unk_Char2E();           // 2E (+0x170)
	virtual void          Unk_Char2F();           // 2F (+0x178)
	virtual void          Unk_Char30();           // 30 (+0x180)
	virtual void          Unk_Char31();           // 31 (+0x188)
	virtual void          Unk_Char32();           // 32 (+0x190)
	virtual void          Unk_Char33();           // 33 (+0x198)
	virtual void          Unk_Char34();           // 34 (+0x1A0)
	virtual void          Unk_Char35();           // 35 (+0x1A8)
	virtual void          Unk_Char36();           // 36 (+0x1B0)
	virtual void          Unk_Char37();           // 37 (+0x1B8)
	virtual void          Unk_Char38();           // 38 (+0x1C0)
	virtual void          Unk_Char39();           // 39 (+0x1C8)
	virtual void          Unk_Char3A();           // 3A (+0x1D0)
	virtual void          Unk_Char3B();           // 3B (+0x1D8)
	virtual void          Unk_Char3C();           // 3C (+0x1E0)
	virtual void          Unk_Char3D();           // 3D (+0x1E8)
	virtual void          Unk_Char3E();           // 3E (+0x1F0)
	virtual void          Unk_Char3F();           // 3F (+0x1F8)
	virtual void          Unk_Char40();           // 40 (+0x200)
	virtual void          Unk_Char41();           // 41 (+0x208)
	virtual void          Unk_Char42();           // 42 (+0x210)
	virtual void          Unk_Char43();           // 43 (+0x218)
	virtual void          Unk_Char44();           // 44 (+0x220)
	virtual void          Unk_Char45();           // 45 (+0x228)
	virtual void          Unk_Char46();           // 46 (+0x230)
	virtual void          SetStandardMember(int a_member, const GASValue& a_val, bool a_opcodeFlag);  // 47 (+0x238)
	virtual bool          GetStandardMember(int a_member, GASValue* a_val, bool a_opcodeFlag) const;  // 48 (+0x240)
	virtual void          Unk_Char49();           // 49 (+0x248)
	virtual void          Unk_Char4A();           // 4A (+0x250)
	virtual void          Unk_Char4B();           // 4B (+0x258)
	virtual void          Unk_Char4C();           // 4C (+0x260)
	virtual void          Unk_Char4D();           // 4D (+0x268)
	virtual void          Unk_Char4E();           // 4E (+0x270)
	virtual unsigned int  GetCurrentFrame() const;                // 4F (+0x278)
	virtual void          Unk_Char50();                           // 50 (+0x280)
	virtual void          GotoFrame(unsigned int a_frame);        // 51 (+0x288)
	virtual void          SetPlayState(unsigned int a_state);     // 52 (+0x290)

	// Returns true when the character is queued for unload (bit 4 of flags).
	bool IsUnloadQueued() const { return (flags & 0x10u) ? true : false; }

	// Returns true when the character is unloading or unloaded (bit 8 of flags).
	bool IsUnloading() const { return unloading != 0; }

	unsigned int        GetVersion() const;                                                        // callee at 0xd35710
	GFxCharacterHandle* CreateCharacterHandle();                                                   // callee at 0xd31c90
	GFxASCharacter*     CloneDisplayObject(const GASString& a_name, int a_depth, const void* a_init);  // callee at 0xd314a0
	void                RemoveDisplayObject();                                                     // callee at 0xd36ac0

	// Returns the cached character handle, creating it on first use.
	GFxCharacterHandle* GetCharacterHandle()
	{
		return nameHandle.GetPtr() != nullptr ? nameHandle.GetPtr() : CreateCharacterHandle();
	}

	const GASString& GetName();

	std::uint8_t               unkB0[0x20];  // B0
	GPtr<GFxCharacterHandle>   nameHandle;   // D0
};
static_assert(offsetof(GFxASCharacter, nameHandle) == 0xD0, "GFxASCharacter::nameHandle offset");

// Sprite (movie clip) display character supporting labeled frames and frame tag calls.
class GFxSprite : public GFxASCharacter
{
public:
	virtual void Unk_Sprite53();                              // 53 (+0x298)
	virtual void Unk_Sprite54();                              // 54 (+0x2A0)
	virtual void Unk_Sprite55();                              // 55 (+0x2A8)
	virtual void Unk_Sprite56();                              // 56 (+0x2B0)
	virtual void Unk_Sprite57();                              // 57 (+0x2B8)
	virtual void Unk_Sprite58();                              // 58 (+0x2C0)
	virtual void Unk_Sprite59();                              // 59 (+0x2C8)
	virtual void ExecuteFrameTags(unsigned int a_frame);      // 5A (+0x2D0)

	bool GotoLabeledFrame(const char* a_label, int a_offset = 0);  // callee at 0xd62c30
};

// Host FSCommand callback handler installed on the movie state.
class GFxFSCommandHandler
{
public:
	virtual ~GFxFSCommandHandler();
	virtual void Callback(GFxMovieRoot* a_movie, const char* a_command, const char* a_arg);  // 01 (+0x08)
};

// Scoped AMP profiler timing frame used around FSCommand callbacks.
class GFxAmpProfileFrame
{
public:
	GFxAmpProfileFrame(GFxAmpStats* a_stats, std::uint32_t a_id, std::uint32_t a_type, std::uint32_t a_arg = 0);  // callee at 0xde72c0
	~GFxAmpProfileFrame();                                                                                         // callee at 0xde7760

	std::uint64_t startTicks;  // 00
	GFxAmpStats*  stats;       // 08
	std::uint32_t funcId;      // 10
	std::uint32_t funcType;    // 14
};
static_assert(sizeof(GFxAmpProfileFrame) == 0x18, "GFxAmpProfileFrame size");

// State bag subobject on GFxMovieRoot holding the FSCommand handler at +0x158.
class GFxStateBag
{
public:
	GFxFSCommandHandler* GetFSCommandHandler() const { return fsCommandHandler.object; }

	GPtr<GFxFSCommandHandler> fsCommandHandler;  // 00
};

// Root movie instance managing timers, drag state, URL loading, and FSCommand dispatch.
class GFxMovieRoot
{
public:
	std::uint64_t GetTimerMs();  // callee at 0xd47f90
	void          LoadUrl(const char* a_target, const char* a_url, GASEnvironment* a_env, std::uint32_t a_method, void* a_loader);  // callee at 0xd42010
	void          LoadVariables(const char* a_target, const char* a_url, std::uint32_t a_method);                                   // callee at 0xd437d0
	static int    ParseLevelName(const char* a_name, const char** a_tail, bool a_caseSensitive);  // callee at 0xd4c9c0

	// Clears the currently dragged character in DragState.
	void StopDrag() { currentDragChar = nullptr; }
	const GFxStateBag* GetStateBag() const { return &stateBag; }

	std::uint8_t    unk0000[0x158];   // 0000
	GFxStateBag     stateBag;         // 0158
	std::uint8_t    unk0160[0x2380];  // 0160
	GFxASCharacter*      currentDragChar;  // 24E0
	std::uint8_t         unk24E8[0x6F8];   // 24E8
	GFxAmpStats*         advanceStats;     // 2BE0
};
static_assert(offsetof(GFxMovieRoot, stateBag) == 0x158, "GFxMovieRoot::stateBag offset");
static_assert(offsetof(GFxMovieRoot, currentDragChar) == 0x24E0, "GFxMovieRoot::currentDragChar offset");
static_assert(offsetof(GFxMovieRoot, advanceStats) == 0x2BE0, "GFxMovieRoot::advanceStats offset");

std::uint32_t NextRandomU32(GFxMovieRoot* a_root);  // callee at 0xdb7d50

// Entry on the ActionScript `with (...)` scope stack.
class GASWithStackEntry
{
public:
	// Retains a display character scope entry (bit 31 of blockEndPc stays clear).
	GASWithStackEntry(GFxASCharacter* a_char, int a_endPc)
	{
		character = a_char;
		if (character != nullptr) {
			character->AddRef();
		}
		blockEndPc = static_cast<std::uint32_t>(a_endPc);
	}

	// Retains a script object scope entry (bit 31 of blockEndPc marks object tag).
	GASWithStackEntry(GASObject* a_obj, int a_endPc)
	{
		object = a_obj;
		if (object != nullptr) {
			object->AddRef();
		}
		blockEndPc = static_cast<std::uint32_t>(a_endPc) | 0x80000000u;
	}

	// Copies and retains a tagged character or object scope entry.
	GASWithStackEntry(const GASWithStackEntry& a_other)
		: object(a_other.object)
		, blockEndPc(a_other.blockEndPc)
	{
		if ((blockEndPc & 0x80000000u) == 0) {
			if (character != nullptr) {
				character->AddRef();
			}
		} else {
			if (object != nullptr) {
				object->AddRef();
			}
		}
	}

	// Releases the tagged character or object reference.
	~GASWithStackEntry()
	{
		if (static_cast<std::uint8_t>(blockEndPc >> 31) == 0) {
			if (character != nullptr) {
				character->Release();
			}
		} else {
			if (object != nullptr) {
				object->Release();
			}
		}
	}

	// Returns the bytecode offset where this `with` block ends.
	int GetBlockEndPc() const { return static_cast<int>(blockEndPc & 0x7FFFFFFFu); }

	union
	{
		GFxASCharacter* character;  // 00
		GASObject*      object;     // 00
	};
	std::uint32_t blockEndPc;  // 08
	std::uint32_t unk0C;       // 0C
};
static_assert(sizeof(GASWithStackEntry) == 0x10, "GASWithStackEntry size");

// Dynamic array base template matching Scaleform GArrayDataBase growth/shrink policy.
template <class T>
struct GArrayDataBase
{
	void Reserve(const void* a_heapAddr, std::size_t a_newCapacity);  // callee at 0xd175c0 for GASWithStackEntry

	// Adjusts the array size without constructing or destroying elements.
	void ResizeNoConstruct(const void* a_heapAddr, std::size_t a_newSize)
	{
		if (a_newSize < size) {
			if (a_newSize < (capacity >> 1)) {
				Reserve(a_heapAddr, a_newSize);
			}
		} else if (a_newSize >= capacity) {
			Reserve(a_heapAddr, a_newSize + (a_newSize >> 2));
		}
		size = a_newSize;
	}

	T*          data;      // 00
	std::size_t size;      // 08
	std::size_t capacity;  // 10
};

// Array of active `with` scope entries.
struct GASWithStackArray : public GArrayDataBase<GASWithStackEntry>
{
	// Resizes the `with` stack without running element constructors.
	void Resize(std::size_t a_newSize) { ResizeNoConstruct(this, a_newSize); }

	// Returns the top entry on the `with` stack.
	const GASWithStackEntry& Back() const { return data[size - 1]; }
};

// Paged ActionScript operand stack (32 GASValues per page).
template <class T, std::size_t PageSize = 32>
class GASPagedStack
{
public:
	void PopPage();                       // callee at 0xcf69d0
	void PushPage();                      // callee at 0xcf6b80
	void Pop3();                          // callee at 0xd2c850
	void Pop(unsigned int a_count);       // callee at 0xd2c8d0

	// Returns the top element; forced inline: one-line accessor
	__forceinline T* Top0() const { return current; }

	// Returns the element below the top; forced inline: short accessor
	__forceinline T* Top1() const { return (current > pageStart) ? (current - 1) : prevPageTop; }

	// Zero-based index of the top element, from the bottom; forced inline: short accessor
	__forceinline unsigned int TopIndex() const
	{
		return static_cast<unsigned int>((static_cast<int>(pagesSize) * static_cast<int>(PageSize) - static_cast<int>(PageSize)) +
										 static_cast<int>(current - pageStart));
	}

	// Returns a pointer to the element at `a_offset` below the top, or null if out of range.
	T* Top(unsigned int a_offset) const  // out-of-line callee at 0xd2ef70
	{
		T*           res = nullptr;
		unsigned int topIdx = TopIndex();
		if (a_offset <= topIdx) {
			unsigned int idx = topIdx - a_offset;
			res = &pagesData[idx >> 5][idx & 31u];
		}
		return res;
	}

	// Pushes and constructs a new value on top of the stack.
	template <class V>
	// forced inline: hot-path operand stack push, PushPage is the rare slow path
	__forceinline void Push(const V& a_val)
	{
		++current;
		if (current >= pageEnd) {
			PushPage();
		}
		new (current) T(a_val);
	}

	// Destroys the top element, page unchanged; forced inline: shared pop step
	__forceinline void DropTop()
	{
		current->~T();
		--current;
	}

	// Destroys and pops the top stack element.
	// forced inline: hot-path operand stack pop, PopPage is the rare slow path
	__forceinline void Pop1()
	{
		DropTop();
		if (current < pageStart) {
			PopPage();
		}
	}

	// Destroys and pops the top two stack elements.
	// forced inline: hot-path pop for the two-operand opcodes
	__forceinline void Pop2()
	{
		if ((current - 2) < pageStart) {
			for (unsigned int i = 2; i != 0; --i) {
				Pop1();
			}
		} else {
			current->~T();
			--current;
			current->~T();
			--current;
		}
	}

	T*          current;        // 00
	T*          pageStart;      // 08
	T*          pageEnd;        // 10
	T*          prevPageTop;    // 18
	T**         pagesData;      // 20
	std::size_t pagesSize;      // 28
	std::size_t pagesCapacity;  // 30
	void*       reservedPage;   // 38
};
static_assert(sizeof(GASPagedStack<GASValue>) == 0x40, "GASPagedStack<GASValue> size");

// Script logger attached to an execution context for warnings and action disassembly.
class GFxActionLogger : public GFxLogBase<GFxActionLogger>
{
public:
	GFxActionLogger(GFxCharacter* a_target, const char* a_suffix);  // callee at 0xd1c500
	bool IsVerboseActionErrors() const override;                    // callee at 0xd2b730
	void LogScriptWarning(const char* a_fmt, ...);                  // callee at 0xd2bed0

	void*       log;                  // 08
	bool        verboseAction;        // 10
	bool        noLogChildFilenames;  // 11
	const char* suffix;               // 18
};
static_assert(sizeof(GFxActionLogger) == 0x20, "GFxActionLogger size");

// Raw SWF bytecode buffer shared by GASActionBuffer instances.
class GASActionBufferData : public GRefCountImplCore
{
public:
	// Returns null when the buffer is empty or begins with ActionEnd (0x00).
	const std::uint8_t* GetBufferPtr() const
	{
		return (size < 1u || buffer[0] == 0) ? nullptr : buffer;
	}

	const std::uint8_t* buffer;  // 10
	std::uint32_t       size;    // 18
	std::uint32_t       unk1C;   // 1C
};
static_assert(offsetof(GASActionBufferData, buffer) == 0x10, "GASActionBufferData::buffer offset");
static_assert(offsetof(GASActionBufferData, size) == 0x18, "GASActionBufferData::size offset");

// ActionScript 2 bytecode buffer together with its constant-pool dictionary.
class GASActionBuffer : public GRefCountNTSImpl
{
public:
	enum ExecuteType : int
	{
		kExecNormal = 0,
		kExecFunction = 1,
		kExecFunction2 = 2,
		kExecEvent = 3
	};

	void Execute(
		GASEnvironment*          a_env,
		int                      a_startPc,
		int                      a_execBytes,
		GASValue*                a_retval,
		const GASWithStackArray* a_initialWithStack,
		ExecuteType              a_execType);  // compared: 0xd1f460

	void ProcessDeclDict(GASStringContext* a_sc, unsigned int a_startPc, unsigned int a_stopPc, GFxActionLogger& a_logger);  // callee at 0xd2cdd0
	bool ResolveFrameNumber(GASEnvironment* a_env, const GASValue& a_frameVal, GFxASCharacter** a_ppTarget, unsigned int* a_pFrame);  // callee at 0xd2dd20

	GPtr<GASActionBufferData> data;              // 10
	GASString*                dictionary;        // 18
	std::size_t               dictionarySize;    // 20
	std::size_t               dictionaryCap;     // 28
	GASStringNode*            declDictExtra;     // 30
	std::int32_t              declDictPos;       // 38
};
static_assert(sizeof(GASActionBuffer) == 0x40, "GASActionBuffer size");

// ActionScript 2 execution environment for a movie clip timeline.
class GASEnvironment
{
public:
	// Parameter bundle for variable lookup helpers.
	struct GetVarParams
	{
		// Initializes variable lookup parameters.
		GetVarParams(
			const GASString&         a_name,
			GASValue*                a_val,
			const GASWithStackArray* a_with,
			GFxASCharacter**         a_target,
			GASValue*                a_owner,
			unsigned int             a_flags = 0)
			: varName(&a_name)
			, pval(a_val)
			, withStack(a_with)
			, ppTarget(a_target)
			, pOwner(a_owner)
			, flags(a_flags)
		{
		}

		const GASString*         varName;    // 00
		GASValue*                pval;       // 08
		const GASWithStackArray* withStack;  // 10
		GFxASCharacter**         ppTarget;   // 18
		GASValue*                pOwner;     // 20
		unsigned int             flags;      // 28
	};

	// Active `try` block descriptor saved on the environment's try stack.
	struct TryDescr
	{
		bool HasCatch() const { return (tryData[0] & 1u) != 0; }
		bool HasFinally() const { return (tryData[0] & 2u) != 0; }
		bool IsCatchInRegister() const { return (tryData[0] & 4u) != 0; }
		int  GetTrySize() const { return static_cast<int>(tryData[1]) | (static_cast<int>(tryData[2]) << 8); }
		int  GetCatchSize() const { return static_cast<int>(tryData[3]) | (static_cast<int>(tryData[4]) << 8); }
		int  GetFinallySize() const { return static_cast<int>(tryData[5]) | (static_cast<int>(tryData[6]) << 8); }
		unsigned int GetCatchRegister() const { return tryData[7]; }
		const char*  GetCatchName() const { return reinterpret_cast<const char*>(tryData + 7); }

		const std::uint8_t* tryData;        // 00
		int                 afterTryPc;     // 08
		unsigned int        savedStackTop;  // 0C
	};
	static_assert(sizeof(TryDescr) == 0x10, "TryDescr size");

	// Array of active TryDescr records using GArrayData resize helpers.
	struct TryDescrArray
	{
		void Resize(std::size_t a_newSize);                                      // callee at 0xd2dc40
		void ResizeNoConstruct(const void* a_heapAddr, std::size_t a_newSize);   // callee at 0xd2dcc0

		// Appends a TryDescr to the try stack.
		void PushBack(const TryDescr& a_val)
		{
			ResizeNoConstruct(this, size + 1);
			data[size - 1] = a_val;
		}

		// Removes and returns the top TryDescr from the try stack.
		TryDescr PopBack()
		{
			TryDescr res = data[size - 1];
			Resize(size - 1);
			return res;
		}

		TryDescr*   data;      // 00
		std::size_t size;      // 08
		std::size_t capacity;  // 10
	};

	// Array of the active function-local variable frames.
	struct LocalFrameArray
	{
		void Resize(std::size_t a_newSize);

		GASLocalFrame** data;      // 00
		std::size_t     size;      // 08
		std::size_t     capacity;  // 10
	};

	virtual ~GASEnvironment();
	virtual bool IsVerboseActionErrors() const;  // 01 (+0x08)

	// Returns the operand stack; forced inline: one-line accessor
	__forceinline GASPagedStack<GASValue>& GetStack() { return stack; }

	// Returns the top operand stack value; forced inline: one-line forwarder
	__forceinline GASValue* Top0() { return GetStack().Top0(); }

	// Returns a pointer to the value one below the top of the operand stack.
	// forced inline: hot-path operand access of the two-operand opcodes
	__forceinline GASValue* Top1() { return GetStack().Top1(); }

	// Returns a pointer to the value `a_offset` below the top of the operand stack.
	// forced inline: one-line forwarder to the paged stack lookup
	__forceinline GASValue* Top(unsigned int a_offset) { return stack.Top(a_offset); }

	// Pushes a value onto the operand stack.
	template <class V>
	// forced inline: one-line forwarder to the operand stack push
	__forceinline void Push(const V& a_val)
	{
		stack.Push(a_val);
	}

	// Pops one value from the operand stack.
	// forced inline: one-line forwarder to the operand stack pop
	__forceinline void Pop1() { GetStack().Pop1(); }

	// Pops two values from the operand stack.
	// forced inline: one-line forwarder to the two-value operand stack pop
	__forceinline void Pop2() { GetStack().Pop2(); }

	// Pops three values; forced inline: one-line forwarder
	__forceinline void Pop3() { stack.Pop3(); }

	// Pops `a_count` values; forced inline: one-line forwarder
	__forceinline void Pop(unsigned int a_count) { stack.Pop(a_count); }

	// Returns the zero-based bottom index of the top stack element.
	unsigned int GetTopIndex() const { return stack.TopIndex(); }

	// Returns true when an uncaught ActionScript exception is active.
	bool IsException() const { return !exceptionValue.IsUnset(); }

	// Returns the active target character.
	GFxASCharacter* GetTarget() const { return target; }

	// Returns true when the current target path failed to resolve.
	bool IsInvalidTarget() const { return isInvalidTarget; }

	// Returns the environment's string context.
	GASStringContext* GetSC() { return &stringContext; }

	bool IsCaseSensitive() const { return stringContext.IsCaseSensitive(); }
	// forced inline: one-line forwarder for string literals and pushed constants
	__forceinline GASString CreateString(const char* a_str) { return stringContext.CreateString(a_str); }
	// forced inline: one-line forwarder for wide strings
	__forceinline GASString CreateString(const wchar_t* a_str) { return stringContext.CreateString(a_str); }

	// Returns the shared movie global context.
	GASGlobalContext* GetGC() const { return stringContext.globalContext; }

	// Returns the builtin string at `a_index` from the global context.
	const GASString& GetBuiltin(std::size_t a_index) const
	{
		return GetGC()->GetBuiltin(a_index);
	}

	void            LogScriptError(const char* a_fmt, ...) const;                                              // callee at 0xd2b910
	bool            NeedTermination(GASActionBuffer::ExecuteType a_execType) const;
	void            ClearException();                                                                          // callee at 0xd1ed10
	void            CheckTryBlocks(int a_pc, int* a_pTryBlockCount);
	int             CheckExceptions(
		GASActionBuffer*                a_buf,
		int                             a_nextPc,
		int*                            a_pTryBlockCount,
		GASValue*                       a_retval,
		const GASWithStackArray*        a_withStack,
		GASActionBuffer::ExecuteType    a_execType);
	void            PushCatchFrame();
	void            DeclareCatchVariable(const GASString& a_name);
	GASValue        PrimitiveToTempObject(unsigned int a_index);                                               // callee at 0xd2cce0
	GASObject*      OperatorNew(const GASFunctionRef& a_ctor, int a_nargs = 0, int a_firstArg = -1);           // callee at 0xd2bff0
	GASObject*      OperatorNew(GASObject* a_pkg, const GASString& a_className, int a_nargs = 0, int a_firstArg = -1);  // callee at 0xd2c5e0
	bool            GetMember(GASObjectInterface* a_obj, const GASString& a_name, GASValue* a_val);            // callee at 0xd27ae0
	bool            GetVariable(
		const GASString&         a_name,
		GASValue*                a_val,
		const GASWithStackArray* a_withStack = nullptr,
		GFxASCharacter**         a_ppTarget = nullptr,
		GASValue*                a_pOwner = nullptr,
		unsigned int             a_flags = 0);                                                                 // callee at 0xd27e80
	bool            SetVariable(
		const GASString&         a_name,
		const GASValue&          a_val,
		const GASWithStackArray* a_withStack = nullptr,
		bool                     a_checkPath = true);                                                          // callee at 0xd2e740
	bool            FindOwnerOfMember(const GASString& a_name, GASValue* a_owner, const GASWithStackArray* a_withStack) const;  // callee at 0xd24ae0
	bool            FindVariable(const GetVarParams& a_params, bool a_checkGlobal, GASString* a_outPropName) const;             // callee at 0xd24f00
	GFxASCharacter* FindTarget(const GASString& a_path, unsigned int a_firstFrame = 0) const;                  // callee at 0xd24cb0
	GFxASCharacter* FindTargetByValue(const GASValue& a_val);                                                  // callee at 0xd24e70
	void            SetTarget(GFxASCharacter* a_target);                                                       // callee at 0xd2e4f0
	void            SetInvalidTarget(GFxASCharacter* a_target);                                                // callee at 0xd2e110
	void            SetLocal(const GASString& a_name, const GASValue& a_val);                                  // callee at 0xd2e140
	const GASValue* FindLocal(const GASString& a_name) const;                                                  // callee at 0xd248c0
	void            AddLocal(const GASString& a_name, const GASValue& a_val);                                  // callee at 0xd1dac0
	GASValue*       LocalRegisterPtr(unsigned int a_reg);                                                      // callee at 0xd2b780

	// Declares an uninitialized local variable in the top local frame if not already present.
	void DeclareLocal(const GASString& a_name)
	{
		if (localFrames.size != 0 && localFrames.data[localFrames.size - 1] != nullptr) {
			if (FindLocal(a_name) == nullptr) {
				AddLocal(a_name, GASValue());
			}
		}
	}

	std::uint64_t           unk008;               // 008
	GASPagedStack<GASValue> stack;                // 010
	GASValue                globalRegisters[4];   // 050
	std::uint64_t           unk0D0[3];            // 0D0
	GFxASCharacter*         target;               // 0E8
	GASStringContext        stringContext;        // 0F0
	GFxActionLogger*        scriptLog;            // 140
	TryDescrArray           tryBlocks;            // 148
	GASValue                exceptionValue;       // 160
	int                     callDepth;            // 180
	std::uint16_t           unk184;               // 184
	bool                    isInFinally : 1;      // 186 (bit 0)
	bool                    isInvalidTarget : 1;  // 186 (bit 1)
	std::uint8_t            unk187;               // 187
	LocalFrameArray         localFrames;          // 188
};
static_assert(offsetof(GASEnvironment, stack) == 0x10, "GASEnvironment::stack offset");
static_assert(offsetof(GASEnvironment, globalRegisters) == 0x50, "GASEnvironment::globalRegisters offset");
static_assert(offsetof(GASEnvironment, target) == 0xE8, "GASEnvironment::target offset");
static_assert(offsetof(GASEnvironment, stringContext) == 0xF0, "GASEnvironment::stringContext offset");
static_assert(offsetof(GASEnvironment, scriptLog) == 0x140, "GASEnvironment::scriptLog offset");
static_assert(offsetof(GASEnvironment, tryBlocks) == 0x148, "GASEnvironment::tryBlocks offset");
static_assert(offsetof(GASEnvironment, exceptionValue) == 0x160, "GASEnvironment::exceptionValue offset");
static_assert(offsetof(GASEnvironment, callDepth) == 0x180, "GASEnvironment::callDepth offset");
static_assert(offsetof(GASEnvironment, localFrames.data) == 0x188, "GASEnvironment::localFrames.data offset");
static_assert(sizeof(GASEnvironment) == 0x1A0, "GASEnvironment size");

// Returns the character's instance name, or the empty builtin string if unnamed.
inline const GASString& GFxASCharacter::GetName()
{
	if (GFxCharacterHandle* handle = GetCharacterHandle()) {
		return handle->name;
	}
	return GetASEnvironment()->GetBuiltin(0);
}

// Per-invocation interpreter state created on the stack of GASActionBuffer::Execute.
class GASExecutionContext
{
public:
	// Copy-on-write holder for the active `with` scope array.
	struct WithStackHolder
	{
		WithStackHolder(GMemoryHeap* a_heap, const GASWithStackArray* a_initial);  // callee at 0xd1c690
		~WithStackHolder();                                                        // callee at 0xd1cc90

		// Appends a `with` scope entry, allocating the backing array on first use.
		void PushBack(const GASWithStackEntry& a_entry)  // callee at 0xd2d0a0
		{
			if (pWithStack == nullptr) {
				pWithStack = static_cast<GASWithStackArray*>(heap->Alloc(sizeof(GASWithStackArray), alignof(GASWithStackArray)));
				pWithStack->data = nullptr;
				pWithStack->size = 0;
				pWithStack->capacity = 0;
			}
			pWithStack->ResizeNoConstruct(pWithStack, pWithStack->size + 1);
			new (&pWithStack->data[pWithStack->size - 1]) GASWithStackEntry(a_entry);
		}

		GMemoryHeap*       heap;       // 00
		GASWithStackArray* pWithStack; // 08
	};
	static_assert(sizeof(WithStackHolder) == 0x10, "WithStackHolder size");

	// Initializes interpreter state and logger for one Execute call.
	GASExecutionContext(
		GASEnvironment*              a_env,
		GFxASCharacter*              a_originalTarget,
		const std::uint8_t*          a_pdata,
		const GASWithStackArray*     a_initialWithStack,
		GASActionBuffer::ExecuteType a_execType)
		: env(a_env)
		, originalTarget(a_originalTarget)
		, pdata(a_pdata)
		, withStack(a_env->stringContext.globalContext->heap, a_initialWithStack)
		, log(originalTarget, nullptr)
	{
		savedLog = env->scriptLog;
		version = static_cast<std::uint8_t>(env->target->GetVersion());
		execType = static_cast<std::uint8_t>(a_execType);
		isFunction2 = (a_execType == GASActionBuffer::kExecFunction2);
		verboseAction = log.verboseAction;
		isVerboseActionErrors = log.IsVerboseActionErrors();
	}

	// Restores the environment's previous logger before member destruction.
	~GASExecutionContext()
	{
		env->scriptLog = savedLog;
	}

	// Moves both program counters to the end of the actions, so nothing more runs.
	void SkipToEnd()
	{
		nextPc = stopPc;
		pc = stopPc;
	}

	void SetTargetOpCode();                                            // callee at 0xd2e570
	void StartDragOpCode();                                            // callee at 0xd2ec50
	void CastObjectOpCode();                                           // callee at 0xd1dfd0
	void ImplementsOpCode();                                           // callee at 0xd28a60
	void EnumerateOpCode(int a_opcode);                                // callee at 0xd1f110
	void InstanceOfOpCode();                                           // callee at 0xd2b000
	void ExtendsOpCode();                                              // callee at 0xd240a0
	void WaitForFrameOpCode(GASActionBuffer* a_buf, int a_opcode);     // callee at 0xd2f210
	void Function2OpCode(GASActionBuffer* a_buf);                      // callee at 0xd25c80
	void Function1OpCode(GASActionBuffer* a_buf);                      // callee at 0xd25770

	GASEnvironment*     env;                        // 00
	GFxASCharacter*     originalTarget;             // 08
	const std::uint8_t* pdata;                      // 10
	GFxActionLogger*    savedLog;                   // 18
	int                 stopPc;                     // 20
	int                 nextPc;                     // 24
	int                 pc;                         // 28
	WithStackHolder     withStack;                  // 30
	GFxActionLogger     log;                        // 40
	std::uint8_t        version;                    // 60
	std::uint8_t        execType;                   // 61
	bool                isVerboseActionErrors : 1;  // 62 (bit 0)
	bool                verboseAction : 1;          // 62 (bit 1)
	bool                isFunction2 : 1;            // 62 (bit 2)
};
static_assert(offsetof(GASExecutionContext, stopPc) == 0x20, "GASExecutionContext::stopPc offset");
static_assert(offsetof(GASExecutionContext, withStack) == 0x30, "GASExecutionContext::withStack offset");
static_assert(offsetof(GASExecutionContext, log) == 0x40, "GASExecutionContext::log offset");
static_assert(offsetof(GASExecutionContext, version) == 0x60, "GASExecutionContext::version offset");
static_assert(sizeof(GASExecutionContext) == 0x68, "GASExecutionContext size");
