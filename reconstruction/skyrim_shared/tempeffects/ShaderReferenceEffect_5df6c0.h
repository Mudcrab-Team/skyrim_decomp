// Source exposure: mixed (the image's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Adapted bodies: none
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ShaderReferenceEffect, ReferenceEffect, TESEffectShader, TESObjectREFR, TESForm: EXE_RTTI
// ShaderReferenceEffect::GetAttachRoot, TESEffectShader::sub_140217A50: CRASHLOGGER_PDB(59818@2026.10.24)
// ReferenceEffect::target, ShaderReferenceEffect::flags, ShaderReferenceEffect::effectData, ShaderReferenceEffect::effectShaderData, BSEffectShaderData, NiAVObject, TESForm::formFlags: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ShaderReferenceEffect::Suspend_5df6c0, ShaderReferenceEffect::TestFlag, ShaderReferenceEffect::SetFlag, kSuspendedBit, a_bit, kDeletedOrDisabled, TESForm::IsDeletedOrDisabled, ObjectRefHandle, ObjectRefHandlePtr, a_root, a_shaderData, SlotNN, unk08, unk14, unk3C, unk118: GUESS(low)
// BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, BSHandleRefObject: declared in the included BSPointerHandleLookup.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../refs/BSPointerHandleLookup.h"

class BSEffectShaderData;
class NiAVObject;

class TESForm
{
public:
    static constexpr std::uint32_t kDeletedOrDisabled = 0x820;

    virtual ~TESForm();

    bool IsDeletedOrDisabled() const { return (formFlags & kDeletedOrDisabled) != 0; }

    std::uint8_t  unk08[0x8];  // 08
    std::uint32_t formFlags;   // 10
    std::uint8_t  unk14[0xC];  // 14
};
static_assert(offsetof(TESForm, formFlags) == 0x10, "TESForm::formFlags offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

// The handle of a reference. The copy constructor is written out because the image copies the handle through memory.
template <>
class BSPointerHandle<TESObjectREFR>
{
public:
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}

    std::uint32_t handle;  // 00
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefHandlePtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

class TESEffectShader
{
public:
    void sub_140217A50(NiAVObject* a_root, BSEffectShaderData* a_shaderData);  // callee at 0x26c750; takes the shader off the nodes
};

class ReferenceEffect
{
public:
    virtual void Slot00();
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
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual NiAVObject* GetAttachRoot();  // 3C

    std::uint8_t    unk08[0x30];  // 08
    ObjectRefHandle target;       // 38
    std::uint8_t    unk3C[0xCC];  // 3C
};
static_assert(offsetof(ReferenceEffect, target) == 0x38, "ReferenceEffect::target offset");

class ShaderReferenceEffect : public ReferenceEffect
{
public:
    static constexpr std::uint32_t kSuspendedBit = 6;

    bool TestFlag(std::uint32_t a_bit) const { return ((flags >> a_bit) & 1) != 0; }

    void SetFlag(std::uint32_t a_bit) { flags |= 1 << a_bit; }

    void Suspend_5df6c0();  // compared: 0x5df6c0; virtual slot 37 of the table

    TESEffectShader*    effectData;        // 108
    BSEffectShaderData* effectShaderData;  // 110
    std::uint8_t        unk118[0x18];      // 118
    std::uint32_t       flags;             // 130
};
static_assert(offsetof(ShaderReferenceEffect, effectData) == 0x108, "ShaderReferenceEffect::effectData offset");
static_assert(offsetof(ShaderReferenceEffect, flags) == 0x130, "ShaderReferenceEffect::flags offset");
