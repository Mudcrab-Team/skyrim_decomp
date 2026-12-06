// Source exposure: mixed (pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction written from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript: EXE_RTTI
// Variable, Variable::Cleanup, type, value, TypeInfo, kNone, kObject, kString, kInt, kFloat, kBool, Stack, StackFrame, parent, GetPageForFrame, IVirtualMachine, NativeFunctionBase, MarshallAndDispatch, stub: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NoneVariable, UnpackObject, UnpackArgument, Stub, raw, unk08: GUESS(low) STANDIN
// What the Papyrus native-function dispatchers share: script values, the stack frame they read their
// arguments from, and the per-type helpers that move native values in and out of script values.
#pragma once

#include <cstdint>

namespace BSScript
{
    class IVirtualMachine;
    class StackFrame;

    class TypeInfo
    {
    public:
        enum RawType : std::uint32_t
        {
            kNone = 0,
            kObject = 1,
            kString = 2,
            kInt = 3,
            kFloat = 4,
            kBool = 5
        };

        TypeInfo(RawType a_type)
        {
            raw = 0;
            type = a_type;
        }

        union
        {
            RawType       type;
            std::uint64_t raw;
        };
    };
    static_assert(sizeof(TypeInfo) == 0x8, "TypeInfo size");

    class Variable
    {
    public:
        Variable() :
            type(TypeInfo::kNone),
            value(0)
        {}

        Variable(const Variable& a_rhs) :
            type(TypeInfo::kNone),
            value(0)
        {
            *this = a_rhs;
        }

        // Packs a native value for the script; one instantiation per value type.
        template <class T>
        Variable(T a_value, IVirtualMachine& a_vm);

        ~Variable() { Cleanup(); }

        Variable& operator=(const Variable& a_rhs);

        void Cleanup();

        TypeInfo      type;   // 00
        std::uint64_t value;  // 08
    };
    static_assert(sizeof(Variable) == 0x10, "Variable size");

    // The shared value that stands for "no value".
    const Variable& NoneVariable();

    // Reads a native object out of a script value; one instantiation per object type.
    template <class T>
    T* UnpackObject(Variable& a_value, IVirtualMachine& a_vm);

    // Reads argument a_index of a native call out of the stack frame; one instantiation per argument type.
    template <class T>
    T UnpackArgument(const StackFrame& a_frame, std::uint32_t a_index, std::uint32_t a_page, IVirtualMachine& a_vm);

    class Stack
    {
    public:
        std::uint32_t GetPageForFrame(const StackFrame* a_frame) const;
    };

    class StackFrame
    {
    public:
        Stack* parent;  // 00
    };

    class NativeFunctionBase
    {
    public:
        virtual ~NativeFunctionBase();  // 00

        std::uint8_t unk08[0x48];  // 08
    };
    static_assert(sizeof(NativeFunctionBase) == 0x50, "NativeFunctionBase size");
}
