// Source exposure: mixed (the executable's run-time type information; community declarations through bscore/AutoMemContext.h, bscore/MemoryManager.h, and gamebryo/nimain/NiMatrix3_ede280.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// AutoMemContext, MemoryManager, NiMatrix3, Obj2d6b20: from bscore/AutoMemContext.h, bscore/MemoryManager.h, gamebryo/nimain/NiMatrix3_ede280.h, and unmapped/support/Obj2d6b20.h, labelled there
// TESForm, TESObjectCELL: EXE_RTTI STANDIN; partial views
// File2c6db0, Entry2c6db0, ListNode2c6db0, LookupFormByID2c6db0, Function2c6db0, g_rowFormat_1824768, kMemContext, kDegToRad, kDefault00, kDefault04, kDefault08, kDefault0C, kDefault10, kDefault18, Open, GetSize, Read, Append, unk00, unk04, unk08, unk0C, unk10, unk18, cell, posX, posY, posZ, rotMatrix, item, next, a_file, a_list, a_arg1, a_arg2, a_buf, a_size, a_formID, a_entry, a_item, a_next: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/MemoryManager.h"
#include "../../gamebryo/nimain/NiMatrix3_ede280.h"
#include "Obj2d6b20.h"

class File2c6db0
{
public:
    virtual ~File2c6db0();                                      // 00
    virtual void          Slot01();                             // 08
    virtual void          Slot02();                             // 10
    virtual void          Slot03();                             // 18
    virtual void          Slot04();                             // 20
    virtual void          Slot05();                             // 28
    virtual void          Slot06();                             // 30
    virtual void          Slot07();                             // 38
    virtual bool          Open(std::uint32_t a_arg1, bool a_arg2);  // 40
    virtual void          Slot09();                             // 48
    virtual std::uint32_t GetSize();                            // 50
    virtual void          Slot0B();                             // 58
    virtual void          Slot0C();                             // 60
    virtual void          Slot0D();                             // 68
    virtual void          Slot0E();                             // 70
    virtual void          Slot0F();                             // 78
    virtual void          Slot10();                             // 80
    virtual void          Read(void* a_buf, std::uint32_t a_size);  // 88
};

class TESForm
{
public:
    virtual ~TESForm();
};

class TESObjectCELL : public TESForm
{
public:
    ~TESObjectCELL() override;
};

struct Entry2c6db0
{
    static constexpr std::uint32_t kDefault00 = 0x4B0;
    static constexpr std::uint32_t kDefault04 = 0xC3500;
    static constexpr std::uint32_t kDefault08 = 0x64;
    static constexpr std::uint32_t kDefault0C = 0x0F;
    static constexpr std::uint64_t kDefault10 = 0xFFFFFFFFull;
    static constexpr std::uint64_t kDefault18 = 8;

    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    Entry2c6db0() :
        unk00(kDefault00),
        unk04(kDefault04),
        unk08(kDefault08),
        unk0C(kDefault0C),
        unk10(kDefault10),
        unk18(kDefault18),
        posX(0.0f),
        posY(0.0f),
        posZ(0.0f)
    {
    }

    std::uint32_t  unk00;      // 00
    std::uint32_t  unk04;      // 04
    std::uint32_t  unk08;      // 08
    std::uint32_t  unk0C;      // 0C
    std::uint64_t  unk10;      // 10
    std::uint64_t  unk18;      // 18
    TESObjectCELL* cell;       // 20
    float          posX;       // 28
    float          posY;       // 2C
    float          posZ;       // 30
    NiMatrix3      rotMatrix;  // 34
};
static_assert(offsetof(Entry2c6db0, cell) == 0x20, "Entry2c6db0::cell offset");
static_assert(offsetof(Entry2c6db0, posX) == 0x28, "Entry2c6db0::posX offset");
static_assert(offsetof(Entry2c6db0, rotMatrix) == 0x34, "Entry2c6db0::rotMatrix offset");
static_assert(sizeof(Entry2c6db0) == 0x58, "Entry2c6db0 size");

struct ListNode2c6db0
{
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    ListNode2c6db0(Entry2c6db0* a_item, ListNode2c6db0* a_next) : item(a_item), next(a_next) {}

    // Appends a_entry to the tail of this singly linked list, reusing the head node if empty.
    void Append(Entry2c6db0* a_entry)
    {
        ListNode2c6db0* tail = this;
        while (tail->next) {
            tail = tail->next;
        }
        if (tail->item) {
            tail->next = new ListNode2c6db0(a_entry, nullptr);
        } else {
            tail->item = a_entry;
        }
    }

    Entry2c6db0*    item;  // 00
    ListNode2c6db0* next;  // 08
};
static_assert(sizeof(ListNode2c6db0) == 0x10, "ListNode2c6db0 size");

TESForm* LookupFormByID2c6db0(std::uint32_t a_formID);  // callee at 0x1e5860

extern const char g_rowFormat_1824768[];  // data at 0x1824768

void Function2c6db0(File2c6db0* a_file, ListNode2c6db0* a_list);  // compared: 0x2c6db0
