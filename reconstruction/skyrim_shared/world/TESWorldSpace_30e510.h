// Source exposure: mixed (binary-analysis of the pinned image, community-headers, symbol-tables, sibling-fnv).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted in part: GetParentWorld, GetParentUseFlag and the NiTMapBase methods are adapted from the sibling bodies cited and labelled below; the rest is an original shared header for TESWorldSpace.obj from pinned layout observations and cited declarations.
// Sources permitted: sibling pins (AGENTS.md, 'Keep private inputs private'); sibling Gamebryo-folder reconstructions (docs/authorizations.md, 'Community and sibling source decisions', 2026-11-24); 2013 map and Fallout 4 database names (2026-11-22 decision in docs/authorizations.md).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp (similar generic body: NiRefObject::IncRefCount; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_006c0000_o2.cpp (similar generic body: NiTMapBase::NiTMapBase; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00d40000_o2.cpp (similar generic body: NiTMapBase::GetAt; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp (similar generic body: NiTMapBase::GetAt; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nitmapbase.inl (similar generic body: NiTMapBase::SetAt; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderfactory.cpp (similar generic body: NiTMapBase::GetFirstPos; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/tallgrassshaderproperty_decls.h (similar generic body: NiTMapBase::GetFirstPos; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout_shared/tesworldspace.cpp (similar generic body: TESWorldSpace::GetParentWorld; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:81
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/fallout_shared/tesworldspace.cpp:1089
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nitmapbase.inl:46
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:37295
// TESWorldSpace, TESForm, BaseFormComponent, TESFullName, TESModel, TESTexture, TESObjectCELL, TESObjectREFR, TESFile, TESClimate, TESWaterForm, BGSTerrainManager, BSPortalGraph, BGSLightingTemplate, BGSMusicType, BGSEncounterZone, BGSLocation, BGSLargeRefData, NiNode, NiAVObject, ShadowSceneNode, NiPoint2, BSString, BSFixedString, NiTPointerMap, NiTMapBase, BSTHashMap, BSTScatterTable, BSTArray, BSSimpleList, WORLD_MAP_DATA, WORLD_MAP_OFFSET_DATA, ShortPoint, CellID, FormType, FormID, TESDataHandler, TESRegionList, TESRegion, TESRegionDataList, TESRegionDataManager, TESRegionDataMap, TESRegionPointList, BSReadWriteLock, BSWriteLockGuard: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSAutoLock: GUESS(low) STANDIN
// sourceFiles, formFlags, formID, inGameFormFlags, formType, fullName, model, textures, addons, numTextures, numAddons, cellMap, persistentCell, terrainManager, climate, flags, unk0A1, parentUseFlags, fixedCenter, fixedPersistentRefMap, mobilePersistentRefs, overlappedMultiboundMap, skyCell, locationMap, portalGraph, unk138, unk140, multiBoundNode, portalSharedNode, parentWorld, lightingTemplate, worldWater, lodWater, lodWaterHeight, unk180, worldMapData, worldMapOffsetData, musicType, minimumCoords, maximumCoords, editorID, defaultLandHeight, defaultWaterHeight, distantLODMult, encounterZone, location, canopyShadowTexture, waterEnvMap, largeRefData, unk2E0, unk2E8, unk318, northRotation, maxHeightData, cellFlags, GetCoordinates, IsInteriorCell, value, DecRefCount, GetFormID, unk10, unk78, get: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// OFFSET_DATA, offsetDataMap: SYMBOLS(fo4-pdb) CRASHLOGGER_PDB(59818@2026.10.24)
// GetOffsetData, GetMapNameForLocation, AddCell, ReleaseCell, ClearMultiBoundRefs, ClearPersistentRefData, GetKeyForWorldCoord: SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb)
// PARENT_USE_FLAG, PU_LAND, PU_LOD, PU_MAP, PU_WATER, PU_CLIMATE, PU_IMAGESPACE, GetParentWorld, GetParentUseFlag, GetAt, SetAt, KeyToHashIndex, IsKeysEqual, SetValue, ClearValue, NewItem, DeleteItem, GetFirstPos, GetNext, RemoveAll, SetName: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Enabled, Disabled, Next, g_dataHandler, g_worldSpaceLock, g_persistentRefLock, g_shadowSceneNode, kDefaultCellName, EmptyFixedString, Function30e960, IsPersistentCell, SetExteriorWorldSpace, hashValue, Insert, Contains, Remove, ClearAndDestroyValues, table, BSCRC32, unk08, unk00, unk14, unk48, unkC4, objectReference, position, GetExtents, PushFront, NiAlloc, BSPointerHandle, CreateRefHandle, HandleOverlapsCell, MarkerBases, g_markerBases, NiTMapItem, hashSize, hashTable, count, BSSimpleListClear, BSSimpleListNode, key, Function30efb0, Function30feb0, Function310060, Function310470, Function310520, Function3106f0, Function310830, Function312f10, Function313520, Function30fe40, Add, FindIndex, RemoveRange, RemoveEntry, sharedNode, worldID, AttachSceneNode, isTemporary, Deallocate, Sleep, AsHandleRef, RefSearchContext, dist1, ref1, dist2, ref2, flag, Function259200, Function2bb150, Function2bbc80, Function2d6f80, Function1ce8b0, Function3134a0, Function1cdd10, Function313ae0, unk2A0, unk2E9, unk41, unk000, unk1B, GetValue, SmallRefSearchContext, bestDist, bestRef, Function3105a0, Function3139b0, Function313810, Function313650, attempts, spinCount, acquired, freeAndGood: GUESS(low)
// BSSpinLock::Lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the guard's lock body follows it
#pragma once

#include "../../unmapped/support/NiPoint3.h"
#include "../../unmapped/support/BSHandleRefObject.h"
#include "../../unmapped/support/NiRefObject.h"
#include "../../unmapped/support/NiPointer.h"
#include <cfloat>
#include <cmath>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <intrin.h>

#include "bscore/AutoMemContext.h"
#include "bscore/BSReadWriteLock.h"
#include "bscore/BSSpinLock.h"
#include "bscore/MemoryManager.h"

class BGSEncounterZone;
class BGSLightingTemplate;
class BGSLocation;
class BGSMusicType;
class BGSTerrainManager;
class BSPortalGraph;
class NiAVObject;
class NiNode;
class TESClimate;
class TESFile;
class TESModelTextureSwap;
class TESObjectCELL;
class TESObjectREFR;
class TESWaterForm;
class TESWorldSpace;

using FormID = std::uint32_t;
enum class FormType : std::uint32_t;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct NiPoint2 {
    NiPoint2() = default;
    NiPoint2(const NiPoint3& a_pos);
    NiPoint2* Function259200(float a_x, float a_y);
    float x;  // 00
    float y;  // 04
};
static_assert(sizeof(NiPoint2) == 0x8, "NiPoint2 size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct BSFixedString {
    BSFixedString();
    explicit BSFixedString(const char* a_data);
    ~BSFixedString();
    BSFixedString& operator=(const BSFixedString& a_rhs);
    BSFixedString& operator=(const char* a_rhs);
    std::uint32_t length() const;

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

const BSFixedString& EmptyFixedString();

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct BSString {
    char*         data;      // 00
    std::uint16_t size;      // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(BSString) == 0x10, "BSString size");

void BSSimpleListClear(void* a_node, void* a_callback, void* a_context);

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct BSSimpleListNode {
    ~BSSimpleListNode()
    {
        BSSimpleListClear(this, nullptr, nullptr);
    }

    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        ::operator delete(a_ptr, a_size);
    }

    void*             item;  // 00
    BSSimpleListNode* next;  // 08
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T>
class BSSimpleList {
public:
    BSSimpleList() : item(), next(nullptr) {}
    explicit BSSimpleList(const T& a_item) : item(a_item), next(nullptr) {}
    ~BSSimpleList()
    {
        while (next != nullptr) {
            BSSimpleList<T>* after = next->next;
            next->next = nullptr;
            delete reinterpret_cast<BSSimpleListNode*>(next);
            next = after;
        }
        item = nullptr;
    }

    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    static void operator delete(void* a_ptr, std::size_t a_size)
    {
        ::operator delete(a_ptr, a_size);
    }

    void PushFront(const T& a_item)
    {
        if (item) {
            auto* node = new BSSimpleList<T>(item);
            node->next = next;
            next = node;
            item = a_item;
        } else {
            item = a_item;
        }
    }

    T                item;  // 00
    BSSimpleList<T>* next;  // 08
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSTArrayHeapAllocator {
public:
    void Deallocate();

    void*         _data;      // 00
    std::uint32_t _capacity;  // 08
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSTArrayBase {
public:
    std::uint32_t _size;  // 00
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class T, class A = BSTArrayHeapAllocator>
class BSTArray : public A, public BSTArrayBase {
public:
    BSTArray();
    ~BSTArray();
    void Add(TESObjectREFR* a_ref);
    void RemoveRange(std::uint32_t a_index, std::uint32_t a_count);

    std::uint32_t FindIndex(TESObjectREFR* const& a_item) const;

};
static_assert(sizeof(BSTArray<void*>) == 0x18, "BSTArray size");

void* NiAlloc(std::size_t a_size);

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct BSPointerHandle {
    std::uint32_t value;  // 00
};
BSPointerHandle* CreateRefHandle(TESObjectREFR* a_ref, BSPointerHandle* a_out);
bool HandleOverlapsCell(const BSPointerHandle& a_handle, std::int32_t a_x, std::int32_t a_y);

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct MarkerBases {
    void*        first;     // 00
    std::uint8_t unk08[8];  // 08
    void*        second;    // 10
};
extern MarkerBases g_markerBases;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct BSCRC32 {
    explicit BSCRC32(std::int32_t a_key);
    explicit BSCRC32(const void* a_key);

    std::uint32_t hashValue;  // 00
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESFile {
public:
    TESFile* Function1ce8b0();
    bool Function1cdd10(void* a_data, std::uint32_t a_size);
    bool Function313ae0(std::uint16_t* a_data);

    std::uint8_t  unk00[0x2A0];   // 000
    std::uint32_t unk2A0;         // 2A0
    std::uint8_t  unk2A4[0x45];   // 2A4
    bool          unk2E9;         // 2E9
};
static_assert(offsetof(TESFile, unk2A0) == 0x2A0, "TESFile unk2A0");
static_assert(offsetof(TESFile, unk2E9) == 0x2E9, "TESFile unk2E9");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class K, class V>
struct BSTScatterTable {
    struct Entry {
        K      key;    // 00
        V      value;  // 08
        Entry* next;   // 10
    };

    bool Insert(const K& a_key, const V& a_value, bool* a_replaced);
    void Function313810(void*& a_ctx);
    void Function313650(void*& a_ctx);

    std::uint32_t unk00;      // 00
    std::uint32_t capacity;   // 04
    std::uint32_t free;       // 08
    std::uint32_t good;       // 0C
    Entry*        sentinel;   // 10
    std::uint64_t allocator;  // 18
    Entry*        entries;    // 20
};
static_assert(sizeof(BSTScatterTable<std::uint32_t, void*>) == 0x28, "BSTScatterTable size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class K, class V>
struct BSTHashMap {
    using Entry = typename BSTScatterTable<K, V>::Entry;

    struct iterator {
        Entry* first;
        Entry* last;

        iterator() noexcept : first(nullptr), last(nullptr) {}
        iterator(Entry* a_first, Entry* a_last) noexcept : first(a_first), last(a_last)
        {
            while (first < last && !first->next) {
                ++first;
            }
        }

        void seek() noexcept
        {
            do {
                ++first;
            } while (first < last && !first->next);
        }

        iterator& operator++() noexcept
        {
            seek();
            return *this;
        }

        bool operator!=(const iterator& a_rhs) const noexcept { return first != a_rhs.first; }
        Entry& operator*() const noexcept { return *first; }
        Entry* operator->() const noexcept { return first; }

        V GetValue() const noexcept
        {
            V value = V();
            if (first) {
                value = first->value;
            }
            return value;
        }
    };

    iterator begin() const noexcept
    {
        iterator it;
        if (entries) {
            it.first = entries;
            it.last = entries + capacity;
            bool found = false;
            Entry* current = it.first;
            while (!found && current < it.last) {
                if (current->next) {
                    found = true;
                } else {
                    ++current;
                }
            }
            it.first = current;
        }
        return it;
    }

    iterator end() const noexcept
    {
        Entry* last = entries ? entries + capacity : nullptr;
        iterator it;
        it.first = last;
        it.last = last;
        return it;
    }

    bool GetAt(const K& a_key, V& a_value) const
    {
        BSCRC32 keyHash(a_key);
        bool found = false;
        if (entries) {
            Entry* bucket = &entries[keyHash.hashValue & (capacity - 1)];
            if (bucket->next != nullptr) {
                Entry* node = bucket;
                do {
                    if (node->key == a_key) {
                        a_value = node->value;
                        found = true;
                        break;
                    }
                    node = node->next;
                } while (node != sentinel);
            }
        }
        return found;
    }

    bool Contains(const K& a_key) const
    {
        BSCRC32 keyHash(a_key);
        if (entries) {
            Entry* bucket = &entries[keyHash.hashValue & (capacity - 1)];
            if (bucket->next != nullptr) {
                for (Entry* node = bucket; node != sentinel; node = node->next) {
                    if (node->key == a_key) {
                        return true;
                    }
                }
            }
        }
        return false;
    }

    bool SetAt(const K& a_key, const V& a_value)
    {
        bool replaced;
        return table.Insert(a_key, a_value, &replaced);
    }

    void RemoveEntry(const K& a_key);

    bool Remove(const K& a_key)
    {
        BSCRC32 keyHash(a_key);
        if (!entries) {
            return false;
        }
        Entry* cur = &entries[keyHash.hashValue & (capacity - 1)];
        if (!cur->next) {
            return false;
        }
        Entry* prev = nullptr;
        do {
            if (cur->key == a_key) {
                Entry* next = cur->next;
                Entry* sent = sentinel;
                if (next == sent) {
                    if (prev) {
                        prev->next = sent;
                    }
                    cur->next = nullptr;
                } else {
                    cur->next = nullptr;
                    memcpy_s(cur, sizeof(Entry), next, sizeof(Entry));
                    next->next = nullptr;
                }
                ++free;
                return true;
            }
            prev = cur;
            cur = cur->next;
        } while (cur != sentinel);
        return false;
    }

    void ClearAndDestroyValues()
    {
        if (entries) {
            std::uint32_t count = capacity;
            if (count != 0) {
                Entry* cur = entries;
                do {
                    --count;
                    if (cur->next != nullptr) {
                        delete cur->value;
                        cur->next = nullptr;
                    }
                    ++cur;
                } while (count != 0);
            }
            Entry* oldEntries = entries;
            MemoryManager::Instance().Deallocate(oldEntries, false);
            entries = nullptr;
        }
        capacity = 0;
        freeAndGood = 0;
    }

    std::uint64_t unk00;      // 00
    union {
        struct {
            std::uint32_t unk08;      // 08
            std::uint32_t capacity;   // 0C
            union {
                struct {
                    std::uint32_t free;  // 10
                    std::uint32_t good;  // 14
                };
                std::uint64_t freeAndGood;  // 10
            };
            Entry*        sentinel;   // 18
            std::uint64_t allocator;  // 20
            Entry*        entries;    // 28
        };
        BSTScatterTable<K, V> table;
    };
};
static_assert(sizeof(BSTHashMap<std::uint32_t, void*>) == 0x30, "BSTHashMap size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class K, class V>
struct NiTMapItem {
    NiTMapItem* next;   // 00
    K           key;    // 08
    V           value;  // 10
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class K, class V>
class NiTMapBase {
public:
    explicit NiTMapBase(std::uint32_t a_hashSize = 37) :
        hashSize(a_hashSize),
        count(0)
    {
        hashTable = static_cast<NiTMapItem<K, V>**>(NiAlloc(sizeof(NiTMapItem<K, V>*) * hashSize));
        std::memset(hashTable, 0, sizeof(NiTMapItem<K, V>*) * hashSize);
    }

    virtual ~NiTMapBase();
    virtual std::uint32_t KeyToHashIndex(K a_key) const = 0;
    virtual bool IsKeysEqual(K a_key1, K a_key2) const = 0;
    virtual void SetValue(NiTMapItem<K, V>* a_item, K a_key, V a_val) = 0;
    virtual void ClearValue(NiTMapItem<K, V>* a_item) = 0;
    virtual NiTMapItem<K, V>* NewItem() = 0;
    virtual void DeleteItem(NiTMapItem<K, V>* a_item) = 0;

    bool GetAt(K a_key, V& a_val) const
    {
        std::uint32_t index = KeyToHashIndex(a_key);
        NiTMapItem<K, V>* item = hashTable[index];
        while (item) {
            if (IsKeysEqual(a_key, item->key)) {
                a_val = item->value;
                return true;
            }
            item = item->next;
        }
        return false;
    }

    void SetAt(K a_key, V a_val)
    {
        std::uint32_t index = KeyToHashIndex(a_key);
        NiTMapItem<K, V>* item = hashTable[index];
        while (item) {
            if (IsKeysEqual(a_key, item->key)) {
                item->value = a_val;
                return;
            }
            item = item->next;
        }
        item = NewItem();
        SetValue(item, a_key, a_val);
        item->next = hashTable[index];
        hashTable[index] = item;
        ++count;
    }

    NiTMapItem<K, V>* GetFirstPos() const
    {
        for (std::uint32_t i = 0; i < hashSize; ++i) {
            if (hashTable[i]) {
                return hashTable[i];
            }
        }
        return nullptr;
    }

    void GetNext(NiTMapItem<K, V>*& a_pos, K& a_key, V& a_val) const
    {
        a_key = a_pos->key;
        a_val = a_pos->value;
        if (a_pos->next) {
            a_pos = a_pos->next;
            return;
        }
        std::uint32_t i = KeyToHashIndex(a_pos->key);
        for (++i; i < hashSize; ++i) {
            if (hashTable[i]) {
                a_pos = hashTable[i];
                return;
            }
        }
        a_pos = nullptr;
    }

    void RemoveAll();

    std::uint32_t      hashSize;   // 08
    NiTMapItem<K, V>** hashTable;  // 10
    std::uint32_t      count;      // 18
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
template <class K, class V>
class NiTPointerMap : public NiTMapBase<K, V> {
public:
    explicit NiTPointerMap(std::uint32_t a_hashSize = 37) : NiTMapBase<K, V>(a_hashSize) {}
    ~NiTPointerMap() override;
    std::uint32_t KeyToHashIndex(K a_key) const override;
    bool IsKeysEqual(K a_key1, K a_key2) const override;
    void SetValue(NiTMapItem<K, V>* a_item, K a_key, V a_val) override;
    void ClearValue(NiTMapItem<K, V>* a_item) override;
    NiTMapItem<K, V>* NewItem() override;
    void DeleteItem(NiTMapItem<K, V>* a_item) override;

    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
};
static_assert(sizeof(NiTPointerMap<std::uint32_t, void*>) == 0x20, "NiTPointerMap size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct WORLD_MAP_DATA {
    std::uint32_t usableWidth;   // 00
    std::uint32_t usableHeight;  // 04
    std::int16_t  nwCellX;       // 08
    std::int16_t  nwCellY;       // 0A
    std::int16_t  seCellX;       // 0C
    std::int16_t  seCellY;       // 0E
    float         minHeight;     // 10
    float         maxHeight;     // 14
    float         initialPitch;  // 18
};
static_assert(sizeof(WORLD_MAP_DATA) == 0x1C, "WORLD_MAP_DATA size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct WORLD_MAP_OFFSET_DATA {
    float mapScale;    // 00
    float mapOffsetX;  // 04
    float mapOffsetY;  // 08
    float mapOffsetZ;  // 0C
};
static_assert(sizeof(WORLD_MAP_OFFSET_DATA) == 0x10, "WORLD_MAP_OFFSET_DATA size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct CellID {
    std::int16_t y;  // 00
    std::int16_t x;  // 02
};
static_assert(sizeof(CellID) == 0x4, "CellID size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct ShortPoint {
    std::int16_t x;  // 00
    std::int16_t y;  // 02
};
static_assert(sizeof(ShortPoint) == 0x4, "ShortPoint size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct BGSLargeRefData {
    BSTHashMap<CellID, FormID*> cellFormIDMap;          // 00
    BSTHashMap<FormID, CellID>  formIDCellMap;          // 30
    BSTHashMap<CellID, FormID*> cellFormIDMapFiltered;  // 60
};
static_assert(sizeof(BGSLargeRefData) == 0x90, "BGSLargeRefData size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BaseFormComponent {
public:
    virtual ~BaseFormComponent();                          // 00
    virtual void InitializeDataComponent() = 0;            // 01
    virtual void ClearDataComponent() = 0;                 // 02
    virtual void CopyComponent(BaseFormComponent* a_rhs);  // 03
};
static_assert(sizeof(BaseFormComponent) == 0x8, "BaseFormComponent size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESForm : public BaseFormComponent {
public:
    ~TESForm() override;  // 00
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* a_rhs) override;
    virtual void InitializeData();
    virtual void ClearData();
    virtual bool Load(TESFile* a_mod);
    virtual bool LoadPartial(TESFile* a_mod);
    virtual bool LoadEdit(TESFile* a_mod);
    virtual TESForm* CreateDuplicateForm(bool a_createEditorID, void* a_arg2);
    virtual bool AddChange(std::uint32_t a_changeFlags);
    virtual void RemoveChange(std::uint32_t a_changeFlags);
    virtual bool FindInFileFast(TESFile* a_mod);
    virtual bool CheckSaveGame(void* a_buf);
    virtual void SaveGame(void* a_buf);
    virtual void LoadGame(void* a_buf);
    virtual void InitLoadGame(void* a_buf);
    virtual void FinishLoadGame(void* a_buf);
    virtual void Revert(void* a_buf);
    virtual void InitItemImpl();
    virtual TESFile* GetDescriptionOwnerFile() const;
    virtual FormType GetSavedFormType() const;
    virtual void GetFormDetailedString(char* a_buf, std::uint32_t a_bufLen);
    virtual bool GetKnown() const;
    virtual bool GetRandomAnim() const;
    virtual bool GetPlayable() const;
    virtual bool IsHeadingMarker() const;
    virtual bool GetDangerous() const;
    virtual bool QHasCurrents() const;
    virtual bool GetObstacle() const;
    virtual bool QIsLODLandObject() const;
    virtual bool GetOnLocalMap() const;
    virtual bool GetMustUpdate() const;
    virtual void SetOnLocalMap(bool a_set);
    virtual bool GetIgnoredBySandbox() const;
    virtual void SetDelete(bool a_set);
    virtual void SetAltered(bool a_set);
    virtual void SaveObjectBound();
    virtual void LoadObjectBound(TESFile* a_mod);
    virtual bool IsBoundObject() const;
    virtual bool IsObject() const;
    virtual bool IsMagicItem() const;
    virtual bool IsWater() const;
    virtual TESObjectREFR* AsReference1();
    virtual const TESObjectREFR* AsReference2() const;
    virtual std::uint32_t GetRefCount() const;
    virtual const char* GetTextForParsedSubTag(const BSFixedString& a_tag) const;
    virtual void Copy(TESForm* a_srcForm);
    virtual bool BelongsInGroup(void* a_form, bool a_allowParentGroups, bool a_currentOnly);
    virtual void CreateGroupData(void* a_form, void* a_group);
    virtual const char* GetFormEditorID() const;
    virtual bool SetFormEditorID(const char* a_str);
    virtual bool IsParentForm();
    virtual bool IsParentFormTree();
    virtual bool IsFormTypeChild(std::uint8_t a_type);
    virtual bool Activate(TESObjectREFR* a_targetRef, TESObjectREFR* a_activatorRef, std::uint8_t a_arg3, void* a_object, std::int32_t a_targetCount);
    virtual void SetFormID(FormID a_id, bool a_updateFile);
    virtual const char* GetObjectTypeName() const;
    virtual bool QAvailableInGame() const;

    std::uint32_t GetFormID() const noexcept { return formID; }

    void*         sourceFiles;       // 08
    std::uint32_t formFlags;         // 10
    std::uint32_t formID;            // 14
    std::uint16_t inGameFormFlags;   // 18
    std::uint8_t  formType;          // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESFullName : public BaseFormComponent {
public:
    ~TESFullName() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* a_rhs) override;
    virtual std::uint32_t GetFullNameLength() const;
    virtual const char* GetFullName() const;

    BSFixedString fullName;  // 08
};
static_assert(sizeof(TESFullName) == 0x10, "TESFullName size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESModel : public BaseFormComponent {
public:
    ~TESModel() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* a_rhs) override;
    virtual const char* GetModel() const;
    virtual void SetModel(const char* a_model);
    virtual TESModelTextureSwap* GetAsModelTextureSwap();

    BSFixedString model;        // 08
    void*         textures;     // 10
    std::uint32_t* addons;      // 18
    std::uint16_t numTextures;  // 20
    std::uint16_t numAddons;    // 22
};
static_assert(sizeof(TESModel) == 0x28, "TESModel size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESTexture : public BaseFormComponent {
public:
    ~TESTexture() override;
    void InitializeDataComponent() override;
    void ClearDataComponent() override;
    void CopyComponent(BaseFormComponent* a_rhs) override;
    virtual std::uint32_t GetMaxAllowedSize();
    virtual const char* GetAsNormalFile(BSString& a_out) const;
    virtual const char* GetDefaultPath() const;

    BSFixedString textureName;  // 08
};
static_assert(sizeof(TESTexture) == 0x10, "TESTexture size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class NiNode : public NiRefObject {
public:
    explicit NiNode(std::uint32_t a_children = 0);
    void SetName(const BSFixedString& a_name);

    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t unk10[0x118];  // 10
};
static_assert(sizeof(NiNode) == 0x128, "NiNode size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSPortalGraph : public NiRefObject {
public:
    BSPortalGraph();

    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint8_t      unk10[0x60];  // 10
    NiPointer<NiNode> sharedNode;   // 70
    std::uint8_t      unk78[0x48];  // 78
    std::uint32_t     worldID;      // C0
    std::uint32_t     unkC4;        // C4
};
static_assert(sizeof(BSPortalGraph) == 0xC8, "BSPortalGraph size");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class ShadowSceneNode {
public:
    virtual void* Slot00();
    virtual void* Slot01();
    virtual void* Slot02();
    virtual void* Slot03();
    virtual void* Slot04();
    virtual void* Slot05();
    virtual void* Slot06();
    virtual void* Slot07();
    virtual void* Slot08();
    virtual void* Slot09();
    virtual void* Slot0A();
    virtual void* Slot0B();
    virtual void* Slot0C();
    virtual void* Slot0D();
    virtual void* Slot0E();
    virtual void* Slot0F();
    virtual void* Slot10();
    virtual void* Slot11();
    virtual void* Slot12();
    virtual void* Slot13();
    virtual void* Slot14();
    virtual void* Slot15();
    virtual void* Slot16();
    virtual void* Slot17();
    virtual void* Slot18();
    virtual void* Slot19();
    virtual void* Slot1A();
    virtual void* Slot1B();
    virtual void* Slot1C();
    virtual void* Slot1D();
    virtual void* Slot1E();
    virtual void* Slot1F();
    virtual void* Slot20();
    virtual void* Slot21();
    virtual void* Slot22();
    virtual void* Slot23();
    virtual void* Slot24();
    virtual void* Slot25();
    virtual void* Slot26();
    virtual void* Slot27();
    virtual void* Slot28();
    virtual void* Slot29();
    virtual void* Slot2A();
    virtual void* Slot2B();
    virtual void* Slot2C();
    virtual void* Slot2D();
    virtual void* Slot2E();
    virtual void* Slot2F();
    virtual void* Slot30();
    virtual void* Slot31();
    virtual void* Slot32();
    virtual void* Slot33();
    virtual void* Slot34();
    virtual void* Slot35();
    virtual void* Slot36();
    virtual void* Slot37();
    virtual void* Slot38();
    virtual void* Slot39();
    virtual void* Slot3A();
    virtual void* Slot3B();
    virtual void AttachSceneNode(std::uint32_t a_slot, NiNode* a_node);  // 3C (+0x1E0)
};
extern ShadowSceneNode* g_shadowSceneNode;

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESObjectREFR {
public:
    NiPoint3* GetExtents();
    bool Function30fe40();
    void DecRefCount() { AsHandleRef()->DecRefCount(); }

    BSHandleRefObject* AsHandleRef()
    {
        return &handleRefObject;
    }

    std::uint8_t  unk00[0x10];      // 00
    union {
        std::uint32_t formFlags;    // 10
        struct {
            std::uint32_t unkFlags00 : 14;
            std::uint32_t isTemporary : 1;
        };
    };
    std::uint8_t  unk14[6];         // 14
    std::uint8_t  formType;         // 1A
    std::uint8_t  unk1B[5];         // 1B
    BSHandleRefObject handleRefObject;  // 20
    std::uint8_t  unk30[0x10];      // 30
    void*         objectReference;  // 40
    std::uint8_t  unk48[0xC];       // 48
    NiPoint3      position;         // 54
};
static_assert(offsetof(TESObjectREFR, handleRefObject) == 0x20, "TESObjectREFR handleRefObject");
static_assert(offsetof(TESObjectREFR, objectReference) == 0x40, "TESObjectREFR objectReference");
static_assert(offsetof(TESObjectREFR, position) == 0x54, "TESObjectREFR position");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESRegionPointList {
public:
    bool IsInsideRegion(const NiPoint2& a_point);
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESRegionDataList {
public:
    void* Find(std::uint32_t a_type);
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
struct TESRegionDataMap {
    std::uint8_t  unk00[0x8];      // 00
    std::uint8_t  overrideFlag;  // 08
    std::uint8_t  unk09;           // 09
    std::uint8_t  priority;        // 0A
    std::uint8_t  unk0B[0x5];      // 0B
    BSFixedString mapName;         // 10
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESRegionDataManager {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual TESRegionDataMap* AsMapData(void* a_data);
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESRegion {
public:
    std::uint8_t Enabled() const noexcept
    {
        auto value = static_cast<std::uint8_t>(formFlags >> 6);
        value &= 1;
        return value;
    }

    std::uint8_t Disabled() const noexcept
    {
        auto value = static_cast<std::uint8_t>(formFlags >> 5);
        value &= 1;
        return value;
    }

    std::uint8_t                      unk00[0x10];   // 00
    std::uint32_t                     formFlags;     // 10
    std::uint8_t                      unk14[0xC];    // 14
    TESRegionDataList*                dataList;      // 20
    BSSimpleList<TESRegionPointList*>* pointLists;   // 28
    TESWorldSpace*                    worldSpace;    // 30
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESRegionList {
public:
    void* GetDerivedData(std::uint32_t a_type, const NiPoint3& a_pos, const TESWorldSpace* a_world);
    TESRegionList* Next() const noexcept
    {
        return head.next
            ? reinterpret_cast<TESRegionList*>(reinterpret_cast<char*>(head.next) - offsetof(TESRegionList, head))
            : nullptr;
    }

    std::uint8_t              unk00[0x8];  // 00
    BSSimpleList<TESRegion*>  head;        // 08
};

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESObjectCELL {
public:
    TESObjectCELL();
    virtual ~TESObjectCELL();

    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    TESRegionList* GetRegionList(bool a_create);
    bool IsPersistentCell() const;
    void GetCoordinates(std::int32_t& a_x, std::int32_t& a_y) const;
    void SetExteriorWorldSpace(TESWorldSpace* a_world);
    void Function2bb150(bool a_persistent);
    void Function2bbc80();
    void Function2d6f80(TESObjectREFR* a_ref, bool a_arg3);
    bool IsInteriorCell() const noexcept { return (cellFlags & 1) != 0; }

    std::uint8_t  unk08[0x20];  // 08
    BSFixedString fullName;     // 28
    std::uint8_t  unk30[0x10];  // 30
    std::uint8_t  cellFlags;    // 40
    std::uint8_t  unk41[0x107]; // 41
};
static_assert(sizeof(TESObjectCELL) == 0x148, "TESObjectCELL size");
static_assert(offsetof(TESObjectCELL, fullName) == 0x28, "TESObjectCELL fullName offset");
static_assert(offsetof(TESObjectCELL, cellFlags) == 0x40, "TESObjectCELL cellFlags offset");

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class TESDataHandler {
public:
    TESObjectCELL* GetCellByWorldPosition(float a_x, float a_y, const TESWorldSpace* a_world, bool a_arg4);

    std::uint8_t          unk000[0xD00];      // 000
    TESRegionList*        regionList;         // D00
    std::uint8_t          unkD08[0xA8];       // D08
    TESRegionDataManager* regionDataManager;  // DB0
};

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// RULE-EXCEPTION: R1, partial view of the class: this unit declares only the members it uses; other units declare other parts.
class BSAutoLock {
public:
    explicit BSAutoLock(BSSpinLock* a_lock);
    // The guard takes the lock with the body of BSSpinLock::Lock and its default argument.
    explicit BSAutoLock(BSSpinLock& a_lock) : lock(&a_lock)
    {
        // Pause count: the default argument of BSSpinLock::Lock in the community header.
        const std::uint32_t a_pauses = 0;
        const std::uint32_t tid = GetCurrentThreadId();
        // ordering: read the owner only after the thread id is known
        _mm_lfence();
        if (lock->owningThread == tid) {
            // atomic increment: the owner re-enters the lock
            _InterlockedIncrement(reinterpret_cast<volatile long*>(&lock->lockCount));
        } else {
            std::uint32_t attempts = 0;
            std::uint32_t spinCount = 0;
            // atomic acquire: take the count from zero to one
            bool acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock->lockCount), 1, 0) == 0;
            if (!acquired) {
                do {
                    ++attempts;
                    // back off once before sleeping
                    _mm_pause();
                    // atomic acquire: retry after the pause
                    acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock->lockCount), 1, 0) == 0;
                } while (!acquired && attempts < a_pauses);
                while (!acquired) {
                    if (spinCount < 10000) {
                        ++spinCount;
                        Sleep(0);
                    } else {
                        Sleep(1);
                    }
                    // atomic acquire: retry after each sleep
                    acquired = _InterlockedCompareExchange(reinterpret_cast<volatile long*>(&lock->lockCount), 1, 0) == 0;
                }
                // ordering: later loads see the previous owner writes
                _mm_lfence();
            }
            lock->owningThread = tid;
            // ordering: publish the owner
            _mm_sfence();
        }
    }
    ~BSAutoLock()
    {
        if (lock) {
            lock->Unlock();
        }
    }

    BSSpinLock* lock;  // 00
};

extern BSSpinLock g_persistentRefLock;

extern TESDataHandler* g_dataHandler;
extern BSReadWriteLock g_worldSpaceLock;
extern const char* kDefaultCellName;

class TESWorldSpace : public TESForm, public TESFullName, public TESModel {
public:
    enum PARENT_USE_FLAG {
        PU_LAND = 0,
        PU_LOD = 1,
        PU_MAP = 2,
        PU_WATER = 3,
        PU_CLIMATE = 4,
        PU_IMAGESPACE = 5
    };

    struct OFFSET_DATA {
        std::uint32_t* offsets;     // 00
        NiPoint2       minimum;     // 08
        NiPoint2       maximum;     // 10
        std::uint32_t  fileOffset;  // 18
    };

    bool GetParentUseFlag(PARENT_USE_FLAG a_flag) const
    {
        if (a_flag >= 0 && a_flag < 7) {
            return (parentUseFlags & static_cast<std::uint16_t>(1u << a_flag)) != 0;
        }
        return true;
    }

    TESWorldSpace* GetParentWorld(PARENT_USE_FLAG a_flag) const
    {
        if (parentWorld && !GetParentUseFlag(a_flag)) {
            return nullptr;
        }
        return parentWorld;
    }

    static std::uint32_t GetKeyForWorldCoord(const NiPoint3& a_position);
    static std::uint32_t Function3134a0(TESForm* a_form);
    OFFSET_DATA* GetOffsetData(TESFile* a_file);
    const BSFixedString& GetMapNameForLocation(const NiPoint3& a_pos) const;
    TESObjectCELL* Function30e960(std::int32_t a_index) const;
    bool AddCell(TESObjectCELL* a_cell);
    void ReleaseCell(TESObjectCELL* a_cell);
    void Function30edc0();
    void Function30efb0(TESObjectREFR* a_ref);
    void ClearMultiBoundRefs();
    struct RefSearchContext {
        NiPoint3       position;  // 00
        float          dist1;     // 0C
        TESObjectREFR* ref1;      // 10
        float          dist2;     // 18
        TESObjectREFR* ref2;      // 20
        bool           flag;      // 28
    };
    static_assert(sizeof(RefSearchContext) == 0x30, "RefSearchContext size");

    void ClearPersistentRefData();
    void Function30feb0(TESObjectREFR* a_ref);
    void Function310060(TESObjectREFR* a_ref);
    TESObjectREFR* Function310470(const NiPoint3& a_pos, bool a_arg3, bool a_arg4, bool a_arg5);
    void Function310520(const NiPoint3& a_pos, TESObjectREFR*& a_out1, TESObjectREFR*& a_out2);
    void Function3106f0(TESObjectREFR* a_ref);
    TESObjectCELL* Function310830();
    bool Function312f10(const NiPoint3& a_pos);
    void Function313520(RefSearchContext* a_ctx);
    void Function3139b0(void* a_ctx);

    struct SmallRefSearchContext {
        NiPoint3       position;  // 00
        float          bestDist;  // 0C
        TESObjectREFR* bestRef;   // 10
    };
    TESObjectREFR* Function3105a0(const NiPoint3& a_pos);

    BSTHashMap<std::int32_t, TESObjectCELL*>                         cellMap;                  // 058
    TESObjectCELL*                                                   persistentCell;           // 088
    BGSTerrainManager*                                               terrainManager;           // 090
    TESClimate*                                                      climate;                  // 098
    std::uint8_t                                                     flags;                    // 0A0
    std::uint8_t                                                     unk0A1;                   // 0A1
    std::uint16_t                                                    parentUseFlags;           // 0A2
    ShortPoint                                                       fixedCenter;              // 0A4
    BSTHashMap<std::uint32_t, BSTArray<NiPointer<TESObjectREFR>>*>   fixedPersistentRefMap;    // 0A8
    BSTArray<NiPointer<TESObjectREFR>>                               mobilePersistentRefs;     // 0D8
    NiTPointerMap<std::uint32_t, BSSimpleList<TESObjectREFR*>*>*     overlappedMultiboundMap;  // 0F0
    TESObjectCELL*                                                   skyCell;                  // 0F8
    BSTHashMap<FormID, BGSLocation*>                                 locationMap;              // 100
    NiPointer<BSPortalGraph>                                         portalGraph;              // 130
    NiTPointerMap<std::uint32_t, NiPointer<NiAVObject>>*             unk138;                   // 138
    NiTPointerMap<TESObjectCELL*, void*>*                            unk140;                   // 140
    NiPointer<NiNode>                                                multiBoundNode;           // 148
    NiPointer<NiNode>                                                portalSharedNode;         // 150
    TESWorldSpace*                                                   parentWorld;              // 158
    BGSLightingTemplate*                                             lightingTemplate;         // 160
    TESWaterForm*                                                    worldWater;               // 168
    TESWaterForm*                                                    lodWater;                 // 170
    float                                                            lodWaterHeight;           // 178
    std::uint64_t                                                    unk180;                   // 180
    WORLD_MAP_DATA                                                   worldMapData;             // 188
    WORLD_MAP_OFFSET_DATA                                            worldMapOffsetData;       // 1A4
    BGSMusicType*                                                    musicType;                // 1B8
    NiPoint2                                                         minimumCoords;            // 1C0
    NiPoint2                                                         maximumCoords;            // 1C8
    BSTHashMap<TESFile*, OFFSET_DATA*>                               offsetDataMap;            // 1D0
    BSString                                                         editorID;                 // 200
    float                                                            defaultLandHeight;        // 210
    float                                                            defaultWaterHeight;       // 214
    float                                                            distantLODMult;           // 218
    BGSEncounterZone*                                                encounterZone;            // 220
    BGSLocation*                                                     location;                 // 228
    TESTexture                                                       canopyShadowTexture;      // 230
    TESTexture                                                       waterEnvMap;              // 240
    BGSLargeRefData                                                  largeRefData;             // 250
    std::uint64_t                                                    unk2E0;                   // 2E0
    BSTHashMap<std::uint64_t, std::uint64_t>                         unk2E8;                   // 2E8
    BSTHashMap<std::uint64_t, std::uint64_t>                         unk318;                   // 318
    float                                                            northRotation;            // 348
    std::int8_t*                                                     maxHeightData;            // 350
};
static_assert(offsetof(TESWorldSpace, cellMap) == 0x58, "cellMap offset");
static_assert(offsetof(TESWorldSpace, persistentCell) == 0x88, "persistentCell offset");
static_assert(offsetof(TESWorldSpace, flags) == 0xA0, "flags offset");
static_assert(offsetof(TESWorldSpace, fixedPersistentRefMap) == 0xA8, "fixedPersistentRefMap offset");
static_assert(offsetof(TESWorldSpace, mobilePersistentRefs) == 0xD8, "mobilePersistentRefs offset");
static_assert(offsetof(TESWorldSpace, overlappedMultiboundMap) == 0xF0, "overlappedMultiboundMap offset");
static_assert(offsetof(TESWorldSpace, portalGraph) == 0x130, "portalGraph offset");
static_assert(offsetof(TESWorldSpace, parentWorld) == 0x158, "parentWorld offset");
static_assert(offsetof(TESWorldSpace, offsetDataMap) == 0x1D0, "offsetDataMap offset");
static_assert(offsetof(TESWorldSpace, editorID) == 0x200, "editorID offset");
static_assert(offsetof(TESWorldSpace, largeRefData) == 0x250, "largeRefData offset");
static_assert(offsetof(TESWorldSpace, maxHeightData) == 0x350, "maxHeightData offset");
static_assert(sizeof(TESWorldSpace) == 0x358, "TESWorldSpace size");
