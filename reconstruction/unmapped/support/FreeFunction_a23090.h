// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; declarations and names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: TypeInfo::IsArray, TypeInfo::IsObjectArray and TypeInfo::GetUnmangledRawType follow CommonLibSSE-NG@b93280e src/RE/T/TypeInfo.cpp (MIT).
// SkyrimScript::DelayFunctor, SkyrimScript::DelayFunctor::operator(), SkyrimScript::DelayFunctor::stackID: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// SkyrimScript::AddRemoveConstraintFunctor: EXE_RTTI
// BSScript::TypeInfo, BSScript::TypeInfo::RawType, kNone, kObject, kString, kInt, kFloat, kBool, kNoneArray, kObjectArray, kStringArray, kIntArray, kFloatArray, kBoolArray, kArraysEnd, IsBuiltinArray, IsObjectArray, IsArray, GetUnmangledRawType, BSScript::Variable, BSScript::Variable::Cleanup, BSScript::IVirtualMachine, BSScript::IVirtualMachine::TraceStack, BSScript::Severity, BSScript::Severity::kError, BSTSmartPointer, NiPoint3, NiAVObject, NiAVObject::GetObjectByName, TESForm, TESForm::GetFormEditorID, TESForm::GetFormID, TESForm::formID, TESObjectCELL, TESObjectCELL::GetbhkWorld, TESObjectREFR, TESObjectREFR::Get3D2, TESObjectREFR::parentCell, ObjectRefHandle, bhkWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// BSFixedString: from the merged header bscore/BSFixedString.h, labelled there
// BSHandleRefObject, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0: from the merged header skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// RefrPointer17ebe0, FormatMessage_118990, CreateOrRemoveConstraint_1053d20, PackBool, SetBool, kErrNoNode_199f320, kErrNo3D_199f358, kErrNoFirstRef_199f380, kErrNoSecondRef_199f3d0, pos1, pos2, nodeName1, nodeName2, ref1Handle, ref2Handle, vm, remove, refCount, ptr, type, raw, value, Slot01 to Slot31, unk08, unk18, unk30, x, y, z: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

class bhkWorld;
class TESObjectCELL;
class TESObjectREFR;

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using RefrPointer17ebe0 = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

struct NiPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3) == 0x0C, "NiPoint3 size");

class NiAVObject
{
public:
    virtual ~NiAVObject();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);  // 2A
};

class TESObjectCELL
{
public:
    bhkWorld* GetbhkWorld() const;  // compared callee: 0x2be9b0
};

class TESForm
{
public:
    virtual ~TESForm();     // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual const char* GetFormEditorID() const;  // 32

    std::uint32_t GetFormID() const { return formID; }

    std::uint8_t  unk08[0x0C];  // 08
    std::uint32_t formID;       // 14
    std::uint8_t  unk18[0x08];  // 18
};
static_assert(offsetof(TESForm, formID) == 0x14, "TESForm::formID offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    NiAVObject* Get3D2() const;  // compared callee: 0x2ebce0

    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

namespace BSScript
{
    enum class Severity : std::uint32_t
    {
        kError = 2
    };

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
            kBool = 5,

            kNoneArray = 10,
            kObjectArray = 11,
            kStringArray = 12,
            kIntArray = 13,
            kFloatArray = 14,
            kBoolArray = 15,

            kArraysEnd
        };

        TypeInfo(RawType a_type)
        {
            raw = 0;
            type = a_type;
        }

        bool IsBuiltinArray() const { return static_cast<std::uint32_t>(type - kObjectArray) <= kBoolArray - kObjectArray; }
        bool IsObjectArray() const { return type >= kArraysEnd && (type & kObject) != 0; }
        bool IsArray() const { return IsBuiltinArray() || IsObjectArray(); }

        RawType GetUnmangledRawType() const
        {
            if (type < kArraysEnd) {
                return type;
            }
            return IsArray() ? kObjectArray : kObject;
        }

        union
        {
            RawType       type;
            std::uint64_t raw;
        };
    };
    static_assert(sizeof(TypeInfo) == 0x08, "TypeInfo size");

    class Variable
    {
    public:
        explicit Variable(const TypeInfo& a_type) :
            type(a_type),
            value(0)
        {}

        ~Variable() { Cleanup(); }

        void Cleanup();

        void SetBool(bool a_value)
        {
            if (type.GetUnmangledRawType() == TypeInfo::kBool) {
                value = a_value ? 1u : 0u;
            }
        }

        TypeInfo      type;   // 00
        std::uint64_t value;  // 08
    };
    static_assert(sizeof(Variable) == 0x10, "Variable size");

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();  // 00
        virtual void Slot01();       // 01
        virtual void TraceStack(const char* a_str, std::uint32_t a_stackID, Severity a_severity = Severity::kError);  // 02
    };

    inline Variable PackBool(bool a_value)
    {
        const TypeInfo type(TypeInfo::kBool);
        Variable       result(type);
        result.SetBool(a_value);
        return result;
    }
}

template <class T>
class BSTSmartPointer
{
public:
    T* operator->() const { return ptr; }

    T* ptr;  // 00
};

int FormatMessage_118990(char* a_buffer, std::size_t a_size, const char* a_format, ...);  // compared callee: 0x118990

void CreateOrRemoveConstraint_1053d20(void* a_unk, NiAVObject* a_root1, NiAVObject* a_root2, NiAVObject* a_node1,
                                      NiAVObject* a_node2, const NiPoint3* a_pos1, const NiPoint3* a_pos2,
                                      bhkWorld* a_world, bool a_remove);  // compared callee: 0x1053d20

extern const char kErrNoNode_199f320[];
extern const char kErrNo3D_199f358[];
extern const char kErrNoFirstRef_199f380[];
extern const char kErrNoSecondRef_199f3d0[];

namespace SkyrimScript
{
    class DelayFunctor
    {
    public:
        virtual ~DelayFunctor();                  // 00
        virtual BSScript::Variable operator()();  // 01

        long          refCount;  // 08
        std::uint32_t stackID;   // 0C
    };
    static_assert(sizeof(DelayFunctor) == 0x10, "DelayFunctor size");

    // Adds or removes a Havok constraint between named nodes on two object references.
    class AddRemoveConstraintFunctor : public DelayFunctor
    {
    public:
        BSScript::Variable operator()() override;  // 01, compared: 0xa23090

        NiPoint3                                   pos1;        // 10
        NiPoint3                                   pos2;        // 1C
        BSFixedString                              nodeName1;   // 28
        BSFixedString                              nodeName2;   // 30
        ObjectRefHandle                            ref1Handle;  // 38
        ObjectRefHandle                            ref2Handle;  // 3C
        BSTSmartPointer<BSScript::IVirtualMachine> vm;          // 40
        bool                                       remove;      // 48
    };
    static_assert(offsetof(AddRemoveConstraintFunctor, pos1) == 0x10, "AddRemoveConstraintFunctor::pos1 offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, pos2) == 0x1C, "AddRemoveConstraintFunctor::pos2 offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, nodeName1) == 0x28, "AddRemoveConstraintFunctor::nodeName1 offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, nodeName2) == 0x30, "AddRemoveConstraintFunctor::nodeName2 offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, ref1Handle) == 0x38, "AddRemoveConstraintFunctor::ref1Handle offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, ref2Handle) == 0x3C, "AddRemoveConstraintFunctor::ref2Handle offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, vm) == 0x40, "AddRemoveConstraintFunctor::vm offset");
    static_assert(offsetof(AddRemoveConstraintFunctor, remove) == 0x48, "AddRemoveConstraintFunctor::remove offset");
}
