// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// BSString5aafa0, ModItem5aafa0, IAllocatorFunctor5aafa0, ArrayBase5aafa0, ScrapArrayAllocator5aafa0, AllocatorFunctor5aafa0, HeapArray5aafa0, ScrapArray5aafa0, ModRecord5aafa0, ModManager5aafa0, ModUI5aafa0, g_modManager21a36f8, g_modUI3211180, LookupMod_5869a0, CollectModItems_5ad990, UpdateModState_589070, Function5aafa0, Set, c_str, Allocate, Reallocate, Deallocate, AddUninitialized, QItems, begin, end, Add, IsBundle, IsEnabled, SetEnabled, Refresh, VSlot00, VSlot01, VSlot02, VSlot03: GUESS(low) STANDIN
// VSlot04, data, size, capacity, unk0C, unk00, unk04, str08, str18, iSize, pHeap, pBuffer, iAllocSize, pAllocator, unk08, items, a_text, a_length, a_other, a_count, a_itemSize, a_newCount, a_frontCount, a_shift, a_backCount, a_allocator, a_allocSize, a_item, a_mod, a_enable, a_out, kNoIndex: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>

class BSString5aafa0
{
public:
    BSString5aafa0() : data(nullptr), size(0u), capacity(0u) {}
    BSString5aafa0(const BSString5aafa0& a_other) : data(nullptr), size(0u), capacity(0u)
    {
        Set(a_other.c_str());
    }
    ~BSString5aafa0();  // callee at 0x10d6a0

    const char* c_str() const
    {
        // literal: OBSERVED; empty string
        return data ? data : "";
    }
    bool        Set(const char* a_text, std::uint32_t a_length = 0u);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSString5aafa0) == 0x10, "BSString5aafa0 size");

struct ModItem5aafa0
{
    ModItem5aafa0(const ModItem5aafa0& a_other) :
        unk00(a_other.unk00),
        unk04(a_other.unk04),
        str08(a_other.str08),
        str18(a_other.str18)
    {}
    ~ModItem5aafa0();  // callee at 0x125ad10

    std::uint32_t  unk00;  // 00
    std::uint32_t  unk04;  // 04
    BSString5aafa0 str08;  // 08
    BSString5aafa0 str18;  // 18
};
static_assert(offsetof(ModItem5aafa0, str08) == 0x08, "ModItem5aafa0::str08 offset");
static_assert(offsetof(ModItem5aafa0, str18) == 0x18, "ModItem5aafa0::str18 offset");
static_assert(sizeof(ModItem5aafa0) == 0x28, "ModItem5aafa0 size");

class IAllocatorFunctor5aafa0
{
public:
    virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;
    virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;
    virtual void Deallocate() const = 0;
    virtual ~IAllocatorFunctor5aafa0() {}  // vtable at 0x17e1408
};

class ArrayBase5aafa0
{
public:
    static constexpr std::uint32_t kNoIndex = 0xFFFFFFFFu;

    ArrayBase5aafa0();   // callee at 0xce0970
    ~ArrayBase5aafa0();  // callee at 0xce0ca0

    std::uint32_t AddUninitialized(const IAllocatorFunctor5aafa0& a_allocator, std::uint32_t a_allocSize, std::uint32_t a_itemSize);  // callee at 0xce0a20

    std::uint32_t iSize;  // 00
};

class ScrapArrayAllocator5aafa0
{
public:
    ScrapArrayAllocator5aafa0() : pHeap(nullptr), pBuffer(nullptr), iAllocSize(0u) {}

    void Deallocate();  // callee at 0xce11f0

    void*         pHeap;       // 00
    void*         pBuffer;     // 08
    std::uint32_t iAllocSize;  // 10
};
static_assert(sizeof(ScrapArrayAllocator5aafa0) == 0x18, "ScrapArrayAllocator5aafa0 size");

class AllocatorFunctor5aafa0 : public IAllocatorFunctor5aafa0
{
public:
    explicit AllocatorFunctor5aafa0(ScrapArrayAllocator5aafa0* a_allocator) : pAllocator(a_allocator) {}
    ~AllocatorFunctor5aafa0() override {}  // vtable at 0x17efb40

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shift, std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    ScrapArrayAllocator5aafa0* pAllocator;  // 08
};

struct HeapArray5aafa0
{
    const ModItem5aafa0* begin() const { return iSize == 0u ? nullptr : pBuffer; }
    const ModItem5aafa0* end() const { return iSize == 0u ? nullptr : pBuffer + iSize; }

    ModItem5aafa0* pBuffer;     // 00
    std::uint32_t  iAllocSize;  // 08
    std::uint32_t  unk0C;       // 0C
    std::uint32_t  iSize;       // 10
    std::uint32_t  unk14;       // 14
};
static_assert(offsetof(HeapArray5aafa0, iSize) == 0x10, "HeapArray5aafa0::iSize offset");

class ScrapArray5aafa0 : public ScrapArrayAllocator5aafa0, public ArrayBase5aafa0
{
public:
    ScrapArray5aafa0() = default;
    ~ScrapArray5aafa0()
    {
        if (pBuffer) {
            ModItem5aafa0*      item  = static_cast<ModItem5aafa0*>(pBuffer);
            const std::uint32_t count = iSize;
            for (std::uint32_t i = 0u; i < count; ++i) {
                item->~ModItem5aafa0();
                ++item;
            }
            Deallocate();
            iSize = 0u;
        }
    }

    ModItem5aafa0*       QItems() { return static_cast<ModItem5aafa0*>(pBuffer); }
    const ModItem5aafa0* QItems() const { return static_cast<const ModItem5aafa0*>(pBuffer); }
    // The first item and the place after the last one; both are null for an empty array.
    const ModItem5aafa0* begin() const
    {
        if (iSize == 0u) {
            return nullptr;
        }
        return QItems();
    }
    const ModItem5aafa0* end() const
    {
        if (iSize == 0u) {
            return nullptr;
        }
        return QItems() + iSize;
    }

    std::uint32_t Add(const ModItem5aafa0& a_item)
    {
        const std::uint32_t index = AddUninitialized(AllocatorFunctor5aafa0(this), iAllocSize, sizeof(ModItem5aafa0));
        if (index != kNoIndex) {
            new (&QItems()[index]) ModItem5aafa0(a_item);
        }
        return index;
    }
};
static_assert(sizeof(ScrapArray5aafa0) == 0x20, "ScrapArray5aafa0 size");

struct ModRecord5aafa0
{
    virtual void VSlot00();          // 00
    virtual void VSlot01();          // 01
    virtual void VSlot02();          // 02
    virtual void VSlot03();          // 03
    virtual void VSlot04();          // 04
    virtual bool IsBundle() const;   // 05 (+0x28)

    std::uint8_t    unk08[0xD8];  // 008
    HeapArray5aafa0 items;        // 0E0
};
static_assert(offsetof(ModRecord5aafa0, items) == 0xE0, "ModRecord5aafa0::items offset");

struct ModManager5aafa0
{
    bool         IsEnabled(ModItem5aafa0 a_item);                    // callee at 0xa69070
    std::int32_t SetEnabled(ModItem5aafa0 a_item, bool a_enable);    // callee at 0xa690f0
};

struct ModUI5aafa0
{
    void Refresh();  // callee at 0x57f9f0
};

extern ModManager5aafa0* g_modManager21a36f8;  // rva: 0x21a36f8
extern ModUI5aafa0*      g_modUI3211180;       // rva: 0x3211180

ModRecord5aafa0* LookupMod_5869a0(const ModItem5aafa0* a_mod);                          // callee at 0x5869a0
void             CollectModItems_5ad990(ScrapArray5aafa0* a_out, const ModItem5aafa0* a_mod);  // callee at 0x5ad990
void             UpdateModState_589070(const ModItem5aafa0* a_mod, bool a_enable);      // callee at 0x589070

void Function5aafa0(const ModItem5aafa0* a_mod, bool a_enable);  // compared: 0x5aafa0
