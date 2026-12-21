// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuest, aliases, BGSBaseAlias, aliasName, owningQuest, aliasID, BSFixedString, BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuest::GetAlias: SYMBOLS(tesv-2013-map)
// unk00, unk0C, unk14: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// BSFixedString, _data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct BSFixedString
{
    const char* _data;
};

class BGSBaseAlias
{
public:
    virtual ~BGSBaseAlias();  // 00

    BSFixedString aliasName;  // 08
    void*         owningQuest;  // 10
    std::uint32_t aliasID;      // 18
};
static_assert(offsetof(BGSBaseAlias, aliasID) == 0x18, "aliasID offset");

// BSTArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); flattens the allocator and size bases into one struct
// BSTArrayHeapAllocator::_data, BSTArrayHeapAllocator::_capacity, BSTArrayBase::_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the base members, declared here directly in BSTArray
template <class T>
struct BSTArray
{
    T*            _data;      // 00
    std::uint32_t _capacity;  // 08
    std::uint32_t unk0C;      // 0C
    std::uint32_t _size;      // 10
    std::uint32_t unk14;      // 14
};

// TESQuest, aliases: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the alias array is modelled
// unk00: GUESS(low)
class TESQuest
{
public:
    BGSBaseAlias* GetAlias(std::uint32_t aliasID) const;

    std::uint8_t            unk00[0x58];         // 00
    BSTArray<BGSBaseAlias*> aliases;             // 58
};
static_assert(offsetof(TESQuest, aliases) == 0x58, "aliases offset");
