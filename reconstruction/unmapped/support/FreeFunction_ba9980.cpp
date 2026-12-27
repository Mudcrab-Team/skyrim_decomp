// Source exposure: binary-analysis (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkEntitySelectorListed: CRASHLOGGER_PDB(59818@2026.10.24); the vftable this function stores at 0x1419fb4d0 has its
// first slot at 0xbaafc0, which the CrashLogger PDB names anonymous_namespace__hkEntitySelectorListed::dtor_140ACC9D0, and its second slot at 0xbab120, a thunk to the map lookup 0xaa6960.
// The model below holds only the vftable pointer and the table those two slots touch, so its size is not CrashLogger's.
// EntityHolderba9980, field10, gap00, Unk_00, Unk_01, map, Calleeaa6680, Calleeaa6d10, Calleeaa6a60, Calleebab130,
// Calleeaa66b0, Calleeaa6510, a_entityList, a_a2, a_entities, a_count, entity, i: GUESS(low) STANDIN
// 0xba9980 Functionba9980
// CI hash: 0xba9980 ?Functionba9980@@YAXPEAX0PEBQEAUEntityHolderba9980@@H@Z
// Adapted bodies: none.
#include "FreeFunction_ba9980.h"

#include <cstdint>

#include "Global20bce08.h"
#include "Objaa6680.h"

// The object whose elements are listed; only the field read for the third argument of 0xbab130 is modelled.
struct EntityHolderba9980
{
    char   gap00[0x10];
    void*  field10;  // 10
};

namespace {

// The stack object: a virtual table pointer followed by the table of listed entities. The two virtual slots are
// declared so the compiler writes the table address; only the observed slots 0xbaafc0 and 0xbab120 are modelled.
class hkEntitySelectorListed
{
public:
    hkEntitySelectorListed() : map{ nullptr, 0, -1 } {}

    virtual void Unk_00();  // slot 0, the entry at 0xbaafc0
    virtual void Unk_01();  // slot 1, the thunk at 0xbab120

    Objaa6680 map;  // 08
};

}  // namespace

void Functionba9980(void* a_entityList, void* a_a2, EntityHolderba9980* const* a_entities, std::int32_t a_count)
{
    void* entity = a_entities[0]->field10;
    hkEntitySelectorListed selector;
    Calleeaa6680(&selector.map, a_a2);
    Calleeaa6d10(&selector.map, &Global20bce08::unk, a_count);
    for (std::int64_t i = 0; i < static_cast<std::int64_t>(a_count); i++)
    {
        Calleeaa6a60(&selector.map, &Global20bce08::unk, a_entities[i], 1);
    }
    Calleebab130(a_entityList, a_a2, entity, &selector);
    Calleeaa66b0(&selector.map, &Global20bce08::unk);
    Calleeaa6510(&selector.map);
}
