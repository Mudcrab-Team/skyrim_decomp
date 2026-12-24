// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ExtraAliasInstanceArray: EXE_RTTI
// ExtraAliasInstanceArray::aliases, ExtraAliasInstanceArray::lock, BGSRefAliasInstanceData::quest, BGSRefAliasInstanceData::alias, BGSBaseAlias::aliasID, TESForm, TESQuest, BSExtraData, BSExtraData::next, BSReadWriteLock::LockForRead, BSReadWriteLock::UnlockForRead, BSReadLockGuard: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSRefAliasInstanceData, BGSBaseAlias, BSReadWriteLock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; partial view, only what this function reads
// BGSSaveGameBuffer: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; partial view, only what this function reads
// BGSSaveGameBuffer::SaveForm, BGSSaveGameBuffer::SaveDataEndian: CRASHLOGGER_PDB(59818@2026.10.24)
// BGSSaveGameBuffer::SaveVariable, BGSSaveGameBuffer::SaveNumber, ExtraAliasInstanceArray::Function1885a0, ExtraAliasInstanceArray::GetAliasID, AliasArray, AliasArray::data, AliasArray::capacity, AliasArray::size, BGSBaseAlias::unk00, BSReadWriteLock::unk00, held, kNoAlias, a_*, count, entry, entries: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140390000_2_f4.cpp:434 resembles BSReadLockGuard::BSReadLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1409c0000_e_f4.cpp:500 resembles BSReadLockGuard::~BSReadLockGuard (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

class TESForm;

class BSReadWriteLock
{
public:
    void LockForRead();    // callee at 0xce3250
    void UnlockForRead();  // callee at 0xce3510

    std::uint32_t unk00[2];  // 00
};

// Holds the lock for reading for the length of a scope.
class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : held(&a_lock) { held->LockForRead(); }

    ~BSReadLockGuard()
    {
        if (held) {
            held->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* held;  // 00
};

class BGSSaveGameBuffer
{
public:
    void SaveVariable(std::uint32_t a_value);                                                                        // callee at 0x639cd0
    void SaveForm(TESForm* a_form, std::uint32_t a_flags);                                                           // callee at 0x639b00
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_swapSize, std::uint32_t a_flags);  // callee at 0x639f00

    // Writes one number in the save's byte order.
    void SaveNumber(const std::uint32_t& a_value) { SaveDataEndian(&a_value, sizeof(a_value), sizeof(a_value), 0); }
};

class BGSBaseAlias
{
public:
    std::uint8_t  unk00[0x18];  // 00
    std::uint32_t aliasID;      // 18
};
static_assert(offsetof(BGSBaseAlias, aliasID) == 0x18, "BGSBaseAlias::aliasID offset");

struct BGSRefAliasInstanceData
{
    TESForm*      quest;  // 00
    BGSBaseAlias* alias;  // 08
};

class BSExtraData
{
public:
    virtual ~BSExtraData();  // 00

    BSExtraData* next;  // 08
};

class ExtraAliasInstanceArray : public BSExtraData
{
public:
    struct AliasArray
    {
        BGSRefAliasInstanceData** data;      // 00
        std::uint64_t             capacity;  // 08
        std::uint32_t             size;      // 10
    };

    static constexpr std::uint32_t kNoAlias = 0xFFFFFFFF;

    ~ExtraAliasInstanceArray() override;

    void Function1885a0(BGSSaveGameBuffer* a_buffer);  // compared: 0x1885a0

    AliasArray      aliases;  // 10
    BSReadWriteLock lock;     // 28

private:
    static std::uint32_t GetAliasID(const BGSRefAliasInstanceData* a_entry);
};
static_assert(offsetof(ExtraAliasInstanceArray, lock) == 0x28, "ExtraAliasInstanceArray::lock offset");
static_assert(sizeof(ExtraAliasInstanceArray) == 0x30, "ExtraAliasInstanceArray size");
