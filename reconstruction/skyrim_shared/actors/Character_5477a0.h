// Source exposure: mixed (community headers; the pinned image listing; sibling bodies named by the origin check only, not opened).
// Code origin: original, from the pinned image listing; the array members follow the merged bsshader/ShadowSceneNode_E5.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Character, TESObjectREFR, IAnimationGraphManagerHolder, GetAnimationGraphManagerImpl, BSAnimationGraphManager, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSmartPointer, BSTArrayBase, IAllocatorFunctor, BSScrapArrayAllocator, BSTArrayAllocatorFunctor, BSScrapArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Function5477a0, Function547a50, AddUninitialized, InitialReserve, Free, kAllGraphs, SlotNN, all parameters and the members not named above: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140148c40.cpp:162 resembles BSScrapArray::BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14273a3f0.cpp:179 resembles BSScrapArray::~BSScrapArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1424ce600.cpp:33 resembles BSScrapArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401b0000_d_f4.cpp:99 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

class BSFixedString
{
public:
    BSFixedString(const BSFixedString& a_rhs);  // callee at 0xeb1040, merged in BSFixedString_eb1040.cpp
    ~BSFixedString();                           // callee at 0xeb1100, declared only

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class BSTArrayBase
{
public:
    // Allocates or frees storage for an array.
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shiftCount,
                                std::uint32_t a_backCount, std::uint32_t a_itemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;                                                     // 02
        // Owns nothing.
        virtual ~IAllocatorFunctor() {}  // 03
    };

    BSTArrayBase();   // callee at 0xce0970, declared only
    ~BSTArrayBase();  // callee at 0xce0ca0, declared only

    bool InitialReserve(const IAllocatorFunctor& a_functor, std::uint32_t a_count, std::uint32_t a_itemSize);  // callee at 0xce09f0, declared only
    std::uint32_t AddUninitialized(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity, std::uint32_t a_itemSize);  // callee at 0xce0a20, declared only

    std::uint32_t size;  // 00
};
static_assert(sizeof(BSTArrayBase) == 0x4, "BSTArrayBase size");

// The storage of a scratch array, which keeps the heap it came from.
class BSScrapArrayAllocator
{
public:
    // Starts without storage.
    BSScrapArrayAllocator() : allocator(nullptr), data(nullptr), capacity(0) {}
    void Free();  // callee at 0xce11f0, declared only

    void*         allocator;  // 00
    void*         data;       // 08
    std::uint32_t capacity;   // 10
    std::uint32_t unk14;      // 14
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

template <class Allocator>
struct BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
    // Keeps the storage to work on.
    explicit BSTArrayAllocatorFunctor(Allocator* a_owner) : owner(a_owner) {}
    // Owns nothing.
    ~BSTArrayAllocatorFunctor() override {}

    bool Allocate(std::uint32_t a_count, std::uint32_t a_itemSize) const override;
    bool Reallocate(std::uint32_t a_newCount, std::uint32_t a_frontCount, std::uint32_t a_shiftCount,
                    std::uint32_t a_backCount, std::uint32_t a_itemSize) const override;
    void Deallocate() const override;

    Allocator* owner;  // 08
};

// The merged views of this array have no constructor that reserves room.
template <class T>
class BSScrapArray : public BSScrapArrayAllocator, public BSTArrayBase
{
public:
    // Starts empty with room for a_capacity items.
    explicit BSScrapArray(std::uint32_t a_capacity)
    {
        InitialReserve(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), a_capacity, sizeof(T));
    }

    // Destroys the items and gives the storage back.
    ~BSScrapArray()
    {
        T* item = static_cast<T*>(data);
        if (item) {
            const std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~T();
                ++item;
            }
            Free();
            size = 0;
        }
    }

    // Copies an item to the end.
    void Add(const T& a_item)
    {
        const std::uint32_t index =
            AddUninitialized(BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(this), capacity, sizeof(T));
        if (index != 0xFFFFFFFF) {
            new (static_cast<T*>(data) + index) T(a_item);
        }
    }
};
static_assert(sizeof(BSScrapArray<BSFixedString>) == 0x20, "BSScrapArray size");

template <class T>
class BSTSmartPointer
{
public:
    // Starts empty.
    BSTSmartPointer() : object(nullptr) {}
    // Gives up the reference; the last one deletes the object.
    ~BSTSmartPointer()
    {
        T* const held = object;
        // the count is shared across threads
        if (held && _InterlockedDecrement(&held->refCount) == 0) {
            delete held;
        }
    }

    T* operator->() const { return object; }
    explicit operator bool() const { return object != nullptr; }

    T* object;  // 00
};

class BSAnimationGraphManager
{
public:
    static constexpr std::int32_t kAllGraphs = -1;

    virtual ~BSAnimationGraphManager();  // 00

    bool Function547a50(std::int32_t a_graph, const BSScrapArray<BSFixedString>& a_names, void* a_out);  // callee at 0x547a50, declared only

    long refCount;  // 08
};
static_assert(offsetof(BSAnimationGraphManager, refCount) == 0x8, "BSAnimationGraphManager::refCount offset");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
    virtual void Slot01();                    // 01
    virtual bool GetAnimationGraphManagerImpl(BSTSmartPointer<BSAnimationGraphManager>& a_out) const;  // 02
};

// Storage up to the animation graph base of the community class.
class TESObjectREFR
{
public:
    std::uint8_t                 unk00[0x38];  // 00
    IAnimationGraphManagerHolder graphHolder;  // 38
};
static_assert(offsetof(TESObjectREFR, graphHolder) == 0x38, "TESObjectREFR::graphHolder offset");

class Character : public TESObjectREFR
{
public:
    static bool Function5477a0(Character* a_character, const BSFixedString& a_name, void* a_out);  // compared: 0x5477a0
};
