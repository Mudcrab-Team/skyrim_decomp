// Source exposure: mixed (local binary analysis, public names and community declarations; CrashLogger PDB names; sibling symbol-file names).
// Code origin: GetType synthesized from const-return template; ForEachAlias reconstructed from the pinned image listing.
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. GetType synthesized from the bounded leaf template; BSReadLockGuard follows community declarations.
// ExtraAliasInstanceArray: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// ForEachAlias: SYMBOLS(fo4-pdb)
// ForEachAlias: SYMBOLS(tesv-2013-map)
// aliases, lock, BGSRefAliasInstanceData, BGSBaseAlias, BSReadWriteLock, BSReadLockGuard: CRASHLOGGER_PDB(59818@2026.10.24)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#pragma once
#include <cstdint>

class BGSBaseAlias;
class BSExtraData;
class TESQuest;

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();
    std::uint32_t writerThread;
    std::uint32_t lockCount;
};

class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& a_lock) : lock(&a_lock) { lock->LockForRead(); }
    ~BSReadLockGuard()
    {
        if (lock) {
            lock->UnlockForRead();
        }
    }

private:
    BSReadWriteLock* lock;
};

struct BGSRefAliasInstanceData
{
    TESQuest* quest;
    BGSBaseAlias* alias;
    void* instancedPackages;
};

template <class T>
class BSTArray
{
public:
    T* begin() const { return _data; }
    T* end() const { return _data + _size; }
    bool empty() const { return _size == 0; }
    std::uint32_t size() const { return _size; }

    T* _data;
    std::uint32_t _capacity;
    std::uint32_t pad0C;
    std::uint32_t _size;
    std::uint32_t pad14;
};

enum class ForEachResult : std::uint32_t
{
    kStop = 0,
    kContinue = 1
};

class ForEachAliasVisitor
{
public:
    virtual ~ForEachAliasVisitor();
    virtual ForEachResult Visit(BGSBaseAlias* a_alias) = 0;
};

// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
class ExtraAliasInstanceArray
{
public:
    virtual std::uint32_t GetType() const;
    void ForEachAlias(ForEachAliasVisitor& a_visitor);

    BSExtraData* next;
    BSTArray<BGSRefAliasInstanceData*> aliases;
    BSReadWriteLock lock;
};
