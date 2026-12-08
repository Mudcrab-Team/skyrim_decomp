// Source exposure: mixed (local binary analysis and public names).
// Code origin: original declarations from local binary analysis; NiPointer::~NiPointer is adapted as labelled below.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"CharmedBaryon/CommonLibSSE-NG","revision":"b93280e832f263dbef44e44cbe2936622a02f91a","source":"ng-slot"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:900
// NiPointer::~NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// Adapted bodies: NiPointer::~NiPointer follows the sibling line above; the remaining bodies are the bounded leaf stubs or written from the listing.
// BSShadowLight: EXE_RTTI
// Unk_03: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// member, padding: GUESS(low); storage names invented for the measured member offset
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstdint>
// Unk_03: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// shadowLightDefault, shadowLightCurrent: GUESS(low); a read-only default at RVA 0x20d9008 copied into a global at RVA 0x34869c0
// NiRefObject, NiPointer, ShadowMapEntry, ShadowMapArray, BSTArrayHeap_Release_ce0ed0, Function155d970: GUESS(low) STANDIN
// NiPointer is declared here because no shared header carries the release shape this unit's destructor needs
// NiRefObject: the deleting destructor calls the second virtual slot; refCount names the first word of the 8-byte field at 0x08
extern const std::uint32_t shadowLightDefault;
extern std::uint32_t shadowLightCurrent;

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    long refCount;  // 08; long is the operand width _InterlockedDecrement takes
};

template <class T>
class NiPointer
{
public:
    ~NiPointer();
    T* ptr;
};

struct ShadowMapEntry
{
    std::uint8_t             unk00[0x40];  // 00
    NiPointer<NiRefObject>   ptr40;        // 40
    NiPointer<NiRefObject>   ptr48;        // 48
    std::uint8_t             unk50[0xF0 - 0x50];  // 50
};
static_assert(sizeof(ShadowMapEntry) == 0xF0, "ShadowMapEntry size");

struct ShadowMapArray
{
    ShadowMapEntry* data;   // 00
    std::uint64_t   unk08;  // 08
    std::uint32_t   size;   // 10
};

void BSTArrayHeap_Release_ce0ed0(ShadowMapArray* a_array);

class BSShadowLight
{
public:
    static void Function155c650();  // compared: 0x155c650
    static void Function155d970(ShadowMapArray* a_array, bool a_free);
    virtual std::uint8_t Unk_03() const;
    // Unk_04, Unk_06, Unk_08: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
    // return type: GUESS(low); the listing returns a zero byte in AL
    virtual std::uint8_t Unk_04();
    virtual std::uint8_t Unk_06();
    virtual std::uint8_t Unk_08();
};
