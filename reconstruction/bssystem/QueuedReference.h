// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original partial layout shared by the queued reference units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedReference: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// BSPointerHandle, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN
// QueuedReferencePrimaryBase, QueuedReferenceSecondaryBase, unk08, unk40, handle: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle(const BSPointerHandle& a_rhs) :
        handle(a_rhs.handle)
    {
    }

    std::uint32_t handle;  // 00
};

class QueuedReferencePrimaryBase
{
public:
    virtual ~QueuedReferencePrimaryBase();  // 00

    std::uint64_t unk08[6];  // 08
};
static_assert(sizeof(QueuedReferencePrimaryBase) == 0x38, "QueuedReferencePrimaryBase size");

class QueuedReferenceSecondaryBase
{
public:
    virtual ~QueuedReferenceSecondaryBase();  // 00
};

class QueuedReference : public QueuedReferencePrimaryBase, public QueuedReferenceSecondaryBase
{
public:
    QueuedReference(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority);
    ~QueuedReference() override;

    std::uint8_t unk40[0x2A0];  // 40
};
static_assert(sizeof(QueuedReference) == 0x2E0, "QueuedReference size");
