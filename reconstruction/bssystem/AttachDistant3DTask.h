// Source exposure: mixed (community headers; symbol hints; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Names from the 2013 map and the Fallout 4 database are permitted by the 2026-11-22 decision in docs/authorizations.md.
// Sibling pins: permitted by AGENTS.md, 'Keep private inputs private'.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// AttachDistant3DTask, AttachDistant3DTask::PostProcess: SYMBOLS(fo4-pdb) SYMBOLS(tesv-2013-map) EXE_RTTI
// AttachDistant3DTask::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, NiNode, NiRefObject, NiRefObject::DeleteThis, NiRefObject::DecRefCount, NiPointer, TESObjectREFR::Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// TESObjectREFR::Function2eb8f0, TESObjectREFR::Function2e4a30, ref, node, refCount, ptr, unk00, unk0C, unk60: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp (similar generic body: NiPointer::~NiPointer; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp (similar generic body: NiPointer::~NiPointer; CC0-1.0)
#pragma once

#include "../bsmain/TES.h"
#include "IOTask.h"
#include <cstddef>
#include <cstdint>
#include <intrin.h>

void operator delete(void* a_ptr, std::size_t a_size) noexcept;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 08

    void DecRefCount()
    {
        // release one reference; destroy on zero
        if (_InterlockedExchangeAdd(&refCount, -1) == 1) {
            DeleteThis();
        }
    }

    volatile long refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(offsetof(NiRefObject, refCount) == 0x08, "NiRefObject::refCount offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiNode : public NiRefObject
{
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    T* ptr;
    operator T*() const { return ptr; }
    NiPointer& operator=(T* a_rhs)
    {
        if (ptr != a_rhs) {
            if (a_rhs) {
                // take a reference
                _InterlockedIncrement(&a_rhs->refCount);
            }
            if (ptr) {
                T* old = ptr;
                ptr = a_rhs;
                old->DecRefCount();
            } else {
                ptr = a_rhs;
            }
        }
        return *this;
    }
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESObjectREFR
{
public:
    void* Get3D2();
    void Function2eb8f0(NiNode* a_node);
    void Function2e4a30(bool a_flag);

    std::uint8_t unk00[0x60];  // 00
    void* unk60;               // 60
};
static_assert(offsetof(TESObjectREFR, unk60) == 0x60, "TESObjectREFR::unk60 offset");

class AttachDistant3DTask : public IOTask
{
public:
    AttachDistant3DTask();
    ~AttachDistant3DTask() override = default;  // 00
    void Run() override;  // 01
    void Finish() override;  // 02
    void PostProcess() override;

    TESObjectREFR* ref;     // 18
    NiPointer<NiNode> node; // 20
};
static_assert(offsetof(AttachDistant3DTask, ref) == 0x18, "AttachDistant3DTask::ref offset");
static_assert(offsetof(AttachDistant3DTask, node) == 0x20, "AttachDistant3DTask::node offset");
static_assert(sizeof(AttachDistant3DTask) == 0x28, "AttachDistant3DTask size");
