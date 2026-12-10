// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Actor, VM, TESNPC, baseForm, kRankTable, ReportError: GUESS(low); stand-in members and classes
// GetRelationshipRank: CRASHLOGGER_PDB(59818@2026.10.24); the name there is papyrus::Actor::GetRelationshipRank
// GetRelationshipRankIndex: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

class VM
{
public:
    virtual void unk00();
    virtual void unk01();
    virtual void ReportError(const char* a_message, std::uint32_t a_stackId, int a_severity);
};

class TESNPC
{
public:
    static int GetRelationshipRankIndex(TESNPC* a_first, TESNPC* a_second);
};

extern const int kRankTable[];

class Actor
{
public:
    static int GetRelationshipRank(VM* a_vm, std::uint32_t a_stackId, Actor* a_first, Actor* a_second);  // compared: 0xa01190

    std::uint8_t pad00[0x40];
    TESNPC* baseForm;
};
