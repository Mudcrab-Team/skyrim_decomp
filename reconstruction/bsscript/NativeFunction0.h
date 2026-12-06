// Source exposure: binary-analysis (the pinned image listing and its RTTI).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NativeFunction0: EXE_RTTI
// The dispatcher reads the arguments, then the object the script called the function on (a null object fails
// the call), runs the native callback and stores its result, or no value, for the script.
#pragma once

#include "NativeFunctionBase.h"

namespace BSScript
{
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
            Variable result = PackObject(value, a_vm);
            a_resultValue = result;
            return true;
        }

        Stub stub;  // 50
    };

    template <class Base>
    class NativeFunction0<Base, void> : public NativeFunctionBase
    {
    public:
        using Stub = void (*)(IVirtualMachine* a_vm, std::uint32_t a_stackID, Base* a_base);

        virtual bool MarshallAndDispatch(Variable& a_baseValue, IVirtualMachine& a_vm, std::uint32_t a_stackID,
                                         Variable& a_resultValue, const StackFrame& a_frame) const  // 16
        {
            const Stack* stack = a_frame.parent;
            stack->GetPageForFrame(&a_frame);
            Stub callback = stub;
            bool success = true;
            Base* base = UnpackObject<Base>(a_baseValue, a_vm);
            if (base) {
                callback(&a_vm, a_stackID, base);
            } else {
                success = false;
            }
            Variable result(NoneVariable());
            a_resultValue = result;
            return success;
        }

        Stub stub;  // 50
    };
}
