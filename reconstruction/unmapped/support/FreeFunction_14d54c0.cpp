// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (the pinned image listing; community headers, CrashLogger PDB names and sibling declarations through the included headers).
// Code origin: reconstruction from the pinned image listing; the parts named below are adapted; the script types come from bsscript/CodeTasklet_14d58f0.h, labelled there.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x14d54c0 Function14d54c0
// Adapted bodies: the identifier, local and member variable cases follow GetVarForArgument in bsscript/CodeTasklet_14d58f0.cpp, adapted there from momusdigital/f4_decomp@ac7151ed (CC0-1.0); the value makers follow bsscript/CodeTasklet_14d3140.cpp
#include "FreeFunction_14d54c0.h"

// Reads the value an operand stands for: a literal, a local variable, the own object, its state or one of its variables.
bool Function14d54c0(const BSScript::Internal::CodeTasklet& a_tasklet, const BSScript::ByteCode::Argument& a_argument, BSScript::Variable& a_value)
{
    using BSScript::ErrorLogger;
    using BSScript::Variable;
    using BSScript::ByteCode::Argument;

    constexpr std::uint32_t kSelfIndex = 0;
    constexpr std::uint32_t kStateIndex = 1;
    constexpr std::uint32_t kFirstVariable = 2;

    bool ok = true;
    switch (a_argument.type) {
    case Argument::kNone:
        a_value = GetNoneValue_14d54c0();
        break;
    case Argument::kIdentifier:
        {
            BSScript::IdentifierName name = { EmptyString() };
            a_argument.GetIdentifier(&name.text);
            char message[BSScript::kErrorTextSize];
            FormatErrorText(message, BSScript::kErrorTextSize, g_identifierFormat, name.text.data);
            char text[BSScript::kErrorTextSize];
            BSScript::FormatError(a_tasklet.pStack, message, ErrorLogger::kError, text, BSScript::kErrorTextSize);
            a_tasklet.rkErrorLogger.PostError(text, ErrorLogger::kError);
            ok = false;
        }
        break;
    case Argument::kString:
        {
            BSScript::IdentifierName literal = { EmptyString() };
            GetStringLiteral_14d54c0(a_argument, &literal.text);
            a_value = MakeString_14d54c0(literal.text);
        }
        break;
    case Argument::kInt:
        {
            std::int32_t literal;
            a_argument.GetIntLiteral(&literal);
            a_value = Variable::MakeInt(literal);
        }
        break;
    case Argument::kFloat:
        {
            float literal;
            GetFloatLiteral_14d54c0(a_argument, &literal);
            a_value = Variable::MakeFloat(literal);
        }
        break;
    case Argument::kBool:
        {
            bool literal;
            GetBoolLiteral_14d54c0(a_argument, &literal);
            a_value = MakeBool_14d54c0(literal);
        }
        break;
    case Argument::kLocalVar:
        {
            std::int32_t index = 0;
            a_argument.GetLocalVarIndex(&index);
            a_value = a_tasklet.pTopFrame->pParent->GetStackFrameVariable(a_tasklet.pTopFrame, index, a_tasklet.uiFrameMemoryPage);
        }
        break;
    case Argument::kMemberVar:
        {
            std::int32_t index = 0;
            a_argument.GetMemberVarIndex(&index);
            switch (static_cast<std::uint32_t>(index)) {
            case kSelfIndex:
                a_value = a_tasklet.pTopFrame->kSelf;
                break;
            case kStateIndex:
                {
                    const BSScript::Object* object = a_tasklet.pTopFrame->kSelf.AsObject().ptr;
                    if (object) {
                        a_value = MakeStateValue_14d54c0(object->sCurrentState, a_tasklet.rkVM);
                    } else {
                        char text[BSScript::kErrorTextSize];
                        BSScript::FormatError(a_tasklet.pStack, g_staticStateReadError_1b2c570, ErrorLogger::kError, text, BSScript::kErrorTextSize);
                        a_tasklet.rkErrorLogger.PostError(text, ErrorLogger::kError);
                        ok = false;
                    }
                }
                break;
            default:
                {
                    const Variable& self = a_tasklet.pTopFrame->kSelf;
                    if (IsObject_14d54c0(self, a_tasklet.rkVM) && !BSScript::IsNoneObject(self)) {
                        a_value = self.AsObject()->GetVariable(index - kFirstVariable);
                    } else {
                        ok = false;
                    }
                }
                break;
            }
        }
        break;
    }
    return ok;
}
