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
#include <cstddef>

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

namespace
{
void Function1ed240(void* a_dest, void* a_src);  // callee at 0x1ed240, declared only
void Function1f2b30(void* a_dest, void* a_src);  // callee at 0x1f2b30, declared only
void Function1f3760(void* a_dest, void* a_src);  // callee at 0x1f3760, declared only
void Function1df0e0(void* a_dest, void* a_src);  // callee at 0x1df0e0, declared only
void Function1d2af0(void* a_dest, void* a_src);  // callee at 0x1d2af0, declared only
void Function1d72b0(void* a_dest, void* a_src);  // callee at 0x1d72b0, declared only
void Function1d9250(void* a_dest, void* a_src);  // callee at 0x1d9250, declared only
void Function1db720(void* a_dest, void* a_src);  // callee at 0x1db720, declared only
void Function1d2340(void* a_dest, void* a_src);  // callee at 0x1d2340, declared only
void Function1d86b0(void* a_dest, void* a_src);  // callee at 0x1d86b0, declared only
void Function1e1260(void* a_dest, void* a_src);  // callee at 0x1e1260, declared only
void Function28b6c0(void* a_self, void* a_src);  // callee at 0x28b6c0, declared only
void* OffsetOrNull(void* a_base, std::size_t a_off)
{
    void* result = reinterpret_cast<void*>(reinterpret_cast<char*>(a_base) + a_off);
    if (a_base == nullptr)
    {
        result = nullptr;
    }
    return result;
}
void* FetchSrc(char* a_self)
{
    return *reinterpret_cast<void* volatile*>(a_self + 0x208);
}
}  // namespace

void TESObjectWEAP::Function28b920()
{
    char* self = reinterpret_cast<char*>(this);
    void* src = *reinterpret_cast<void**>(self + 0x208);
    if (src != nullptr)
    {
        Function1ed240(self + 0x40, reinterpret_cast<char*>(src) + 0x40);
        Function1f2b30(self + 0x78, OffsetOrNull(FetchSrc(self), 0x78));
        Function1f3760(self + 0xB0, OffsetOrNull(FetchSrc(self), 0xB0));
        Function1df0e0(self + 0xC0, OffsetOrNull(FetchSrc(self), 0xC0));
        Function1d2af0(self + 0xD0, OffsetOrNull(FetchSrc(self), 0xD0));
        Function1d72b0(self + 0xE0, OffsetOrNull(FetchSrc(self), 0xE0));
        Function1d9250(self + 0xF8, OffsetOrNull(FetchSrc(self), 0xF8));
        Function1db720(self + 0x110, OffsetOrNull(FetchSrc(self), 0x110));
        Function1d2340(self + 0x128, OffsetOrNull(FetchSrc(self), 0x128));
        Function1d86b0(self + 0x140, OffsetOrNull(FetchSrc(self), 0x140));
        Function1e1260(self + 0x158, OffsetOrNull(FetchSrc(self), 0x158));
        Function28b6c0(this, FetchSrc(self));
    }
}
