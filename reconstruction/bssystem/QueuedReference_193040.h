// Source exposure: mixed (community headers; CrashLogger PDB names; compared functions from the pinned image).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// QueuedReference, QueuedReference::ctor, QueuedModel: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// QueuedModelPrimaryBase, QueuedModelSecondaryBase, SubObj193040, pad08, pad40, unk90, handle, unk2C8, unk2D0, unk2D8, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot20, Slot21, Slot22, data: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class QueuedModelPrimaryBase
{
public:
    virtual ~QueuedModelPrimaryBase();  // 00
    virtual void Slot01();              // 08
    virtual void Slot02();              // 10
    virtual void Slot03();              // 18
    virtual void Slot04();              // 20
    virtual void Slot05();              // 28
    virtual void Slot06();              // 30
    virtual void Slot07();              // 38
    virtual void Slot08();              // 40
    virtual void Slot09();              // 48
    virtual void Slot10();              // 50
    virtual void Slot11();              // 58
    virtual void Slot12();              // 60
    virtual void Slot13();              // 68
    virtual void Slot14();              // 70
    virtual void Slot15();              // 78
    virtual void Slot16();              // 80
    virtual void Slot17();              // 88
    virtual void Slot18();              // 90
    virtual void Slot19();              // 98
    virtual void Slot20();              // A0
    virtual void Slot21();              // A8
    virtual void Slot22();              // B0

    std::uint8_t pad08[0x30];  // 08
};
static_assert(sizeof(QueuedModelPrimaryBase) == 0x38, "QueuedModelPrimaryBase size");

class QueuedModelSecondaryBase
{
public:
    virtual ~QueuedModelSecondaryBase();  // 00

    std::uint8_t pad40[0x50];  // 40
};
static_assert(sizeof(QueuedModelSecondaryBase) == 0x58, "QueuedModelSecondaryBase size");

class QueuedModel : public QueuedModelPrimaryBase, public QueuedModelSecondaryBase
{
public:
    explicit QueuedModel(std::uint32_t a_priority);  // callee at 0x192f70
    ~QueuedModel() override;                         // callee at 0x192ee0
};
static_assert(sizeof(QueuedModel) == 0x90, "QueuedModel size");

class SubObj193040
{
public:
    SubObj193040();   // callee at 0x19a060
    ~SubObj193040();  // callee at 0x19aa10

    std::uint8_t data[0x118];  // 00
};
static_assert(sizeof(SubObj193040) == 0x118, "SubObj193040 size");

class QueuedReference : public QueuedModel
{
public:
    QueuedReference(const std::uint32_t& a_handle, std::uint32_t a_priority);  // compared: 0x193040
    ~QueuedReference() override;

    SubObj193040  unk90[2];  // 090
    std::uint32_t handle;    // 2C0
    void*         unk2C8;    // 2C8
    void*         unk2D0;    // 2D0
    bool          unk2D8;    // 2D8
};
static_assert(offsetof(QueuedReference, unk90) == 0x90, "unk90 offset");
static_assert(offsetof(QueuedReference, handle) == 0x2C0, "handle offset");
static_assert(offsetof(QueuedReference, unk2C8) == 0x2C8, "unk2C8 offset");
static_assert(offsetof(QueuedReference, unk2D0) == 0x2D0, "unk2D0 offset");
static_assert(offsetof(QueuedReference, unk2D8) == 0x2D8, "unk2D8 offset");
