// Source exposure: mixed (target listing, anonymous sibling and unverified names).
// Code origin: original declarations with the cited sibling adaptations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:158 (TES::GetLandMaterialType)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:702 (TES::ResumeMasterFileLoads)
// Sibling source: fo4-private@1b765c70 src/Shared/FileIO/TES.cpp:695 (TES::CancelMasterFileLoads)
// TES::GetLandMaterialType, TES::ResumeMasterFileLoads, TES::CancelMasterFileLoads: SIBLING(fo4-private@1b765c70, author-permission)
// BGSDynamicPersistenceManager, instance, Pause, Resume, loader: GUESS(low)
// TES, GetLandMaterialType, NiPoint3, TESLandTexture, GetLandTexture, GetHavokMaterialType, coord: GUESS(low)
// TES::GetWorldSpace: GUESS(low); getter identified by the field it reads
// TESWorldSpace, worldSpace: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown00: GUESS(low); unaccessed region before the worldspace pointer
// TES::gridCells, TES::interiorCell, TES::interiorBuffer, TES::unk134, GridCellArray, TESObjectCELL, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::PurgeBufferedCells: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TES::PurgeInteriorBuffer, TES::UpdateFadeNodesForAttachedCells: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::Function1a18f0, TES::Function1ab460, TES::Function1ab800, TES::Function1a5d30, g_tes, unknown80, unknownD0, unknown135: GUESS(low)
#pragma once

#include "../skyrim_shared/world/ExteriorCellLoader.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>
class NiPoint3;
class TESWorldSpace;

// Reference-counted base of the objects held through NiPointer.
// NiRefObject, DeleteThis, useCount: GUESS(low) STANDIN
class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();

    // The count is shared between threads, so it changes atomically.
    void IncRefCount() { _InterlockedIncrement(&useCount); }
    void DecRefCount()
    {
        // atomic release of the reference count, one refcount field shared across threads
        if (_InterlockedDecrement(&useCount) == 0) {
            DeleteThis();
        }
    }

    volatile long useCount;   // 08
    std::uint32_t gap0C;      // 0C
};

// Intrusive smart pointer: the held object carries its own count.
template <class T>
class NiPointer
{
public:
    NiPointer() : held(nullptr) {}
    explicit NiPointer(T* a_pointee) : held(a_pointee)
    {
        if (held) {
            held->IncRefCount();
        }
    }
    NiPointer(const NiPointer& a_rhs) : held(a_rhs.held)
    {
        if (held) {
            held->IncRefCount();
        }
    }
    ~NiPointer()
    {
        if (held) {
            held->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_rhs)
    {
        T* old = held;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            held = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }
    NiPointer& operator=(const NiPointer& a_rhs) { return operator=(a_rhs.held); }

    T* get() const { return held; }
    T* operator->() const { return held; }
    explicit operator bool() const { return held != nullptr; }

private:
    T* held;
};
class TESLandTexture { public: unsigned int GetHavokMaterialType(); };
class BGSDynamicPersistenceManager { public: static BGSDynamicPersistenceManager* instance; void Pause(); void Resume(); };
extern ExteriorCellLoader* loader;
class GridCellArray;
class TESObjectCELL;
class TESObjectREFR;
// Function1a2200, Function1a2200Arg, kind, a_flag: GUESS(low); the receiver, the argument type and the byte at 0x44 are unidentified
// 0x1a44d0 TES::Function1a44d0
// Function1a44d0, NiRefObject, NiPointer, DeleteThis, useCount, held: GUESS(low) STANDIN
struct Function1a2200Arg { unsigned char unk00[0x44]; unsigned char kind; };
class TES {
public:
    TESWorldSpace* GetWorldSpace() const;
    bool Function1a2200(const Function1a2200Arg* a_arg, bool a_flag) const;
    void Function1a44d0(const char* a_name, NiPointer<NiRefObject>* a_out, void* a_arg4, bool a_flag);
    void ResumeMasterFileLoads();
    void CancelMasterFileLoads();
    TESLandTexture* GetLandTexture(const NiPoint3& coord);
    unsigned int GetLandMaterialType(const NiPoint3& coord);
    TES* ScalarDeletingDestructor(unsigned a_flags);
    void Function1a18f0(bool a_flag1, bool a_flag2);
    void Function1a5d30(TESObjectREFR* a_ref, void* a_arg2, void* a_arg3, bool a_arg4, void* a_arg5);
    void Function1ab460(TESObjectCELL* a_cell);
    void Function1ab800(bool a_flag1, bool a_flag2);
    std::uint32_t PurgeInteriorBuffer(bool a_checkAttached);
    void PurgeBufferedCells();
    void UpdateFadeNodesForAttachedCells();
    // 0x1aa1a0 TES::InitDistantTextureBlending
    void InitDistantTextureBlending();
    // 0x1a6070 TES::Function1a6070
    void Function1a6070();
    // 0x1a6ec0 TES::Function1a6ec0
    void Function1a6ec0(TESObjectCELL* a_cell);
    // 0x1a7fb0 TES::Function1a7fb0
    void Function1a7fb0();

    unsigned char unknown00[0x78];
    GridCellArray* gridCells;         // 078
    unsigned char unknown80[0x40];
    TESObjectCELL* interiorCell;      // 0C0
    TESObjectCELL** interiorBuffer;   // 0C8
    unsigned char unknownD0[0x64];
    unsigned char unk134;             // 134
    unsigned char unknown135[0x13];
    TESWorldSpace* worldSpace;        // 148
};
static_assert(offsetof(TES, gridCells) == 0x78, "TES grid cells offset");
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES interior cell offset");
static_assert(offsetof(TES, interiorBuffer) == 0xC8, "TES interior buffer offset");
static_assert(offsetof(TES, unk134) == 0x134, "TES unk134 offset");
extern TES* g_tes;
static_assert(offsetof(TES, worldSpace) == 0x148, "TES worldspace offset");

void DestroyTES(TES* a_world);
void FreeTES(TES* a_world, std::size_t a_size);
