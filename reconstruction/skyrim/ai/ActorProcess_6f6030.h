// Source exposure: mixed (pinned image listing and community declarations).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// ActorProcess: GUESS(low); the class is the placeholder owner
// AIProcess::high, HighProcessData: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); HighProcessData is a stand-in with only the member the body reads
// LipState, lipState, flags: GUESS(low); stand-in for the object at offset 0x3B8 of HighProcessData, which NG leaves as unk3B8
// StateAccess, Has, State: GUESS(low); accessor over the loaded process data, the body's register shape needs it
// GetLipFileFailed: CRASHLOGGER_PDB(59818@2026.10.24); the CrashLogger name is AIProcess::GetLipFileFailed
#pragma once

#include <cstdint>

class HighProcessData;

struct LipState
{
    std::uint8_t pad00[0xC];
    std::uint32_t flags;
};

class StateAccess
{
public:
    explicit StateAccess(HighProcessData* a_high) : m_high(a_high) {}
    bool Has() const;
    std::uint32_t State() const;

private:
    HighProcessData* m_high;
};

struct HighProcessData
{
    std::uint8_t pad00[0x3B8];
    LipState* lipState;
};

inline bool StateAccess::Has() const
{
    return m_high != nullptr && m_high->lipState != nullptr;
}

inline std::uint32_t StateAccess::State() const
{
    return m_high->lipState->flags & 0x70000000;
}

class ActorProcess
{
public:
    bool GetLipFileFailed() const;  // 0x6f6030

    std::uint8_t pad00[0x10];
    HighProcessData* high;
};
