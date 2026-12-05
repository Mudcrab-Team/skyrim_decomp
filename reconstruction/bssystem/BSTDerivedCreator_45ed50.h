// Source exposure: mixed (the listing of the pinned image; names and the creator template from the sibling declarations used by the adapted body).
// Code origin: the creator template adapted from the sibling, as in matched 0x7db450; the allocation path read from the listing
// SPDX-License-Identifier: CC0-1.0
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// IBSTCreator, BSTDerivedCreator, BSTDerivedCreator::Create, BSTDerivedCreator::Destroy: SIBLING(fo4-private@1b765c70, author-permission)
// BGSProcedureAcquire, BGSProcedureActivate, BGSProcedureDialogue, BGSProcedureDialogueActivate, BGSProcedureEat, BGSProcedureEscort, BGSProcedureFind, BGSProcedureFlee, BGSProcedureFlightGrab, BGSProcedureFollow, BGSProcedureForceGreet, BGSProcedureGuard, BGSProcedureHoldPosition, BGSProcedureHover, BGSProcedureKeepAnEyeOn, BGSProcedureLock, BGSProcedureUnlock, BGSProcedureOrbit, BGSProcedurePatrol, BGSProcedurePursue, BGSProcedureSandbox, BGSProcedureSay, BGSProcedureShout, BGSProcedureSit, BGSProcedureSleep, BGSProcedureTravel, BGSProcedureUseIdleMarker, BGSProcedureUseMagic, BGSProcedureUseWeapon, BGSProcedureWait, BGSProcedureWander, BGSProcedureBase, IProcedure: EXE_RTTI; the template arguments of the image's instances and their bases
// MemoryManager::EnsureInit, MemoryManager::Allocate: CRASHLOGGER_PDB(59818@2026.10.24)
// g_memoryManager, g_memoryManagerGuard, HeapAllocated, unk08: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct MemoryManager
{
    void EnsureInit(std::uint32_t* guard);
    void* Allocate(std::size_t size, std::int32_t alignment, bool alignmentRequired);
};

extern MemoryManager g_memoryManager;
extern std::uint32_t g_memoryManagerGuard;

// Procedures come from the general heap.
struct HeapAllocated
{
    static void* operator new(std::size_t size)
    {
        if (g_memoryManagerGuard != 2) {
            g_memoryManager.EnsureInit(&g_memoryManagerGuard);
        }
        return g_memoryManager.Allocate(size, 0, false);
    }
};

class IProcedure : public HeapAllocated
{
public:
    virtual ~IProcedure();
};

// The image's class lists a typed template base between these two; it adds no state seen here.
class BGSProcedureBase : public IProcedure
{
public:
    BGSProcedureBase();  // callee at 0x45eaa0, not compared

    std::uint8_t unk08[0x30];  // 08
};

// The procedures; each one adds no state to its base.
class BGSProcedureAcquire : public BGSProcedureBase
{
public:
    BGSProcedureAcquire() {}
    ~BGSProcedureAcquire() override;
};
static_assert(sizeof(BGSProcedureAcquire) == 0x38, "allocation size from the listing");

class BGSProcedureActivate : public BGSProcedureBase
{
public:
    BGSProcedureActivate() {}
    ~BGSProcedureActivate() override;
};
static_assert(sizeof(BGSProcedureActivate) == 0x38, "allocation size from the listing");

class BGSProcedureDialogue : public BGSProcedureBase
{
public:
    BGSProcedureDialogue() {}
    ~BGSProcedureDialogue() override;
};
static_assert(sizeof(BGSProcedureDialogue) == 0x38, "allocation size from the listing");

class BGSProcedureDialogueActivate : public BGSProcedureBase
{
public:
    BGSProcedureDialogueActivate() {}
    ~BGSProcedureDialogueActivate() override;
};
static_assert(sizeof(BGSProcedureDialogueActivate) == 0x38, "allocation size from the listing");

class BGSProcedureEat : public BGSProcedureBase
{
public:
    BGSProcedureEat() {}
    ~BGSProcedureEat() override;
};
static_assert(sizeof(BGSProcedureEat) == 0x38, "allocation size from the listing");

class BGSProcedureEscort : public BGSProcedureBase
{
public:
    BGSProcedureEscort() {}
    ~BGSProcedureEscort() override;
};
static_assert(sizeof(BGSProcedureEscort) == 0x38, "allocation size from the listing");

class BGSProcedureFind : public BGSProcedureBase
{
public:
    BGSProcedureFind() {}
    ~BGSProcedureFind() override;
};
static_assert(sizeof(BGSProcedureFind) == 0x38, "allocation size from the listing");

class BGSProcedureFlee : public BGSProcedureBase
{
public:
    BGSProcedureFlee() {}
    ~BGSProcedureFlee() override;
};
static_assert(sizeof(BGSProcedureFlee) == 0x38, "allocation size from the listing");

class BGSProcedureFlightGrab : public BGSProcedureBase
{
public:
    BGSProcedureFlightGrab() {}
    ~BGSProcedureFlightGrab() override;
};
static_assert(sizeof(BGSProcedureFlightGrab) == 0x38, "allocation size from the listing");

class BGSProcedureFollow : public BGSProcedureBase
{
public:
    BGSProcedureFollow() {}
    ~BGSProcedureFollow() override;
};
static_assert(sizeof(BGSProcedureFollow) == 0x38, "allocation size from the listing");

class BGSProcedureForceGreet : public BGSProcedureBase
{
public:
    BGSProcedureForceGreet() {}
    ~BGSProcedureForceGreet() override;
};
static_assert(sizeof(BGSProcedureForceGreet) == 0x38, "allocation size from the listing");

class BGSProcedureGuard : public BGSProcedureBase
{
public:
    BGSProcedureGuard() {}
    ~BGSProcedureGuard() override;
};
static_assert(sizeof(BGSProcedureGuard) == 0x38, "allocation size from the listing");

class BGSProcedureHoldPosition : public BGSProcedureBase
{
public:
    BGSProcedureHoldPosition() {}
    ~BGSProcedureHoldPosition() override;
};
static_assert(sizeof(BGSProcedureHoldPosition) == 0x38, "allocation size from the listing");

class BGSProcedureHover : public BGSProcedureBase
{
public:
    BGSProcedureHover() {}
    ~BGSProcedureHover() override;
};
static_assert(sizeof(BGSProcedureHover) == 0x38, "allocation size from the listing");

class BGSProcedureKeepAnEyeOn : public BGSProcedureBase
{
public:
    BGSProcedureKeepAnEyeOn() {}
    ~BGSProcedureKeepAnEyeOn() override;
};
static_assert(sizeof(BGSProcedureKeepAnEyeOn) == 0x38, "allocation size from the listing");

class BGSProcedureLock : public BGSProcedureBase
{
public:
    BGSProcedureLock() {}
    ~BGSProcedureLock() override;
};
static_assert(sizeof(BGSProcedureLock) == 0x38, "allocation size from the listing");

class BGSProcedureUnlock : public BGSProcedureBase
{
public:
    BGSProcedureUnlock() {}
    ~BGSProcedureUnlock() override;
};
static_assert(sizeof(BGSProcedureUnlock) == 0x38, "allocation size from the listing");

class BGSProcedureOrbit : public BGSProcedureBase
{
public:
    BGSProcedureOrbit() {}
    ~BGSProcedureOrbit() override;
};
static_assert(sizeof(BGSProcedureOrbit) == 0x38, "allocation size from the listing");

class BGSProcedurePatrol : public BGSProcedureBase
{
public:
    BGSProcedurePatrol() {}
    ~BGSProcedurePatrol() override;
};
static_assert(sizeof(BGSProcedurePatrol) == 0x38, "allocation size from the listing");

class BGSProcedurePursue : public BGSProcedureBase
{
public:
    BGSProcedurePursue() {}
    ~BGSProcedurePursue() override;
};
static_assert(sizeof(BGSProcedurePursue) == 0x38, "allocation size from the listing");

class BGSProcedureSandbox : public BGSProcedureBase
{
public:
    BGSProcedureSandbox() {}
    ~BGSProcedureSandbox() override;
};
static_assert(sizeof(BGSProcedureSandbox) == 0x38, "allocation size from the listing");

class BGSProcedureSay : public BGSProcedureBase
{
public:
    BGSProcedureSay() {}
    ~BGSProcedureSay() override;
};
static_assert(sizeof(BGSProcedureSay) == 0x38, "allocation size from the listing");

class BGSProcedureShout : public BGSProcedureBase
{
public:
    BGSProcedureShout() {}
    ~BGSProcedureShout() override;
};
static_assert(sizeof(BGSProcedureShout) == 0x38, "allocation size from the listing");

class BGSProcedureSit : public BGSProcedureBase
{
public:
    BGSProcedureSit() {}
    ~BGSProcedureSit() override;
};
static_assert(sizeof(BGSProcedureSit) == 0x38, "allocation size from the listing");

class BGSProcedureSleep : public BGSProcedureBase
{
public:
    BGSProcedureSleep() {}
    ~BGSProcedureSleep() override;
};
static_assert(sizeof(BGSProcedureSleep) == 0x38, "allocation size from the listing");

class BGSProcedureTravel : public BGSProcedureBase
{
public:
    BGSProcedureTravel() {}
    ~BGSProcedureTravel() override;
};
static_assert(sizeof(BGSProcedureTravel) == 0x38, "allocation size from the listing");

class BGSProcedureUseIdleMarker : public BGSProcedureBase
{
public:
    BGSProcedureUseIdleMarker() {}
    ~BGSProcedureUseIdleMarker() override;
};
static_assert(sizeof(BGSProcedureUseIdleMarker) == 0x38, "allocation size from the listing");

class BGSProcedureUseMagic : public BGSProcedureBase
{
public:
    BGSProcedureUseMagic() {}
    ~BGSProcedureUseMagic() override;
};
static_assert(sizeof(BGSProcedureUseMagic) == 0x38, "allocation size from the listing");

class BGSProcedureUseWeapon : public BGSProcedureBase
{
public:
    BGSProcedureUseWeapon() {}
    ~BGSProcedureUseWeapon() override;
};
static_assert(sizeof(BGSProcedureUseWeapon) == 0x38, "allocation size from the listing");

class BGSProcedureWait : public BGSProcedureBase
{
public:
    BGSProcedureWait() {}
    ~BGSProcedureWait() override;
};
static_assert(sizeof(BGSProcedureWait) == 0x38, "allocation size from the listing");

class BGSProcedureWander : public BGSProcedureBase
{
public:
    BGSProcedureWander() {}
    ~BGSProcedureWander() override;
};
static_assert(sizeof(BGSProcedureWander) == 0x38, "allocation size from the listing");

template <class T>
struct IBSTCreator
{
    virtual ~IBSTCreator() {}
    virtual T* Create() const = 0;
    virtual void Destroy(const T* apObject) const = 0;
};

template <class T, class I>
struct BSTDerivedCreator : public IBSTCreator<I>
{
    virtual I* Create() const { return new T; }
    virtual void Destroy(const I* apObject) const { delete apObject; }
};
