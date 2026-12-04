// Source exposure: mixed (community headers; the image's run-time type information; the pinned image listing).
// Code origin: original; the listing, CommonLibSSE-NG declarations and the image's class names only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSScript::NativeFunction0, ActiveEffect, Actor, BGSBaseAlias, BGSListForm, BGSLocAlias, BGSLocation, BGSRefAlias, BGSScene, BGSVoiceType, EffectSetting, TESClass, TESFaction, TESForm, TESKey, TESNPC, TESObjectARMO, TESObjectCELL, TESObjectREFR, TESPackage, TESQuest, TESRace, TESShout, TESWorldSpace: EXE_RTTI
// BSScript, BSScript::IFunction, BSScript::NF_util::NativeFunctionBase, NativeFunctionBase::MarshallAndDispatch, BSScript::Variable, Variable::Cleanup, BSScript::StackFrame, StackFrame::parent, BSScript::Stack, Stack::GetPageForFrame, BSScript::Internal::VirtualMachine, VMStackID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NativeFunctionBase::_name, _objName, _stateName, _retType, _descTable, _isStatic, _isCallableFromTasklet, _isLatent, _pad43, _userFlags, _docString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); member types reduced to plain words of their size
// Function, function, Unpack, Pack, Slot00 through Slot15, unk08: GUESS(low)
// Adapted bodies: BSScript::Variable::~Variable from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/V/Variable.cpp:43 (MIT), without its clearing of the object
#pragma once

#include <cstdint>
#include <memory>

class ActiveEffect;
class Actor;
class BGSBaseAlias;
class BGSListForm;
class BGSLocAlias;
class BGSLocation;
class BGSRefAlias;
class BGSScene;
class BGSVoiceType;
class EffectSetting;
class TESClass;
class TESFaction;
class TESForm;
class TESKey;
class TESNPC;
class TESObjectARMO;
class TESObjectCELL;
class TESObjectREFR;
class TESPackage;
class TESQuest;
class TESRace;
class TESShout;
class TESWorldSpace;

namespace BSScript
{
    using VMStackID = std::uint32_t;

    namespace Internal
    {
        class VirtualMachine;
    }

    class StackFrame;

    class Stack
    {
    public:
        std::uint32_t GetPageForFrame(const StackFrame* a_frame) const;

        static std::uint32_t GetPageForFrame(const Stack* a_stack, const StackFrame* a_frame) { return a_stack->GetPageForFrame(a_frame); }
    };

    class StackFrame
    {
    public:
        Stack* parent;  // 00
    };

    class Variable
    {
    public:
        ~Variable() { Cleanup(); }

        void Cleanup();

        Variable& operator=(const Variable& a_rhs);

        std::uint64_t unk00;  // 00
        std::uint64_t unk08;  // 08
    };

    class IFunction
    {
    public:
        virtual ~IFunction();  // 00
        virtual void Slot01();
        virtual void Slot02();
        virtual void Slot03();
        virtual void Slot04();
        virtual void Slot05();
        virtual void Slot06();
        virtual void Slot07();
        virtual void Slot08();
        virtual void Slot09();
        virtual void Slot0A();
        virtual void Slot0B();
        virtual void Slot0C();
        virtual void Slot0D();
        virtual void Slot0E();
        virtual void Slot0F();
        virtual void Slot10();
        virtual void Slot11();
        virtual void Slot12();
        virtual void Slot13();
        virtual void Slot14();
        virtual void Slot15();

        std::uint64_t unk08;  // 08
    };

    namespace NF_util
    {
        class NativeFunctionBase : public IFunction
        {
        public:
            virtual bool MarshallAndDispatch(Variable& a_baseValue, Internal::VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue,
                const StackFrame& a_frame) const = 0;  // 16

            std::uint64_t _name;                   // 10
            std::uint64_t _objName;                // 18
            std::uint64_t _stateName;              // 20
            std::uint64_t _retType;                // 28
            std::uint64_t _descTable[2];           // 30
            bool          _isStatic;               // 40
            bool          _isCallableFromTasklet;  // 41
            bool          _isLatent;               // 42
            std::uint8_t  _pad43;                  // 43
            std::uint32_t _userFlags;              // 44
            std::uint64_t _docString;              // 48
        };
        static_assert(sizeof(NativeFunctionBase) == 0x50, "NativeFunctionBase size");
    }

    // A native with no arguments, called on an object of type BASE.
    template <class BASE, class RESULT>
    class NativeFunction0 : public NF_util::NativeFunctionBase
    {
    public:
        using Function = RESULT (*)(Internal::VirtualMachine* a_vm, VMStackID a_stackID, BASE* a_base);

        bool MarshallAndDispatch(Variable& a_baseValue, Internal::VirtualMachine& a_vm, VMStackID a_stackID, Variable& a_resultValue,
            const StackFrame& a_frame) const override
        {
            // The argument page is fetched for every arity; with no arguments it goes unused.
            Stack::GetPageForFrame(a_frame.parent, std::addressof(a_frame));
            Function call = function;
            BASE*    base = Unpack(a_baseValue, a_vm);
            if (!base) {
                return false;
            }
            RESULT   value = call(std::addressof(a_vm), a_stackID, base);
            Variable result = Pack(value, a_vm);
            a_resultValue = result;
            return true;
        }

        // guess: the image keeps one copy of these helpers per script source file, so the unit declares them per instance
        static BASE*    Unpack(Variable& a_value, Internal::VirtualMachine& a_vm);
        static Variable Pack(RESULT a_result, Internal::VirtualMachine& a_vm);

        Function function;  // 50
    };
}
