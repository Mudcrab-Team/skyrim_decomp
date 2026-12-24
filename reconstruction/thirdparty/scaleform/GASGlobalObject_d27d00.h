// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GASValue::DropRefs: CRASHLOGGER_PDB(59818@2026.10.24)
// GASGlobalObject_d27d00, GASGlobalObject_d27d00::GetMemberRaw, GASGlobalObject_d27d00::GetMemberRaw_d12990, GASGlobalObject_d27d00::unk00, GASGlobalObject_d27d00::movie, GASMovieRoot_d27d00, GASMovieRoot_d27d00::unk000, GASMovieRoot_d27d00::mode: GUESS(low) STANDIN
// GASString_d27d00, GASString_d27d00::node, GASGlobalContext_d27d00, GASGlobalContext_d27d00::unk000, GASGlobalContext_d27d00::modeName, GASStringContext_d27d00, GASStringContext_d27d00::globalContext: GUESS(low) STANDIN
// GASValue_d27d00, GASValue_d27d00::type, GASValue_d27d00::unk01, GASValue_d27d00::boolValue, GASValue_d27d00::SetUndefined, GASValue_d27d00::SetBool, GASValue_d27d00::kUndefined, GASValue_d27d00::kBoolean, a_context, a_name, a_value, a_flag, mode: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct GASString_d27d00
{
    void* node;  // 00
};

struct GASGlobalContext_d27d00
{
    std::uint8_t unk000[0x248];  // 000
    GASString_d27d00 modeName;   // 248
};

struct GASStringContext_d27d00
{
    GASGlobalContext_d27d00* globalContext;  // 00
};

struct GASValue_d27d00
{
    static constexpr std::uint8_t kUndefined = 0;
    static constexpr std::uint8_t kBoolean = 2;

    void DropRefs();  // callee, declared only

    void SetUndefined()
    {
        DropRefs();
        type = kUndefined;
    }

    void SetBool(bool a_flag)
    {
        DropRefs();
        type = kBoolean;
        boolValue = a_flag;
    }

    std::uint8_t type;      // 00
    std::uint8_t unk01[7];  // 01
    bool boolValue;         // 08
};

struct GASMovieRoot_d27d00
{
    std::uint8_t unk000[0x558];  // 000
    std::uint8_t mode;           // 558
};

struct GASGlobalObject_d27d00
{
    // Answers one built-in member from the movie's state; every other name goes to the
    // generic lookup.
    bool GetMemberRaw(GASStringContext_d27d00* a_context, const GASString_d27d00& a_name,
                      GASValue_d27d00* a_value);  // compared: 0xd27d00
    bool GetMemberRaw_d12990(GASStringContext_d27d00* a_context, const GASString_d27d00& a_name,
                             GASValue_d27d00* a_value);  // callee, declared only

    std::uint8_t unk00[0x48];     // 00
    GASMovieRoot_d27d00* movie;  // 48
};
