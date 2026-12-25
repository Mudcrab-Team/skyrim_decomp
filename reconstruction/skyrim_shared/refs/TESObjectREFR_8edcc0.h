// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESObjectREFR_8edcc0, TESObjectREFR_8edcc0::CreatePath: GUESS(low) STANDIN
// PathOwner_8edcc0, SharedObject_8edcc0, refCount, SharedPtr_8edcc0, object, PathTarget_8edcc0, handle: GUESS(low) STANDIN
// PathBase_8edcc0, PathBase_8edcc0::Prepare_8da190, PathBase_8edcc0::SetMode_8d95e0, unk08, TargetPath_8edcc0, held: GUESS(low) STANDIN
// HandleHelper_8edcc0, HandleHelper_8edcc0::GetHandle_2f60c0, MemMgrGuard_369ac98, MemMgrInst_369a810, MemMgrEnsure_cde810, MemMgrAlloc_cde250: GUESS(low)
// a_owner, a_target, a_mode, a_object, a_out, a_handle, a_other, a_size, self, state, align, alignReq: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" {
    extern std::uint32_t MemMgrGuard_369ac98;
    extern std::uint8_t MemMgrInst_369a810[1];
}

void MemMgrEnsure_cde810(void* self, std::uint32_t* state);
void* MemMgrAlloc_cde250(void* self, std::size_t size, std::uint32_t align, bool alignReq);

class PathOwner_8edcc0;

// Produces the handle that names an object.
struct HandleHelper_8edcc0
{
    static std::uint32_t* GetHandle_2f60c0(void* a_object, std::uint32_t* a_out);
};

// A reference-counted object released through its virtual destructor.
class SharedObject_8edcc0
{
public:
    virtual ~SharedObject_8edcc0();

    long refCount;  // 08
};

// Holds one reference to a shared object.
class SharedPtr_8edcc0
{
public:
    SharedPtr_8edcc0(const SharedPtr_8edcc0& a_other) : object(a_other.object)
    {
        if (a_other.object) {
            // atomic: the count is shared across threads
            _InterlockedIncrement(&a_other.object->refCount);
        }
    }

    ~SharedPtr_8edcc0()
    {
        SharedObject_8edcc0* held = object;
        // atomic: the count is shared across threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    SharedObject_8edcc0* object;  // 00
};

// The target a path is built towards: the resolved object and its handle.
struct PathTarget_8edcc0
{
    explicit PathTarget_8edcc0(const std::uint32_t& a_handle);  // 0x8db720

    SharedPtr_8edcc0 object;  // 00
    std::uint32_t handle;     // 08
};
static_assert(sizeof(PathTarget_8edcc0) == 0x10, "path target size");

// The base path object; instances live in the game's memory manager.
class PathBase_8edcc0
{
public:
    explicit PathBase_8edcc0(PathOwner_8edcc0* a_owner);  // 0x8d8ba0
    virtual ~PathBase_8edcc0();

    static void* operator new(std::size_t a_size)
    {
        if (MemMgrGuard_369ac98 != 2u) {
            MemMgrEnsure_cde810(MemMgrInst_369a810, &MemMgrGuard_369ac98);
        }
        return MemMgrAlloc_cde250(MemMgrInst_369a810, a_size, 0u, false);
    }

    void Prepare_8da190();
    void SetMode_8d95e0(std::uint32_t a_mode);

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(PathBase_8edcc0) == 0x38, "path base size");

// A path that also carries its target, keeping the target alive while it exists.
class TargetPath_8edcc0 : public PathBase_8edcc0, public PathTarget_8edcc0
{
public:
    TargetPath_8edcc0(PathOwner_8edcc0* a_owner, const PathTarget_8edcc0& a_target) :
        PathBase_8edcc0(a_owner), PathTarget_8edcc0(a_target)
    {
    }
    ~TargetPath_8edcc0() override;
};
static_assert(sizeof(TargetPath_8edcc0) == 0x48, "target path size");

struct TESObjectREFR_8edcc0
{
    static PathBase_8edcc0* CreatePath(PathOwner_8edcc0* a_owner, void* a_target, std::uint32_t a_mode);  // compared: 0x8edcc0
};
