// Source exposure: mixed (pinned image listing, CrashLogger PDB names and community declarations).
// Code origin: original reconstruction using the pinned image and labelled names.
// 0x9e3fb0 SkyrimVM::ClearRuntimeState
// Adapted bodies: none known. The origin check reports AllocationContext::~AllocationContext, Release as similar to the sibling bodies cited below (CC0-1.0); the unit was drafted from the pinned image listing, and no reuse of that body is known.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00cc0000_o2.cpp:5936
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00cc0000_o2.cpp:5821
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_008c0000_o2.cpp:825
#include "SkyrimVM_9e3fb0.h"

#include <intrin.h>

// Allocation and reset helpers, scope and release functions: GUESS(low)
extern "C" __declspec(dllimport) unsigned long __stdcall GetCurrentThreadId();
extern __declspec(thread) std::uint32_t gAllocationContext_tls_0x768;
void FreeScriptMemory(void* object, std::size_t size) noexcept;
void ResetRegistrationDispatch();

template <int Index>
struct RegistrationService
{
    void Reset();
};

extern RegistrationService<0>* gFragmentRegistrations;
extern RegistrationService<1>* gFirstRegistrations;
extern RegistrationService<2>* gSecondRegistrations;
extern RegistrationService<3>* gThirdRegistrations;

namespace
{
    class AllocationContext
    {
    public:
        explicit AllocationContext(std::uint32_t context) : previous(gAllocationContext_tls_0x768)
        {
            gAllocationContext_tls_0x768 = context;
        }

        ~AllocationContext()
        {
            gAllocationContext_tls_0x768 = previous;
        }

    private:
        std::uint32_t previous;
    };

    class ScopedSpinLock
    {
    public:
        explicit ScopedSpinLock(BSSpinLock* lock) : held(lock)
        {
            held->Lock(0);
        }

        ~ScopedSpinLock()
        {
            auto* lock = held;
            if (lock) {
                _mm_lfence();  // ordering: observe the owning thread before unlocking
                if (lock->owner == GetCurrentThreadId()) {
                    if (lock->depth == 1) {
                        lock->owner = 0;
                        _mm_mfence();  // ordering: publish the cleared owner before releasing the lock
                        _InterlockedCompareExchange(&lock->depth, 0, 1);  // atomically claim or release the lock
                    } else {
                        _InterlockedDecrement(&lock->depth);  // atomic decrement of lock recursion depth
                    }
                }
            }
        }

    private:
        BSSpinLock* held;
    };

    void Release(ScriptReference* value)
    {
        if (value && _InterlockedDecrement(&value->references) == 0) {  // atomic decrement of the shared ownership count
            delete value;
        }
    }

    template <class Data>
    void Release(Data* value)
    {
        if (value && _InterlockedDecrement(&value->references) == 0) {  // atomic decrement of the shared ownership count
            FreeScriptMemory(value, sizeof(Data));
        }
    }

    void Release(InventoryEventFilterLists* value)
    {
        if (value && _InterlockedDecrement(&value->references) == 0) {  // atomic decrement of the shared ownership count
            value->items.Clear();
            value->itemLists.Clear();
            FreeScriptMemory(value, sizeof(*value));
        }
    }

    template <class Element>
    // forceinline: each owning array drops its elements under its caller's lock.
    __forceinline void ClearArray(EventArray<Element>& array)
    {
        if (auto* values = array.data) {
            const auto count = array.size;
            if (count != 0) {
                std::size_t remaining = count;
                do {
                    Release(*values++);
                } while (--remaining != 0);
            }
            array.Release();
            array.size = 0;
        }
    }

    // forceinline: release the strided reference slots under the caller's lock.
    // The loop walks the address of each element's reference field rather than the elements.
    __forceinline void ClearArray(EventArray<WaitCall>& array)
    {
        if (auto* values = array.data) {
            const auto count = array.size;
            if (count != 0) {
                auto cursor = reinterpret_cast<std::uintptr_t>(&values->vm);
                std::size_t remaining = count;
                do {
                    Release(*reinterpret_cast<ScriptReference**>(cursor));
                    cursor += sizeof(WaitCall);
                } while (--remaining != 0);
            }
            array.Release();
            array.size = 0;
        }
    }

    void ClearEntry(HandleSetEntry& entry)
    {
        entry.DestroyHandle(entry);
        entry.next = nullptr;
    }

    void ClearEntry(UserLogEntry& entry)
    {
        delete entry.log;
        entry.next = nullptr;
        entry.ReleaseName();
    }

    void ClearEntry(InventoryFilterEntry& entry)
    {
        entry.RemoveValue(entry.value);
        entry.next = nullptr;
        Release(entry.value);
    }

    template <class Entry>
    // forceinline: the per-entry cleanup is expanded inside each table's locked scope.
    __forceinline void ClearTable(RegistrationTable<Entry>& table, bool freeEntries = false)
    {
        std::uint32_t available;
        if (auto* entry = table.entries) {
            available = table.capacity;
            if (available != 0) {
                auto remaining = static_cast<std::int32_t>(available);
                do {
                    --remaining;
                    if (entry->next) {
                        ClearEntry(*entry);
                    }
                    ++entry;
                } while (remaining != 0);
                available = table.capacity;
            }
        } else {
            table.capacity = 0;
            available = 0;
        }
        table.freeCount = available;
        table.nextFree = available;
        if (freeEntries) {
            table.FreeEntries();
        }
    }

    class DrainedFunctor
    {
    public:
        ~DrainedFunctor() { Release(value); }
        ScriptReference* value = nullptr;
    };
}

void SkyrimVM::ClearRuntimeState()
{
    AllocationContext context(20);
    {
        ScopedSpinLock lock(&queuedWaitEventLock);
        ClearArray(queuedWaitCalls);
        ClearArray(queuedWaitMenuModeCalls);
        ClearArray(queuedWaitGameCalls);
    }
    {
        ScopedSpinLock lock(&queuedOnUpdateEventLock);
        ClearArray(queuedOnUpdateEvents);
        ClearArray(queuedOnUpdateGameEvents);
    }
    {
        ScopedSpinLock lock(&queuedLOSEventCheckLock);
        ClearArray(queuedLOSEventChecks);
    }
    {
        ScopedSpinLock lock(&registeredSleepEventsLock);
        ClearTable(registeredSleepEvents);
    }
    {
        ScopedSpinLock lock(&registeredStatsEventsLock);
        ClearTable(registeredStatsEvents);
    }

    DrainedFunctor drained;
    {
        ScopedSpinLock lock(&renderSafeQueueLock);
        do {
            // Pop drops the previous entry when replacing it.
        } while (renderSafeQueueToReadFrom->Pop(drained.value));
        do {
            // Pop drops the previous entry when replacing it.
        } while (renderSafeQueueToWriteTo->Pop(drained.value));
    }
    {
        ScopedSpinLock lock(&postRenderQueueLock);
        do {
            // Pop drops the previous entry when replacing it.
        } while (postRenderQueueToReadFrom->Pop(drained.value));
        do {
            // Pop drops the previous entry when replacing it.
        } while (postRenderQueueToWriteTo->Pop(drained.value));
    }
    {
        ScopedSpinLock lock(&userLogMapLock);
        ClearTable(userLogMap);
    }
    {
        ScopedSpinLock lock(&inventoryEventFilterMapLock);
        ClearTable(inventoryEventFilterMap);
    }

    gFragmentRegistrations->Reset();
    gFirstRegistrations->Reset();
    gSecondRegistrations->Reset();
    gThirdRegistrations->Reset();
    objectBindPolicy.Reset();
    profiler.Reset();
    ResetRegistrationDispatch();
    saveLoadInterface->Reset();
    handlePolicy.Reset();
}
