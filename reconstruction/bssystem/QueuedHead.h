// Source exposure: mixed (community headers; CrashLogger PDB names; symbol files; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QueuedHead, QueuedHead::QueuedHead: CRASHLOGGER_PDB(59818@2026.10.24)
// QueuedFile: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) SYMBOLS(fo4-pdb) STANDIN
// unk08, ref, unk3C, unk40, unk48: GUESS(low)
#pragma once

#include "bssystem/QueuedReference.h"

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class QueuedFile
{
public:
    QueuedFile(std::uint32_t a_priority, QueuedFile* a_parent);
    virtual ~QueuedFile();  // 00

    std::uint8_t unk08[0x30];  // 08
};
static_assert(sizeof(QueuedFile) == 0x38, "QueuedFile size");

class QueuedHead : public QueuedFile
{
public:
    QueuedHead(BSPointerHandle<TESObjectREFR> a_ref, std::uint32_t a_priority, QueuedFile* a_parent);
    ~QueuedHead() override;

    BSPointerHandle<TESObjectREFR> ref;    // 38
    std::uint32_t                  unk3C;  // 3C
    void*                          unk40;  // 40
    void*                          unk48;  // 48
};
static_assert(offsetof(QueuedHead, ref) == 0x38, "QueuedHead::ref offset");
static_assert(offsetof(QueuedHead, unk40) == 0x40, "QueuedHead::unk40 offset");
static_assert(offsetof(QueuedHead, unk48) == 0x48, "QueuedHead::unk48 offset");
