// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// BGSEntryPointFunctionData, BGSEntryPointFunctionData::GetType, BGSEntryPointFunctionDataText, BGSEntryPointFunctionDataText::text, BSFixedString, BSFixedString::data, BSStringT: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); reduced to the members the body reads
// BGSEntryPointPerkEntry, BGSEntryPointPerkEntry::SetText: CRASHLOGGER_PDB(59818@2026.10.24)
// BSStringT::Set, g_unk209a208: GUESS(low); the decorated name of the callee is the reconstruction's, the callee and the dword are the addresses the listing calls and reads
#pragma once

#include <cstddef>
#include <cstdint>

// the dword the byte argument is compared with; the listing reads it at 0x209a208 and no name is published
extern std::uint32_t g_unk209a208;

class BSFixedString
{
public:
    // the call at 0x20d100, not compared here
    const char* data() const;
};

class BSStringT
{
public:
    // the call at 0x10d710, not compared here
    bool Set(const char* a_str, std::uint32_t a_len);
};

class BGSEntryPointFunctionData
{
public:
    virtual ~BGSEntryPointFunctionData();  // 00
    virtual std::int32_t GetType() const;  // 01
};

class BGSEntryPointFunctionDataText : public BGSEntryPointFunctionData
{
public:
    BSFixedString text;  // 08
};
static_assert(sizeof(BGSEntryPointFunctionDataText) == 0x10, "text data size");
static_assert(offsetof(BGSEntryPointFunctionDataText, text) == 0x08, "text sits at 08");

class BGSEntryPointPerkEntry
{
public:
    // four arguments; the first is compared with 6, the second with the dword above and used as
    // the count of the argument list, the fourth carries the text
    void SetText(std::int32_t a_kind, std::uint8_t a_numArgs, BSStringT** a_args,
                 BGSEntryPointFunctionDataText* a_data);  // compared: 0x38e030
};
