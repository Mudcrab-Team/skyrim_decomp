// Source exposure: mixed (pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction written from the pinned image listing; declarations from CommonLibSSE-NG.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript, NativeFunction0: EXE_RTTI
// Variable, type, value, Stack, StackFrame, parent, GetPageForFrame, IVirtualMachine, NativeFunctionBase, MarshallAndDispatch, stub: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Cleanup, UnpackObject, Stub, unk08: GUESS(low) STANDIN
// The dispatcher of a Papyrus native function: it reads the object the script called the function on,
// runs the native callback and stores its result for the script. A null object fails the call.
#pragma once

#include <cstdint>

namespace BSScript
{
    class IVirtualMachine;
    class StackFrame;

    class Variable
    {
    public:
        // Packs a native value for the script; one instantiation per value type.
        template <class T>
        Variable(T a_value, IVirtualMachine& a_vm);
        ~Variable() { Cleanup(); }

        Variable& operator=(Variable&& a_rhs);

        void Cleanup();

        std::uint64_t type;   // 00
        std::uint64_t value;  // 08
    };

    // Reads a native object out of a script value; one instantiation per object type.
    template <class T>
    T* UnpackObject(Variable& a_value, IVirtualMachine& a_vm);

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

    // A native function with no arguments that runs on a script object of type Base and returns R.
    template <class Base, class R>
    class NativeFunction0 : public NativeFunctionBase
    {
    public:
        using Stub = R (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base);

        virtual bool MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                         Variable& a_resultValue, const StackFrame& a_frame) const  // 16
        {
            const Stack* stack = a_frame.parent;
            stack->GetPageForFrame(&a_frame);
            Stub callback = stub;
            Base* base = UnpackObject<Base>(a_baseValue, a_vm);
            if (!base) {
                return false;
            }
            R value = callback(&a_vm, a_stackID, base);
            Variable result(value, a_vm);
            a_resultValue = static_cast<Variable&&>(result);
            return true;
        }

        Stub stub;  // 50
    };
}
