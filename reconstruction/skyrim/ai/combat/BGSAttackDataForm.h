// Source exposure: mixed (names and declarations from community headers; base classes, sizes and the compared functions from the pinned image; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names and layout follow CommonLibSSE-NG and CrashLogger PDB.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSAttackDataForm: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// BaseFormComponent: STANDIN EXE_RTTI
// BGSAttackDataForm::InitializeDataComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSAttackDataForm::CopyComponent, attackDataMap, BGSAttackDataMap: CRASHLOGGER_PDB(59818@2026.10.24)
// NiPointer, BaseFormComponent::~BaseFormComponent, ClearDataComponent, CopyComponent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

class BaseFormComponent
{
public:
    virtual ~BaseFormComponent() = default;
    virtual void InitializeDataComponent() {}
    virtual void ClearDataComponent() {}
    virtual void CopyComponent(BaseFormComponent*) {}
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

class BGSAttackDataMap
{
public:
    virtual ~BGSAttackDataMap();
    virtual void DeleteThis();
    // volatile: atomic reference count modified across threads via interlocked intrinsics
    volatile long refCount;
    std::uint32_t reserved;

    void IncRefCount()
    {
        // Atomic reference increment for shared attack-data map.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Atomic reference decrement; final releaser deletes the object.
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }
};

template <class T>
class NiPointer
{
public:
    NiPointer& operator=(T* a_other)
    {
        if (_ptr != a_other) {
            T* old = _ptr;
            if (a_other) {
                a_other->IncRefCount();
            }
            _ptr = a_other;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    explicit operator bool() const noexcept { return _ptr != nullptr; }

    T* _ptr;
};

class BGSAttackDataForm : public BaseFormComponent
{
public:
    void InitializeDataComponent() override;  // compared: 0x1d1a70
    void CopyComponent(BaseFormComponent* a_rhs) override;  // compared: 0x1d1ac0

    NiPointer<BGSAttackDataMap> attackDataMap;  // 08
};
static_assert(sizeof(BGSAttackDataForm) == 0x10, "BGSAttackDataForm size");
