// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: Written for this reconstruction from the listing; names from the community-derived header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1573b0 ExtraDataList::Function1573b0
// 0x1573e0 ExtraDataList::Function1573e0
// 0x16fec0 ExtraDataList::Function16fec0
// 0x1700f0 ExtraDataList::Function1700f0
// 0x170840 ExtraDataList::Function170840
// 0x170980 ExtraDataList::Function170980
// 0x172a00 ExtraDataList::Function172a00
// Adapted bodies: none
// Drafted by v-macrev, assisted by claude-sonnet-5-5.
#include "ExtraDataList.h"
#include <intrin.h>

namespace ResearchLayouts {
// BSExtraData, PresenceBitfield: GUESS(low); minimal stand-in layouts
class BSExtraData { public: virtual ~BSExtraData(); BSExtraData* next; };
struct PresenceBitfield { std::uint8_t bits[0x17]; };

// AutoMemContext, ExtraData41, Function638130: GUESS(low) STANDIN; layout read from the pinned listing.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

class AutoMemContext {
public:
    explicit AutoMemContext(std::uint32_t a_context) : _saved(g_memoryContext_tls_0x768) { g_memoryContext_tls_0x768 = a_context; }
    ~AutoMemContext() { g_memoryContext_tls_0x768 = _saved; }
private:
    std::uint32_t _saved;
};

void Function638130(void* a_payload, void* a_arg);
void Function638300(void* a_payload, void* a_arg);

class ExtraData41 : public BSExtraData {
public:
    static constexpr unsigned int recordKind = 0x41;
    void* payload;
};

class ExtraData3C : public BSExtraData {
public:
    static constexpr unsigned int recordKind = 0x3C;
    void* payload;
};

// Code origin: original reconstruction from the pinned image listing
// BGSSaveLoadGame and ExtraData88 layouts: GUESS(low) STANDIN; offsets from the pinned listing.
class BGSSaveLoadGame {
public:
    std::uint8_t pad0[0x340];
    std::uint32_t field340;
};

extern BGSSaveLoadGame* gBGSSaveLoadGame;

class ExtraData88 : public BSExtraData {
public:
    static constexpr unsigned int recordKind = 0x88;
    std::uint8_t pad10[0x10];
    std::uint32_t field20;   // 0x20
    void Apply(void* arg);
};

// Code origin: original reconstruction from the pinned image listing
// ExtraData0D layout: GUESS(low) STANDIN; 0x10 state byte and 0x18 pointer from the listing.
class ExtraData0D : public BSExtraData {
public:
    static constexpr unsigned int recordKind = 0x0D;
    std::uint8_t state;       // 0x10
    std::uint8_t pad11[7];    // 0x11
    void* value;              // 0x18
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
bool ExtraDataList::Function16fec0(void* arg)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard locker(&lock);
    ExtraData41* extra = static_cast<ExtraData41*>(GetByType(ExtraData41::recordKind));
    if (extra) {
        Function638130(&extra->payload, arg);
        RemoveExtraDataByType(ExtraData41::recordKind);
        return true;
    }
    return false;
}

// Code origin: original reconstruction from the pinned image listing
bool ExtraDataList::Function1700f0(void* arg)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard locker(&lock);
    ExtraData3C* extra = static_cast<ExtraData3C*>(GetByType(ExtraData3C::recordKind));
    if (extra) {
        Function638300(&extra->payload, arg);
        RemoveExtraDataByType(ExtraData3C::recordKind);
        return true;
    }
    return false;
}

// Code origin: original reconstruction from the pinned image listing
void ExtraDataList::Function170980(int arg)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard locker(&lock);
    do {
        ExtraData0D* extra = static_cast<ExtraData0D*>(GetByType(ExtraData0D::recordKind));
        if (!extra) {
            if (arg == 1) {
                break;
            }
            extra = static_cast<ExtraData0D*>(Function15fcb0());
        } else if (arg == 1 && extra->value == nullptr) {
            Function17fa30(extra, static_cast<char>(arg));
            break;
        }
        if (extra) {
            extra->state = static_cast<std::uint8_t>(arg);
        }
    } while (0);
}

// Code origin: original reconstruction from the pinned image listing
void ExtraDataList::Function172a00(void* arg)
{
    AutoMemContext context(0x61);
    BSWriteLockGuard locker(&lock);
    ExtraData88* extra = static_cast<ExtraData88*>(GetByType(ExtraData88::recordKind));
    if (extra) {
        extra->Apply(arg);
        if (extra->field20 == 0 && (static_cast<std::uint8_t>(gBGSSaveLoadGame->field340 >> 1) & 1) == 0) {
            RemoveExtraDataByType(ExtraData88::recordKind);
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
