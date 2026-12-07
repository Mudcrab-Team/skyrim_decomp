// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedHelmet, QueuedHelmet::~QueuedHelmet, QueuedReference, BipedAnim: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// NiAVObject, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// QueuedFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(fo4-pdb) STANDIN
// QueuedReferenceSecondaryBase, SubObj, FaceGenNode, RefPtrStandIn, DecRefCount, data, unk08, unk40, unk58, unk2E0, unk308, unk310, unk460, unk5B0, refCount, ptr, unk04: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

void operator delete(void* a_ptr, std::size_t a_size) noexcept;

class NiAVObject;
class FaceGenNode;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BipedAnim
{
public:
    ~BipedAnim();

    void DecRefCount()
    {
        if (_InterlockedDecrement(reinterpret_cast<volatile long*>(&refCount)) == 0) {  // release one reference
            delete this;
        }
    }

    volatile std::uint32_t refCount;       // 0000
    std::uint8_t           unk04[0x2774];  // 0004
};
static_assert(sizeof(BipedAnim) == 0x2778, "BipedAnim size");

template <class T>
class RefPtrStandIn
{
public:
    ~RefPtrStandIn()
    {
        T* old = ptr;
        if (old) {
            old->DecRefCount();
        }
    }

    T* ptr;  // 00
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T>
class NiPointer
{
public:
    ~NiPointer();

    T* ptr;  // 00
};

class SubObj
{
public:
    ~SubObj();

    std::uint8_t unk000[0x288];  // 00
};
static_assert(sizeof(SubObj) == 0x288, "SubObj size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class QueuedFile
{
public:
    virtual ~QueuedFile();  // 00

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class QueuedReferenceSecondaryBase
{
public:
    virtual ~QueuedReferenceSecondaryBase();  // 00
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class QueuedReference : public QueuedFile, public QueuedReferenceSecondaryBase
{
public:
    ~QueuedReference() override = default;

    std::uint8_t unk40[0x18];  // 40
    SubObj unk58;        // 58
};
static_assert(sizeof(QueuedReference) == 0x2E0, "QueuedReference size");

class QueuedHelmet : public QueuedReference
{
public:
    ~QueuedHelmet() override;

    std::uint8_t                 unk2E0[0x28];  // 2E0
    RefPtrStandIn<BipedAnim>      unk308;        // 308
    NiPointer<NiAVObject>        unk310[42];    // 310
    NiPointer<FaceGenNode> unk460[42];    // 460
    std::uint8_t                 unk5B0[0x08];  // 5B0
};
static_assert(offsetof(QueuedHelmet, unk308) == 0x308, "unk308 offset");
static_assert(offsetof(QueuedHelmet, unk310) == 0x310, "unk310 offset");
static_assert(offsetof(QueuedHelmet, unk460) == 0x460, "unk460 offset");
static_assert(sizeof(QueuedHelmet) == 0x5B8, "QueuedHelmet size");
