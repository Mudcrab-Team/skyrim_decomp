// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// ActorValueMeter, ActorValueMeter::ctor, HUDMeter, HUDMeter::HUDMeter, actorValue: CRASHLOGGER_PDB(59818@2026.10.24)
// HUDMeter unk08 to unk40, ActorValueMeter a_unk: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Minimal stand-in for the base; only the pieces the constructor relies on are declared.
class HUDMeter
{
public:
    HUDMeter();
    virtual ~HUDMeter();      // 00

    std::uint64_t unk08;      // 08
    std::uint64_t unk10;      // 10
    std::uint64_t unk18;      // 18
    std::uint64_t unk20;      // 20
    std::uint64_t unk28;      // 28
    std::uint64_t unk30;      // 30
    std::uint64_t unk38;      // 38
    std::uint64_t unk40;      // 40
};

class ActorValueMeter : public HUDMeter
{
public:
    ActorValueMeter(void* a_unk, std::uint32_t a_actorValue);

    std::uint32_t actorValue;  // 48
};
static_assert(offsetof(ActorValueMeter, actorValue) == 0x48, "ActorValueMeter::actorValue offset");
