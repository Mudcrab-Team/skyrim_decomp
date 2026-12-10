// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// Adapted bodies: none
// 0x7ee090 Hazard::Unk_A3
// 0x7ee9c0 Hazard::OnAddCellPerformQueueReference
// 0x7ee8d0 Hazard::IsPermanent
// 0x7ee630 Hazard::FinishLoadGame_1407410C0
// 0x7ee870 Hazard::Function7ee870
#include "Hazard.h"

#include <cstdint>
#include <intrin.h>

// HazardManager_1407ED000, g_hazardManager_143230A28, Function7ed000, Function7ee770, Function7ee9d0: GUESS(low)
class HazardManager_1407ED000;
extern HazardManager_1407ED000* g_hazardManager_143230A28;
void Function7ed000(HazardManager_1407ED000* a_mgr, Hazard* a_hazard);
void Function7ee770(Hazard* a_hazard);
void Function7ee9d0(Hazard* a_hazard);

// Function150cff0, g_unk_1420D68B0: GUESS(low)
extern void* g_unk_1420D68B0;
void Function150cff0(void* a_mgr, void* a_ptr);

// HazardRefHandleObject_7ee940, NiPointer_7ee940, Function5c8c10, Function7eec00: GUESS(low)
class HazardRefHandleObject_7ee940
{
public:
    virtual void Destroy_7ee940(bool);
    virtual void DeleteThis_7ee940();

    std::uint32_t refCount;
    std::uint32_t pad0C;

    void ReleaseHandleReference()
    {
        // atomic release, the counter is shared with the owning thread
        const std::uint32_t remaining = static_cast<std::uint32_t>(_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)));
        if ((remaining & 0x3FF) == 0) {
            DeleteThis_7ee940();
        }
    }
};

class HazardRefTarget_7ee940
{
public:
    std::uint8_t pad00[0x20];
    HazardRefHandleObject_7ee940 handleRef;
};

class NiPointer_7ee940
{
public:
    NiPointer_7ee940() : pointee(nullptr) {}

    ~NiPointer_7ee940()
    {
        if (pointee) {
            pointee->handleRef.ReleaseHandleReference();
        }
    }

    HazardRefTarget_7ee940* pointee;
};

void Function5c8c10(std::uint32_t* a_handle, NiPointer_7ee940& a_out);
void Function7eec00(HazardRefTarget_7ee940* a_ref);


void Hazard::Unk_A3()
{
}

bool Hazard::OnAddCellPerformQueueReference(TESObjectCELL& a_cell) const
{
    return false;
}

// The handler's temporary-ID test on this reference's form ID, negated.
bool Hazard::IsPermanent() const
{
    return !TESDataHandler::singleton->IsTemporaryFormID(formID);
}

// RVA 0x7ee630, 69 bytes
void Hazard::FinishLoadGame_1407410C0()
{
    Function7ed000(g_hazardManager_143230A28, this);

    if ((this->formFlags & 0x820) != 0) {
        // Hazard::FinishLoadGame_1407410C0 slot call: GUESS(low); virtual call at slot 0x358 / 8 = 0x6B
        using Fn = void (*)(Hazard*);
        auto** vtbl = *reinterpret_cast<Fn**>(this);
        vtbl[0x6B](this);
        return;
    }

    Function7ee770(this);
    Function7ee9d0(this);
}

// RVA 0x7ee870, 89 bytes
void Hazard::Function7ee870()
{
    // Code origin: original reconstruction from the pinned image listing
    void* ref = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(this) + 0xC8);
    if (ref == nullptr) {
        return;
    }

    Function150cff0(g_unk_1420D68B0, ref);

    void* current = *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(this) + 0xC8);
    if (current == nullptr) {
        return;
    }

    *reinterpret_cast<void**>(reinterpret_cast<std::uint8_t*>(this) + 0xC8) = nullptr;

    auto* refCount = reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(current) + 0x8);
    // atomic release, the count sits in the block header shared across threads
    if (_InterlockedDecrement(refCount) == 0) {
        auto** vtbl = *reinterpret_cast<void (***)(void*)>(current);
        vtbl[1](current);
    }
}

// RVA 0x7ee940, 107 bytes
void Hazard::Function7ee940()
{
    // Code origin: original reconstruction from the pinned image listing
    std::uint32_t handle = *reinterpret_cast<std::uint32_t*>(reinterpret_cast<std::uint8_t*>(this) + 0x8);
    NiPointer_7ee940 ref;
    Function5c8c10(&handle, ref);

    HazardRefTarget_7ee940* found = ref.pointee;
    if (found) {
        Function7eec00(found);
    }
}
