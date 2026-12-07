// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Code origin: original; the listing and community declarations only; written for this reconstruction from the listing; names from the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// 0x28e810 TESObjectWEAP::GetPlayable
// 0x28e7f0 TESObjectWEAP::GetObjectTypeName
// 0x28e7b0 TESObjectWEAP::GetDescriptionOwnerFile
// 0x28e500 TESObjectWEAP::~TESObjectWEAP
// 0x28c020 TESObjectWEAP::Function28c020
// 0x28c260 TESObjectWEAP::Function28c260
// 0x28e7d0 TESObjectWEAP::GetNumProjectiles
// g_defaultNumProjectiles: GUESS(low); the byte returned when the weapon has no ranged data
// 0x28baf0 TESObjectWEAP::Function28baf0
#include "TESObjectWEAP.h"
#include <intrin.h>

std::uint8_t TESObjectWEAP::GetNumProjectiles() const
{
    if (rangedData) {
        return rangedData->numProjectiles;
    }
    return g_defaultNumProjectiles;
}

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
TESObjectWEAP::TESObjectWEAP()
{
}

bool TESObjectWEAP::GetPlayable() const
{
    return ~(unk19E >> 7) & 1;
}

const char* TESObjectWEAP::GetObjectTypeName() const
{
    return kObjectTypeNames[static_cast<std::uint32_t>(unk19D)];
}

TESFile* TESObjectWEAP::GetDescriptionOwnerFile() const
{
    return ResolveOwnerFile(unknown208 != nullptr ? unknown208 : this, 0xFFFFFFFFu);
}

void* TESObjectWEAP::Function28c020()
{
    if (impactDataSet) {
        return ImpactDataSetFunction31e710(impactDataSet);
    }
    return nullptr;
}

std::uint32_t TESObjectWEAP::Function28c260()
{
    std::int32_t index = unk19D;
    return (index >= -1 && index < 7) + 1;
}


// TESObjectWEAP::Function28baf0: GUESS(low); the flag bit 0x20 at 19E gates a value read from 19C
std::uint32_t TESObjectWEAP::Function28baf0() const
{
    if (unk19E & 0x20) {
        std::uint32_t v = static_cast<std::uint32_t>(unk19C) + 0x2E;
        return v >= 0x35 ? 0x34 : v;
    }
    return 0xFFFFFFFFu;
}

void Function28E5F0(void* a_arg);
bool Function1CDD10(void* a_this, void* a_arg, std::uint32_t a_value);
extern std::uint32_t g_unk14369AC98;
extern std::uint8_t g_unk14369A810;
void* FunctionCDE250(void* a_mgr, std::uint32_t a_size, std::uint32_t a_arg2, std::uint32_t a_arg3);
void FunctionCDE810(void* a_mgr, std::uint32_t* a_flag);
extern const std::uint8_t g_unk207b170;


// Code origin: original reconstruction from the pinned image listing
// 0x28bc20 TESObjectWEAP::Function28bc20
void TESObjectWEAP::Function28bc20(std::uint8_t a_value)
{
    if (a_value != g_unk207b170 && !rangedData) {
        if (g_unk14369AC98 != 2) {
            FunctionCDE810(&g_unk14369A810, &g_unk14369AC98);
        }
        rangedData = reinterpret_cast<RangedData*>(FunctionCDE250(&g_unk14369A810, 0x1C, 0, 0));
    }
    if (rangedData) {
        rangedData->numProjectiles = static_cast<std::int8_t>(a_value);
    }
}
// Code origin: original reconstruction from the pinned image listing
// 0x28da20 TESObjectWEAP::Function28da20
bool TESObjectWEAP::Function28da20(void* a_arg)
{
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x2E9) != 0 &&
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x2A0) < 0x70) {
        Function28E5F0(a_arg);
    }
    bool result = Function1CDD10(this, a_arg, 0x70);
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x2E9) != 0) {
        Function28E5F0(a_arg);
    }
    return result;
}

// Code origin: original reconstruction from the pinned image listing
// 0x28da90 TESObjectWEAP::Function28da90
bool TESObjectWEAP::Function28da90(void* a_arg)
{
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x2E9) != 0 &&
        *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x2A0) < 0x90) {
        static_cast<TESObjectWEAP*>(a_arg)->Function28e6a0();
    }
    bool result = Function1CDD10(this, a_arg, 0x90);
    if (*reinterpret_cast<std::uint8_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x2E9) != 0) {
        static_cast<TESObjectWEAP*>(a_arg)->Function28e6a0();
    }
    return result;
}

// Code origin: original reconstruction from the pinned image listing
// 0x28e6a0 TESObjectWEAP::Function28e6a0
void TESObjectWEAP::Function28e6a0()
{
    // endian swap of stored field
    static auto SwapU32 = [](std::uint32_t a_value) {
        return _byteswap_ulong(a_value); // endian swap of stored field
    };
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x04) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x04));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x08) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x08));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x10) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x10));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x14) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x14));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x18) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x18));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x1C) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x1C));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x34) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x34));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x38) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x38));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x3C) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x3C));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x40) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x40));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x44) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x44));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x48) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x48));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x4C) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x4C));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x50) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x50));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x54) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x54));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x58) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x58));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x5C) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x5C));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x60) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x60));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x64) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x64));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x68) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x68));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x6C) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x6C));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x70) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x70));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x74) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x74));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x78) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x78));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x7C) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x7C));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x80) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x80));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x84) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x84));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x88) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x88));
    *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x8C) = SwapU32(*reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x8C));
}

