// Source exposure: mixed (symbol files of sibling builds; sibling decompilation; community declarations; CrashLogger PDB names; the pinned image listing; the sources of the included headers).
// Code origin: the class views from the community headers and the sources labelled below; Find and AddUnique are adapted from the sibling cited below; offsets and types checked against the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140750000_7_f4_mbstarray.cpp:80 resembles Find (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: BSTArrayFunctions::Find, BSTArrayFunctions::AddUnique from momusdigital/f4_decomp@ac7151ed, CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:43 (BSScrapArray::Find)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1400fc840.cpp:63 (BSScrapArray::AddUnique)
// TES::FinishLoadGame, TES::GetCurrentCell, TESObjectCELL::UpdateSounds, TESObjectREFR_Events, TESObjectREFR_Events::TESObjectREFR_Events, ::~TESObjectREFR_Events, ::QInstance, ::SendObjectLoaded, ::SendCellFullyLoaded: SYMBOLS(tesv-2013-map)
// TESForm, TESForm::formID, TESForm::formType, BSTEventSink, IAnimationGraphManagerHolder, TESObjectREFR, TESObjectREFR::Get3D2, TESObjectREFR::parentCell, Actor, TESObjectCELL, TESObjectCELL::cellState, BSTEventSource, BSTEventSource::SendEvent, sinks, pendingRegisters, pendingUnregisters, lock, notifying: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial views, with the functions and members used here; the merged full view of the reference brings a handle class without the lookup body that this function needs
// TES, TES::gridCells, TES::interiorCell, TES::interiorBuffer, TES::exteriorBuffer, GridCellArray: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); no merged view has both the cell buffers and the loaded area
// TES::currentGridX, TES::currentGridY, Actor::currentProcess, TES::GetLoadedCell: CRASHLOGGER_PDB(59818@2026.10.24)
// TES::spLoadedAreaBound, LoadedAreaBound, LoadedAreaBound::Clear, AIProcess: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// TESForm::GetFormID: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// g_uInteriorCellBuffer2077748, g_uExteriorCellBuffer2077760: OBSERVED; the names of the settings in the image
// BSTArrayFunctions, kNotFound, kUnsetGrid, kActorCharacter, kAttaching, IsInWorld, TESObjectREFR::Function2ebc60, IAnimationGraphManagerHolder::Function5532c0, AIProcess::Function6e7fc0, Function1b5930, g_savedRefHandles219e7e8, ObjectRefHandle, ObjectRefPointer: GUESS(low)
// objectLoaded, cellFullyLoaded, unk names, a_formID, a_loaded, a_cell, a_currentCell, a_interiorCell, a_gridCells, a_cellX, a_cellY, a_array, a_item, a_loadGameBuffer, index, count: GUESS(low)
// Setting, BSScrapArray, BSTArray, NiPointer, BSPointerHandle, BSPointerHandleSmartPointer, HandleManager17ebe0, BSHandleRefObject: from the included headers, labelled there
// RE::TESObjectLoadedEvent, RE::TESCellFullyLoadedEvent, kAttached, loaded, cell, a_actor, a_event: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSScrapArray.h"
#include "bscore/BSSpinLock.h"
#include "bsmain/Setting_116fda0.h"
#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class Actor;
class BGSLoadGameBuffer;
class GridCellArray;
class NiAVObject;
class TESObjectCELL;
struct BSAnimationGraphEvent;

// Work on arrays that the merged array header leaves out.
namespace BSTArrayFunctions
{
    constexpr std::uint32_t kNotFound = 0xFFFFFFFF;

    // The index of the first element equal to a_item, or kNotFound.
    template <class T>
    std::uint32_t Find(const BSScrapArray<T>& a_array, const T& a_item)
    {
        std::uint32_t       index = kNotFound;
        const std::uint32_t count = a_array.size();
        for (std::uint32_t i = 0; i < count && index == kNotFound; ++i) {
            if (a_array.data()[i] == a_item) {
                index = i;
            }
        }
        return index;
    }

    // Appends a_item unless the array has it already.
    template <class T>
    void AddUnique(BSScrapArray<T>& a_array, const T& a_item)
    {
        if (Find(a_array, a_item) == kNotFound) {
            a_array.Add(a_item);
        }
    }
}

class TESForm
{
public:
    virtual ~TESForm();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A

    std::uint32_t GetFormID() const { return formID; }

    void*         sourceFiles;  // 08
    std::uint32_t formFlags;    // 10
    std::uint32_t formID;       // 14
    std::uint16_t unk18;        // 18
    std::uint8_t  formType;     // 1A
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// Listens for one kind of event.
template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    void Function5532c0();  // callee at 0x5532c0
};

// A placed object.
class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
public:
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual void Unk_6F();  // 6F
    virtual NiAVObject* Get3D2() const;  // 70

    // True for a reference whose own flags, base object or extra data ask for something when it is loaded.
    bool Function2ebc60();  // callee at 0x2ebc60

    std::uint8_t   unk40[0x20];  // 40
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

class AIProcess
{
public:
    void Function6e7fc0(Actor* a_actor);  // callee at 0x6e7fc0
};

class Actor : public TESObjectREFR
{
public:
    static constexpr std::uint8_t kActorCharacter = 0x3E;  // formType

    std::uint8_t unk68[0x90];     // 68
    AIProcess*   currentProcess;  // F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

class TESObjectCELL
{
public:
    static constexpr std::uint8_t kAttaching = 6;  // cellState
    static constexpr std::uint8_t kAttached = 7;   // cellState

    void UpdateSounds();  // callee at 0x2c0f80

    bool IsInWorld() const
    {
        if (cellState < kAttaching) {
            return false;
        }
        return cellState <= kAttached;
    }

    std::uint8_t unk00[0x44];  // 00
    std::uint8_t cellState;    // 44
};
static_assert(offsetof(TESObjectCELL, cellState) == 0x44, "TESObjectCELL::cellState offset");

class LoadedAreaBound
{
public:
    void Clear();  // callee at 0x400d80
};

struct TESObjectLoadedEvent
{
    TESObjectLoadedEvent(std::uint32_t a_formID, bool a_loaded) : formID(a_formID), loaded(a_loaded) {}

    std::uint32_t formID;  // 0
    bool          loaded;  // 4
};

struct TESCellFullyLoadedEvent
{
    explicit TESCellFullyLoadedEvent(TESObjectCELL* a_cell) : cell(a_cell) {}

    TESObjectCELL* cell;  // 0
};

// Hands an event to those who listen for it. The members are those of bscore/BSTEventSource_9718d0.h, whose array header
// cannot stand beside the one used here.
template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x1b50a0 for TESObjectLoadedEvent, at 0x1b4e50 for TESCellFullyLoadedEvent

    BSTArray<BSTEventSink<Event>*> sinks;               // 00
    BSTArray<BSTEventSink<Event>*> pendingRegisters;    // 18
    BSTArray<BSTEventSink<Event>*> pendingUnregisters;  // 30
    BSSpinLock                     lock;                // 48
    bool                           notifying;           // 50
};
static_assert(sizeof(BSTEventSource<TESObjectLoadedEvent>) == 0x58, "BSTEventSource size");

// The events that scripts can listen for. Partial view: the sources are base classes in the game.
class TESObjectREFR_Events
{
public:
    static TESObjectREFR_Events& QInstance()
    {
        static TESObjectREFR_Events instance;  // data at 0x219f250
        return instance;
    }

    void SendObjectLoaded(std::uint32_t a_formID, bool a_loaded)
    {
        const TESObjectLoadedEvent event(a_formID, a_loaded);
        objectLoaded.SendEvent(&event);
    }

    void SendCellFullyLoaded(TESObjectCELL* a_cell)
    {
        const TESCellFullyLoadedEvent event(a_cell);
        cellFullyLoaded.SendEvent(&event);
    }

    TESObjectREFR_Events();   // callee at 0x1acfc0
    ~TESObjectREFR_Events();  // callee at 0x1b2da0

    std::uint8_t                            unk0000[0x210];   // 0000
    BSTEventSource<TESCellFullyLoadedEvent> cellFullyLoaded;  // 0210
    std::uint8_t                            unk0268[0x5D8];   // 0268
    BSTEventSource<TESObjectLoadedEvent>    objectLoaded;     // 0840
    std::uint8_t                            unk0898[0xAA8];   // 0898
};
static_assert(offsetof(TESObjectREFR_Events, objectLoaded) == 0x840, "TESObjectREFR_Events::objectLoaded offset");
static_assert(sizeof(TESObjectREFR_Events) == 0x1340, "TESObjectREFR_Events size");

using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPointer = BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>>;

// The references that the saved game lists for the end of the load.
extern BSTArray<ObjectRefHandle> g_savedRefHandles219e7e8;  // data at 0x219e7e8

// How many cells the two buffers keep.
extern Setting g_uInteriorCellBuffer2077748;  // data at 0x2077748
extern Setting g_uExteriorCellBuffer2077760;  // data at 0x2077760

// Presumably brings the physics of the cells in line with the cell that the player is in.
void Function1b5930(TESObjectCELL* a_currentCell, TESObjectCELL* a_interiorCell, GridCellArray* a_gridCells);  // callee at 0x1b5930

class TES
{
public:
    static constexpr std::int32_t kUnsetGrid = 0x7FFFFFFF;

    void           FinishLoadGame(BGSLoadGameBuffer* a_loadGameBuffer);          // compared: 0x1a7980
    TESObjectCELL* GetLoadedCell(std::int32_t a_cellX, std::int32_t a_cellY);  // callee at 0x1a3a00

    // The interior, or the cell in the middle of the grid; null while there is neither.
    TESObjectCELL* GetCurrentCell()
    {
        if (interiorCell) {
            return interiorCell;
        }
        if (currentGridX != kUnsetGrid && currentGridY != kUnsetGrid) {
            return GetLoadedCell(currentGridX, currentGridY);
        }
        return nullptr;
    }

    std::uint8_t     unk000[0x78];       // 000
    GridCellArray*   gridCells;          // 078
    std::uint8_t     unk080[0x30];       // 080
    std::int32_t     currentGridX;       // 0B0
    std::int32_t     currentGridY;       // 0B4
    std::uint8_t     unk0B8[0x8];        // 0B8
    TESObjectCELL*   interiorCell;       // 0C0
    TESObjectCELL**  interiorBuffer;     // 0C8
    TESObjectCELL**  exteriorBuffer;     // 0D0
    std::uint8_t     unk0D8[0x1E0];      // 0D8
    LoadedAreaBound* spLoadedAreaBound;  // 2B8
};
static_assert(offsetof(TES, gridCells) == 0x78, "TES::gridCells offset");
static_assert(offsetof(TES, currentGridX) == 0xB0, "TES::currentGridX offset");
static_assert(offsetof(TES, interiorCell) == 0xC0, "TES::interiorCell offset");
static_assert(offsetof(TES, spLoadedAreaBound) == 0x2B8, "TES::spLoadedAreaBound offset");
