// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// IsExitingInteractionQuick: CRASHLOGGER_PDB(59818@2026.10.24)
// Function679300, unk00, unk1B, formType, stateFlags, word: GUESS(low)
// Actor33dc70, ActorStateFlags33dc70: STANDIN GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

// Actor state flag word; the interaction state is the 4-bit field at bits 14 to 17.
struct ActorStateFlags33dc70 {
    ActorStateFlags33dc70(const ActorStateFlags33dc70& other)
        : word(other.word)
    {
    }

    std::uint32_t word;
};

struct Actor33dc70 {
    std::uint8_t          unk00[0x1A];
    std::uint8_t          formType;
    std::uint8_t          unk1B[0xAD];
    ActorStateFlags33dc70 stateFlags;
};
static_assert(offsetof(Actor33dc70, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(Actor33dc70, stateFlags) == 0xC8, "stateFlags sits at 0xC8");

// Unnamed predicate called on the actor before its state is read.
bool Function679300(Actor33dc70* actor);  // 0x679300

// Writes 1.0 to result when the actor is in an exiting interaction state.
bool IsExitingInteractionQuick(Actor33dc70* ref, void* param1, void* param2, double* result);  // compared: 0x33dc70
