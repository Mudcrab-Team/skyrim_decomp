// Source exposure: mixed (symbol files of sibling builds; sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original partial views; the inline functions follow the sibling bodies named in the .cpp file
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: LicenseRef-Author-Permission
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140290000_2_o2.cpp:715 resembles TESRegionList::operatornew (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:14898 resembles TESObjectCELL::IsInterior (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140e2d300.cpp:140 resembles TESObjectCELL::IsInterior (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// TESObjectCELL::GetScaleBasedOnLocation, TESObjectCELL::GetRegionList, ExtraDataList::GetRegionList, TESRegionPointList::GetScaleBasedOnLocation, TESRegionPointList::GetDistanceInsideAtMax: SYMBOLS(tesv-2013-map)
// BSSimpleList::GetItem, BSSimpleList::GetNext, TESRegion::GetRegionDataList, TESRegion::GetRegionPointLists, TESRegionDataList::Find, TESRegionData::GetOverride, TESRegionData::GetPriority: SYMBOLS(tesv-2013-map)
// TESDataHandler::GetRegionDataManager, TESRegionGrassObjectList::Find, TESRegionObjectList::IsInListTOL, TESRegionDataGrass::GetObjectList: SYMBOLS(tesv-2013-map)
// TESObjectCELL::IsInterior, ExtraDataList::SetRegionList: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// TESObjectCELL, ExtraDataList, TESRegion, TESRegionData, TESRegionDataManager, TESRegionPoint, TESDataHandler: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSimpleList, TESRegionList, TESRegionDataList, TESRegionPointList, TESRegionObjectBase, TESRegionObjectList, TESRegionGrassObjectList, TESRegionDataObjects, TESRegionDataGrass: STANDIN SYMBOLS(tesv-2013-map)
// cellFlags, extraList, dataList, pointLists, TESRegionData::Type, GetType, LoadDataHeader, LoadData, ConstructSelf, CopyFrom, IsLoaded, priority, regionDataManager, item, next, kDeleted: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetLastLoadedRegion, ConstructRegionData, AsRegionDataObjects, AsRegionDataWeather, AsRegionDataMap, AsRegionDataLandscape, AsRegionDataGrass: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESRegionObjectBase::GetID, GetObjectA, GetParentTexture, TESRegionDataObjects::GetObjectList: SIBLING(fo4-private@1b765c70, author-permission)
// g_dataHandler219ded8, overrides, unk*, Slot*, kInterior, kObject, kGrassObject, kRegionListContext, Min, Max: GUESS(low)
// BSExtraData, BaseExtraList, BaseExtraList::data, presence, PresenceBitfield, _extraData, _lock: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); as in the merged skyrim_shared/extradata/ExtraDataList_2ff700.h, which leaves out the questions asked here
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSReadWriteLock.h"
#include "../../bscore/MemoryManager.h"
#include "../forms/TESForm_6b3a20.h"

// A singly linked list whose head holds the first item. The merged views of it have no accessors.
template <class T>
class BSSimpleList
{
public:
    const T&      GetItem() const { return item; }
    BSSimpleList* GetNext() const { return next; }

private:
    T             item;  // 00
    BSSimpleList* next;  // 08
};

// A corner of a region's outline.
class TESRegionPoint
{
public:
    float x;  // 0
    float y;  // 4
};

// An outline of a region.
class TESRegionPointList : public BSSimpleList<TESRegionPoint*>
{
public:
    // Gives the scale for a point: 0 outside the outline, 1 from the given distance inside it on, and a share in between.
    float GetScaleBasedOnLocation(const TESRegionPoint* a_test, float a_distanceInsideAtMax);  // callee at 0x25af60

    std::uint32_t GetDistanceInsideAtMax() const;  // callee at 0x259d40
};

// Something that a region places: an object or a kind of grass.
class TESRegionObjectBase
{
public:
    enum ID : std::int32_t
    {
        kObject = 0,
        kGrassObject = 1
    };

    virtual ~TESRegionObjectBase();             // 00
    virtual ID       GetID() const;             // 01
    virtual TESForm* GetObjectA() const;        // 02
    virtual TESForm* GetParentTexture() const;  // 03
};

class TESRegionObjectList
{
public:
    bool IsInListTOL(TESRegionObjectBase* a_object, bool a_searchAll, bool a_searchTextures);  // callee at 0x258c00
};

class TESRegionGrassObjectList
{
public:
    TESRegionObjectBase* Find(std::uint32_t a_objectID, std::int32_t a_textureID);  // callee at 0x254c30
};

// What a region says about one kind of things.
class TESRegionData
{
public:
    enum Type : std::int32_t
    {
        kObjects = 2,
        kGrass = 6
    };

    virtual ~TESRegionData();                                     // 00
    virtual bool LoadDataHeader(void* a_header);                  // 01
    virtual void LoadData(TESForm* a_form);                       // 02
    virtual Type GetType() const;                                 // 03
    virtual void ConstructSelf();                                 // 04
    virtual void Slot05();                                        // 05
    virtual void CopyFrom(TESRegionData* a_source, bool a_copy);  // 06
    virtual bool IsLoaded() const;                                // 07

    bool         GetOverride() const { return overrides; }
    std::uint8_t GetPriority() const { return priority; }

private:
    bool          overrides;  // 08
    std::uint8_t  unk09;      // 09
    std::uint8_t  priority;   // 0A
    std::uint8_t  unk0B;      // 0B
    std::uint32_t unk0C;      // 0C
};
static_assert(sizeof(TESRegionData) == 0x10, "TESRegionData size");

class TESRegionDataObjects : public TESRegionData
{
public:
    virtual void                 Slot08();         // 08
    virtual void                 Slot09();         // 09
    virtual TESRegionObjectList* GetObjectList();  // 0A
};

class TESRegionDataGrass : public TESRegionData
{
public:
    virtual void                      Slot08();         // 08
    virtual TESRegionGrassObjectList* GetObjectList();  // 09
};

class TESRegionDataList : public BSSimpleList<TESRegionData*>
{
public:
    TESRegionData* Find(std::int32_t a_type);  // callee at 0x251400

    std::uint64_t unk10;  // 10
};
static_assert(sizeof(TESRegionDataList) == 0x18, "TESRegionDataList size");

class TESRegion : public TESForm
{
public:
    static constexpr std::uint32_t kDeleted = 5;  // a bit of the form's flags

    bool GetDeleted() const { return (formFlags >> kDeleted) & 1; }

    TESRegionDataList*                 GetRegionDataList() { return dataList; }
    BSSimpleList<TESRegionPointList*>* GetRegionPointLists() const { return pointLists; }

private:
    TESRegionDataList*                 dataList;    // 20
    BSSimpleList<TESRegionPointList*>* pointLists;  // 28
};

// The regions that a cell lies in.
class TESRegionList : public BSSimpleList<TESRegion*>
{
public:
    explicit TESRegionList(bool a_ownsRegionMemory);  // callee at 0x2550a0
    virtual ~TESRegionList();                         // 00

    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint64_t unk18;  // 18
};
static_assert(sizeof(TESRegionList) == 0x20, "TESRegionList size");

// Tells the kinds of region data apart. Each As function gives null for data of another kind.
class TESRegionDataManager
{
public:
    virtual ~TESRegionDataManager();                                                 // 00
    virtual TESRegion*            GetLastLoadedRegion();                             // 01
    virtual TESRegionData*        ConstructRegionData(std::int32_t a_type) const;    // 02
    virtual TESRegionDataObjects* AsRegionDataObjects(TESRegionData* a_data) const;  // 03
    virtual TESRegionData*        AsRegionDataWeather(TESRegionData* a_data) const;  // 04
    virtual TESRegionData*        AsRegionDataMap(TESRegionData* a_data) const;      // 05
    virtual TESRegionData*        AsRegionDataLandscape(TESRegionData* a_data) const;  // 06
    virtual TESRegionDataGrass*   AsRegionDataGrass(TESRegionData* a_data) const;    // 07
};

// Holds the game's data. Partial view.
class TESDataHandler
{
public:
    TESRegionDataManager* GetRegionDataManager() { return regionDataManager; }

    std::uint64_t         unk000[438];        // 000
    TESRegionDataManager* regionDataManager;  // DB0
};
static_assert(offsetof(TESDataHandler, regionDataManager) == 0xDB0, "TESDataHandler::regionDataManager offset");

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

class BSExtraData;
struct PresenceBitfield;

// The extra data of one object and the kinds it has.
class BaseExtraList
{
public:
    virtual ~BaseExtraList();  // 00

    BSExtraData*      data;      // 08
    PresenceBitfield* presence;  // 10
};
static_assert(sizeof(BaseExtraList) == 0x18, "BaseExtraList size");

class ExtraDataList
{
public:
    TESRegionList* GetRegionList();                       // callee at 0x16f540
    void           SetRegionList(TESRegionList* a_list);  // callee at 0x16f3f0

    BaseExtraList   _extraData;  // 00
    BSReadWriteLock _lock;       // 18
};
static_assert(sizeof(ExtraDataList) == 0x20, "ExtraDataList size");

class TESObjectCELL : public TESForm
{
public:
    static constexpr std::uint16_t kInterior = 1;  // a flag in cellFlags

    // How far the regions around a position let something of a kind appear there, from 0 to 1; with an object, only regions that have it count.
    float GetScaleBasedOnLocation(TESRegionPoint* a_point, std::int32_t a_type, TESRegionObjectBase* a_object);  // compared: 0x2c4690

    bool IsInterior() const { return (cellFlags & kInterior) != 0; }

    // The regions that the cell lies in, for an exterior cell; the list is made on request when there is none.
    TESRegionList* GetRegionList(bool a_create);

private:
    std::uint64_t unk20[4];      // 20
    std::uint16_t cellFlags;     // 40
    std::uint16_t unk42;         // 42
    std::uint32_t unk44;         // 44
    ExtraDataList extraList;     // 48
};

// The allocation context of region lists.
constexpr std::uint32_t kRegionListContext = 0x65;

inline TESRegionList* TESObjectCELL::GetRegionList(bool a_create)
{
    AutoMemContext context(kRegionListContext);
    if (IsInterior()) {
        return nullptr;
    }
    TESRegionList* list = extraList.GetRegionList();
    if (!list && a_create) {
        list = new TESRegionList(false);
        extraList.SetRegionList(list);
    }
    return list;
}

inline float Min(float a_left, float a_right)
{
    return a_left < a_right ? a_left : a_right;
}

inline float Max(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}
