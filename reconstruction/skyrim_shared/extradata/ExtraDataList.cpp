// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: Written for this reconstruction from the listing; names from the community-derived header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1573b0 ExtraDataList::Function1573b0
// 0x1573e0 ExtraDataList::Function1573e0
// 0x170840 ExtraDataList::Function170840
// 0x167ae0 ExtraDataList::Function167ae0
// Adapted bodies: none
// Drafted by v-macrev, assisted by claude-sonnet-5-5.
#include "ExtraDataList.h"

namespace ResearchLayouts {
// BSExtraData, PresenceBitfield: GUESS(low); minimal stand-in layouts
class BSExtraData { public: virtual ~BSExtraData(); BSExtraData* next; };
struct PresenceBitfield { std::uint8_t bits[0x17]; };

// Code origin: original reconstruction from the pinned image listing
// LinkedRef, LinkedRefArray, ExtraLinkedRef: GUESS(low) STANDIN; layouts read from the pinned listing.
struct LinkedRef {
    BGSKeyword* keyword;
    RefrPrefix* refr;
};

struct LinkedRefArray {
    LinkedRef* entries() { return inlineStorage ? &storage.inlineEntry : storage.heapEntries; }
    LinkedRef* begin() { return entries(); }
    LinkedRef* end() { return entries() + count; }

    std::uint32_t capacity : 31;
    std::uint32_t inlineStorage : 1;
    std::uint32_t gap04;
    union {
        LinkedRef* heapEntries;
        LinkedRef inlineEntry;
    } storage;
    std::uint32_t count;
};

class ExtraLinkedRef : public BSExtraData {
public:
    static constexpr unsigned int recordKind = 0x50;
    LinkedRefArray linkedRefs;
};



unsigned int ExtraDataList::Function1573b0() const
{
    unsigned int count = 0;
    for (BSExtraData* cur = list.data; cur; cur = cur->next) {
        ++count;
    }
    return count;
}

bool ExtraDataList::Function1573e0(unsigned int type) const
{
    PresenceBitfield* presence = list.presence;
    if (!presence) {
        return false;
    }
    unsigned int index = type >> 3;
    if (index >= 0x17) {
        return false;
    }
    return (presence->bits[index] & (1u << (type & 7))) != 0;
}

// Code origin: original reconstruction from the pinned image listing
// BSWriteLockGuard layout: GUESS(low) STANDIN; scoped write-lock guard inferred from the pinned listing.
class BSWriteLockGuard {
public:
    explicit BSWriteLockGuard(BSReadWriteLock* a_lock) : lock(a_lock) { lock->Lock(); }
    ~BSWriteLockGuard() { if (lock) { lock->Unlock(); } }
private:
    BSReadWriteLock* lock;
};

// Code origin: original reconstruction from the pinned image listing
void ExtraDataList::Function167ae0(RefrPrefix* owner)
{
    ObjectRefHandle handle;
    ExtraLinkedRef* linked = static_cast<ExtraLinkedRef*>(GetByType(ExtraLinkedRef::recordKind));
    if (linked) {
        LinkedRefArray& links = linked->linkedRefs;
        if (links.count != 0) {
            for (LinkedRef* link = links.begin(), *last = links.end(); link != last; ++link) {
                RefrPrefix* refr = link->refr;
                if (refr) {
                    refr->extraList.DropLinkedRefChild167cf0(*owner->CreateRefHandle(&handle), link->keyword);
                }
            }
        }
    }
}

void ExtraDataList::Function170840(RefrPrefix* object)
{
    BSWriteLockGuard locker(&lock);
    CellPrefix* cell = object->GetSaveParentCell();
    if (cell) {
        TESForm* target = nullptr;
        if ((cell->cellFlags & 1) == 0) {
            target = cell->worldSpace;
        }
        if (!target) {
            target = cell;
        }
        Function170720(target);
    }
}

}
