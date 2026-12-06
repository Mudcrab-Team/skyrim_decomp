// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names from CrashLogger PDB.
// InventoryEntryData, GetTemper, ActorValueOwner: CRASHLOGGER_PDB(59818@2026.10.24)
// Function229570, Function41e980, BoundObject, object, formType, unk00, unk10, unk18, a_actorValueOwner, a_scale, a_flag: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct BoundObject
{
    std::uint64_t unk00[2];
    std::uint64_t unk10;
    std::uint16_t unk18;
    std::uint8_t formType;
};

static_assert(offsetof(BoundObject, formType) == 0x1A, "BoundObject::formType offset");

class ActorValueOwner
{
public:
    float Function41e980(BoundObject* a_object, float a_temper, float a_scale, bool a_flag);
};

class InventoryEntryData
{
public:
    float GetTemper();
    float Function229570(ActorValueOwner* a_actorValueOwner, float a_scale, bool a_flag);

    BoundObject* object;
};

static_assert(offsetof(InventoryEntryData, object) == 0x00, "InventoryEntryData::object offset");
