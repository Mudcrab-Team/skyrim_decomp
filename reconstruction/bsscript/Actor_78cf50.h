// Source exposure: mixed (CrashLogger PDB names; the executable's RTTI; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none known. The origin check reports BSTSmartPointer::BSTSmartPointer and BSTSmartPointer::operator-> as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BSTSmartPointer.h:44 and include/RE/B/BSTSmartPointer.h:204 (MIT); the header's destructor follows, same shape, include/RE/B/BSTSmartPointer.h:107 (BSTSmartPointer::~BSTSmartPointer) (MIT); those files were not opened while drafting; nothing was adapted from them.
// Actor, TESObjectREFR: EXE_RTTI
// Actor::GetMountInteraction, MountInteraction: CRASHLOGGER_PDB(59818@2026.10.24)
// ExtraDataList, HasType, _lock, BSReadWriteLock, LockForRead, UnlockForRead, BSReadLockGuard, extraList, BSTSmartPointer, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor::Function78cf50, ExtraDataList::HasTypeUnlocked1573e0, kMountInteractionExtraType, MountInteraction::Slot08, MountInteraction::AddReference, MountInteraction::Release, MountInteraction::references, guarded, locker, lockState, interaction, held, unk*: GUESS(low)
#pragma once

#include <cstdint>
#include <intrin.h>

class BSReadWriteLock
{
public:
    void LockForRead();
    void UnlockForRead();

    std::uint64_t lockState;
};

class BSReadLockGuard
{
public:
    explicit BSReadLockGuard(BSReadWriteLock& lockToHold) :
        guarded(&lockToHold)
    {
        guarded->LockForRead();
    }

    ~BSReadLockGuard()
    {
        if (guarded) {
            guarded->UnlockForRead();
        }
    }

    BSReadWriteLock* guarded;
};

class ExtraDataList
{
public:
    // the presence test without taking the list's lock
    bool HasTypeUnlocked1573e0(std::uint32_t extraType) const;

    bool HasType(std::uint32_t extraType)
    {
        BSReadLockGuard locker(_lock);
        return HasTypeUnlocked1573e0(extraType);
    }

    // 00
    std::uint8_t    unk00[0x18];
    // 18
    BSReadWriteLock _lock;
};

class MountInteraction
{
public:
    virtual ~MountInteraction();  // 00
    virtual void Unk01();         // 01
    virtual void Unk02();         // 02
    virtual void Unk03();         // 03
    virtual void Unk04();         // 04
    virtual void Unk05();         // 05
    virtual void Unk06();         // 06
    virtual void Unk07();         // 07
    virtual void Slot08();        // 08

    // Drops one reference and returns how many remain.
    long Release()
    {
        return _InterlockedDecrement(&references);  // shared across threads
    }

    // 08
    // volatile: updated with interlocked operations in this unit
    volatile long references;
};

template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer() :
        _ptr(nullptr)
    {
    }

    ~BSTSmartPointer()
    {
        T* const held = _ptr;
        if (held && held->Release() == 0) {
            delete held;
        }
    }

    T* operator->() const { return _ptr; }

    // 00
    T* _ptr;
};

class TESObjectREFR
{
public:
    // 00
    std::uint8_t  unk00[0x70];
    // 70
    ExtraDataList extraList;
};

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint32_t kMountInteractionExtraType = 0xA9;

    bool GetMountInteraction(BSTSmartPointer<MountInteraction>& interaction);

    void Function78cf50();  // compared: 0x78cf50
};
