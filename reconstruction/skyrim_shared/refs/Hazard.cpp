// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// Adapted bodies: none
// 0x7ee090 Hazard::Unk_A3
// 0x7ee9c0 Hazard::OnAddCellPerformQueueReference
// 0x7ee8d0 Hazard::IsPermanent
// 0x7ee870 Hazard::Function7ee870
#include "Hazard.h"

#include <intrin.h>

// Function150cff0, g_unk_1420D68B0: GUESS(low)
extern void* g_unk_1420D68B0;
void Function150cff0(void* a_mgr, void* a_ptr);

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

    // volatile: the counter is shared with other references released on another thread,
    // so the read-modify-write must not be cached in a register.
    auto* refCount = reinterpret_cast<volatile long*>(reinterpret_cast<std::uint8_t*>(current) + 0x8);
    // Interlocked: shared counter decrement must be atomic across threads.
    if (_InterlockedDecrement(refCount) == 0) {
        auto** vtbl = *reinterpret_cast<void (***)(void*)>(current);
        vtbl[1](current);
    }
}
