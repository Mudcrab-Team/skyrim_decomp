// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// TESRegionDataSound: EXE_RTTI
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// Function253090, sounds, a_sound: GUESS(low); the pinned listing shows the search and append, the names are placeholders
// BSTArray, BSTArrayBase, BSTArrayHeapAllocator, BSTArrayAllocatorFunctor: from bscore/BSTArray_ce0a20.h, labelled there
#pragma once
#include <cstddef>
#include <cstdint>
#include "../../bscore/BSTArray_ce0a20.h"
// GetType: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// TESRegionDataSoundObj: GUESS(low); the object returned by slot 4 of TESRegionDataSound; only slot 6 is called
class TESRegionDataSoundObj
{
public:
    virtual void Slot0() {}
    virtual void Slot1() {}
    virtual void Slot2() {}
    virtual void Slot3() {}
    virtual void Slot4() {}
    virtual void Slot5() {}
    virtual void Slot6(void* a_param, std::int32_t a_count) {}  // 30
};

// IsLoaded: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); compared at RVA 0x2535b0
// Unk_05: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); compared at RVA 0x253410; the community return type is void, while the listing returns the forwarded object in RAX
// Slot1, Slot2, Slot3, Slot4, Slot5: GUESS(low); placeholders so the call offsets 0x20 and 0x30 match the listing
// member10: GUESS(low); the pointer at offset 0x10 from the listing, the padding fills the gap
// sounds: GUESS(low); the twenty-four-byte array at offset 0x18, as the pinned listing reads data, capacity and size from it
class TESRegionDataSound
{
public:
    virtual std::uint32_t GetType() const;
    virtual void Slot1() {}
    virtual void Slot2() {}
    virtual void Slot3() {}
    virtual TESRegionDataSoundObj* Slot4() { return nullptr; }  // 20
    virtual void Slot5() {}
    virtual bool IsLoaded() const;  // compared: 0x2535b0
    virtual TESRegionDataSoundObj* Unk_05(void* a_param);  // compared: 0x253410

    bool Function253090(void* a_sound);  // compared: 0x253090

    std::uint8_t unk08[0x8];  // 08
    void*        member10;    // 10
    BSTArray<void*, BSTArrayHeapAllocator> sounds;  // 18
};
static_assert(offsetof(TESRegionDataSound, member10) == 0x10, "TESRegionDataSound::member10 offset");
static_assert(offsetof(TESRegionDataSound, sounds) == 0x18, "TESRegionDataSound::sounds offset");
