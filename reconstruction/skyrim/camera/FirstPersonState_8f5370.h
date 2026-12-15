// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and declarations as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// FirstPersonState::FirstPersonSkeleton_140847CA0: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObject::AsNode, NiAVObject::GetObjectByName, BSFixedString, NiNode, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// StringTable1544f0, StringTable1544f0::name1E0, StringTable1544f0::name290, Function1544f0, firstPersonObj, secondPersonObj, Copy36_8f5370, g_copy36_8f5370, unk48: GUESS(low); offsets read from the listing and the CrashLogger layout
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class NiNode;

struct Copy36_8f5370
{
    std::uint8_t data[0x24];
};
extern const Copy36_8f5370 g_copy36_8f5370;

class NiAVObject
{
public:
    virtual ~NiAVObject();
    virtual void Slot01(); virtual void Slot02();
    virtual NiNode* AsNode();
    virtual void Slot04(); virtual void Slot05(); virtual void Slot06(); virtual void Slot07(); virtual void Slot08(); virtual void Slot09();
    virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C(); virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F();
    virtual void Slot10(); virtual void Slot11(); virtual void Slot12(); virtual void Slot13(); virtual void Slot14(); virtual void Slot15();
    virtual void Slot16(); virtual void Slot17(); virtual void Slot18(); virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B();
    virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E(); virtual void Slot1F(); virtual void Slot20(); virtual void Slot21();
    virtual void Slot22(); virtual void Slot23(); virtual void Slot24(); virtual void Slot25(); virtual void Slot26(); virtual void Slot27();
    virtual void Slot28(); virtual void Slot29();
    virtual NiAVObject* GetObjectByName(const BSFixedString& a_name);

    std::uint8_t   unk08[0x40];  // 08
    Copy36_8f5370  unk48;        // 48
};

class NiNode : public NiAVObject
{
};

// String table returned by the singleton getter at 0x1544f0; only the two names the body
// reads are represented.
struct StringTable1544f0
{
    std::uint8_t unknown000[0x1E0];
    BSFixedString name1E0;          // 1E0
    std::uint8_t unknown1E8[0xA8];
    BSFixedString name290;          // 290
};
static_assert(offsetof(StringTable1544f0, name1E0) == 0x1E0, "name1E0 offset");
static_assert(offsetof(StringTable1544f0, name290) == 0x290, "name290 offset");

StringTable1544f0* Function1544f0();

class FirstPersonState
{
public:
    void FirstPersonSkeleton_140847CA0(NiAVObject* a_object);

    std::uint8_t unknown00[0x58];  // 00
    NiAVObject*  firstPersonObj;   // 58
    NiNode*      secondPersonObj;  // 60
    std::uint8_t unknown68[0x28];  // 68
};
static_assert(offsetof(FirstPersonState, firstPersonObj) == 0x58, "firstPersonObj offset");
static_assert(offsetof(FirstPersonState, secondPersonObj) == 0x60, "secondPersonObj offset");
static_assert(offsetof(NiAVObject, unk48) == 0x48, "unk48 offset");
static_assert(sizeof(FirstPersonState) == 0x90, "FirstPersonState size");
