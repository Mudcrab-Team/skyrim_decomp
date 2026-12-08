// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing.
// CreateRefHandleId: CRASHLOGGER_PDB(59818@2026.10.24)
// Character, TESObjectREFR, ObjectRefHandle, ExtraDataList, Function69ff10, Function162c40, native, refCount, extraList, GetHandle, g_emptyHandle219e55c, a_ref, unk08, unk00: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ObjectRefHandle {
    std::uint32_t native;
};

class TESObjectREFR;

extern ObjectRefHandle g_emptyHandle219e55c;
void CreateRefHandleId(ObjectRefHandle& a_out, TESObjectREFR* a_ref);

class TESObjectREFR {
public:
    ObjectRefHandle GetHandle() {
        ObjectRefHandle handle;
        if ((refCount & 0x3FF) == 0) {
            handle = g_emptyHandle219e55c;
        } else {
            CreateRefHandleId(handle, this);
        }
        return handle;
    }

    std::uint8_t unk08[0x28];
    std::uint32_t refCount;
};

class ExtraDataList {
public:
    bool Function162c40(const ObjectRefHandle& a_handle);

    std::uint64_t unk00;
};

class Character {
public:
    bool Function69ff10(TESObjectREFR* a_ref);

    std::uint8_t unk00[0x70];
    ExtraDataList extraList;
};

static_assert(offsetof(Character, extraList) == 0x70, "Character::extraList offset");
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");
