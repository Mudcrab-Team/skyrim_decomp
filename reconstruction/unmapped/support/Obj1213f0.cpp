// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1213f0 Obj1213f0::Function1213f0
// CI hash: 0x1213f0 ?Function1213f0@Obj1213f0@@QEBAPEAPEAX_K@Z
// 0x121400 Obj1213f0::Function121400
// CI hash: 0x121400 ?Function121400@Obj1213f0@@SA_JXZ
// 0x121430 Obj1213f0::Function121430
// CI hash: 0x121430 ?Function121430@Obj1213f0@@SAXXZ
// 0x1218c0 Obj1213f0::Function1218c0
// CI hash: 0x1218c0 ?Function1218c0@Obj1213f0@@SA_NXZ
// 0x121a50 Obj1213f0::Function121a50
// CI hash: 0x121a50 ?Function121a50@Obj1213f0@@SA_JXZ
// Adapted bodies: none.
#include "Obj1213f0.h"

// Returns the address of one entry of the static list; the object itself is not used.
void** Obj1213f0::Function1213f0(std::uint64_t a_index) const
{
    return g_unk369adc8.unk00 + a_index;
}

// Returns the number of entries.
std::int64_t Obj1213f0::Function121400()
{
    return g_unk369adc8.unk08 - g_unk369adc8.unk00;
}

// Empties the list and keeps its storage.
void Obj1213f0::Function121430()
{
    g_unk369adc8.unk08 = g_unk369adc8.unk00;
}

// Whether the list has unused storage.
bool Obj1213f0::Function1218c0()
{
    return g_unk369adc8.unk10 != g_unk369adc8.unk08;
}

// Returns the number of entries the storage holds.
std::int64_t Obj1213f0::Function121a50()
{
    return g_unk369adc8.unk10 - g_unk369adc8.unk00;
}
