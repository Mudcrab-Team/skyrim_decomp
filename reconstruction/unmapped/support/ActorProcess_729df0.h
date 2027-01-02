// Source exposure: mixed (community declarations; CrashLogger PDB names; the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESNPC, TESObjectREFR, Actor, TESPackage, ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GetPackageThatIsRunning, GetGoldValue, GetGoldAmount, GetOwner, GetLock, SetTargeted, IsDead, IsInCombat, GetActorRefInHigh: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSHandleRefObject, BSPointerHandle, NiPointer, HandleManager17ebe0, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer, MemoryManager: from the included headers, labelled there
// Function729df0, Function2f4120, Function67eba0, Function68be80, Function6eb8f0, Function6eb970, AcquireEntry, AcquireArrayAllocator, AcquireArray, AcquireListData, ActorProcess, PackageSpecificFlags, AcquireNode, g_processLists, g_lockpickForm, kActorFormType, Slot01 to SlotE2, unk*: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"
#include "../../skyrim_shared/refs/BSPointerHandleLookup.h"

inline void* operator new(std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

inline void operator delete(void* a_ptr)
{
    MemoryManager::Instance().Deallocate(a_ptr, false);
}

class REFR_LOCK;
class Actor;

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::int32_t GetGoldValue() const;  // callee at 0x1f3560

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};
static_assert(offsetof(TESForm, formType) == 0x1A, "TESForm::formType offset");
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESNPC : public TESForm
{
public:
    ~TESNPC() override;
};

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    static constexpr std::uint8_t kActorFormType = 0x3E;

    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D(); virtual void Slot7E();
    virtual void Slot7F(); virtual void Slot80(); virtual void Slot81(); virtual void Slot82(); virtual void Slot83(); virtual void Slot84();
    virtual void Slot85(); virtual void Slot86(); virtual void Slot87(); virtual void Slot88(); virtual void Slot89(); virtual void Slot8A();
    virtual void Slot8B(); virtual void Slot8C(); virtual void Slot8D(); virtual void Slot8E(); virtual void Slot8F(); virtual void Slot90();
    virtual void Slot91(); virtual void Slot92(); virtual void Slot93(); virtual void Slot94(); virtual void Slot95(); virtual void Slot96();
    virtual void Slot97(); virtual void Slot98();
    virtual bool IsDead(bool a_notEssential) const;  // 99 (0x4C8)

    void       SetTargeted(bool a_targeted);                                            // callee at 0x2e4920
    float      Function2f4120(TESObjectREFR* a_other, bool a_arg2, bool a_arg3) const;  // callee at 0x2f4120
    TESForm*   GetOwner() const;                                                        // callee at 0x300440
    REFR_LOCK* GetLock() const;                                                         // callee at 0x301360

    Actor* AsActor()
    {
        return formType == kActorFormType ? reinterpret_cast<Actor*>(this) : nullptr;
    }
};

class Actor : public TESObjectREFR
{
public:
    virtual void Slot9A(); virtual void Slot9B(); virtual void Slot9C(); virtual void Slot9D(); virtual void Slot9E(); virtual void Slot9F();
    virtual void SlotA0(); virtual void SlotA1(); virtual void SlotA2(); virtual void SlotA3(); virtual void SlotA4(); virtual void SlotA5();
    virtual void SlotA6(); virtual void SlotA7(); virtual void SlotA8(); virtual void SlotA9(); virtual void SlotAA(); virtual void SlotAB();
    virtual void SlotAC(); virtual void SlotAD(); virtual void SlotAE(); virtual void SlotAF(); virtual void SlotB0(); virtual void SlotB1();
    virtual void SlotB2(); virtual void SlotB3(); virtual void SlotB4(); virtual void SlotB5(); virtual void SlotB6(); virtual void SlotB7();
    virtual void SlotB8(); virtual void SlotB9(); virtual void SlotBA(); virtual void SlotBB(); virtual void SlotBC(); virtual void SlotBD();
    virtual void SlotBE(); virtual void SlotBF(); virtual void SlotC0(); virtual void SlotC1(); virtual void SlotC2(); virtual void SlotC3();
    virtual void SlotC4(); virtual void SlotC5(); virtual void SlotC6(); virtual void SlotC7(); virtual void SlotC8(); virtual void SlotC9();
    virtual void SlotCA(); virtual void SlotCB(); virtual void SlotCC(); virtual void SlotCD(); virtual void SlotCE(); virtual void SlotCF();
    virtual void SlotD0(); virtual void SlotD1(); virtual void SlotD2(); virtual void SlotD3(); virtual void SlotD4(); virtual void SlotD5();
    virtual void SlotD6(); virtual void SlotD7(); virtual void SlotD8(); virtual void SlotD9(); virtual void SlotDA(); virtual void SlotDB();
    virtual void SlotDC(); virtual void SlotDD(); virtual void SlotDE(); virtual void SlotDF(); virtual void SlotE0(); virtual void SlotE1();
    virtual void SlotE2();
    virtual bool IsInCombat() const;  // E3 (0x718)

    bool         Function67eba0(TESForm* a_item, bool a_arg2, bool a_arg3, bool a_arg4, bool a_arg5);  // callee at 0x67eba0
    std::int32_t GetGoldAmount() const;                                                                 // callee at 0x68be50
    bool         Function68be80(TESForm* a_item, std::uint32_t a_arg2, std::uint32_t a_arg3, std::uint32_t a_arg4, std::uint32_t* a_out);  // callee at 0x68be80
};

class ProcessLists
{
public:
    BSPointerHandle<Actor> GetActorRefInHigh(TESNPC* a_npc, bool a_mustDetect);  // callee at 0x77fb90
};

struct PackageSpecificFlags
{
    std::uint16_t unk00 : 8;
    std::uint16_t allowBuy : 1;
    std::uint16_t allowKill : 1;
    std::uint16_t allowSteal : 1;
};

class TESPackage
{
public:
    std::uint8_t         unk00[0x2A];  // 00
    PackageSpecificFlags flags;        // 2A
};
static_assert(offsetof(TESPackage, flags) == 0x2A, "TESPackage::flags offset");

namespace FreeFunction729df0_ns
{
    struct AcquireEntry
    {
        BSPointerHandle<TESObjectREFR> refHandle;    // 00
        TESForm*                       item;         // 08
        std::uint32_t                  count;        // 10
        std::int32_t                   distance;     // 14
        void*                          unk18;        // 18
        std::uint32_t                  acquireType;  // 20
        bool                           allowSteal;   // 24
        bool                           allowKill;    // 25

        AcquireEntry(const AcquireEntry& a_rhs)
            : refHandle(a_rhs.refHandle),
              item(a_rhs.item),
              count(a_rhs.count),
              distance(a_rhs.distance),
              unk18(a_rhs.unk18),
              acquireType(a_rhs.acquireType),
              allowSteal(a_rhs.allowSteal),
              allowKill(a_rhs.allowKill)
        {
        }
    };
    static_assert(offsetof(AcquireEntry, item) == 0x08, "AcquireEntry::item offset");
    static_assert(sizeof(AcquireEntry) == 0x28, "AcquireEntry size");

    struct AcquireNode
    {
        AcquireNode() = default;
        AcquireNode(AcquireEntry* a_item, AcquireNode* a_next) : item(a_item), next(a_next) {}

        AcquireEntry* item;  // 00
        AcquireNode*  next;  // 08
    };
    static_assert(sizeof(AcquireNode) == 0x10, "AcquireNode size");

    struct AcquireArrayAllocator
    {
        void*         data;      // 00
        std::uint32_t capacity;  // 08
    };
    static_assert(sizeof(AcquireArrayAllocator) == 0x10, "AcquireArrayAllocator size");

    struct AcquireArray : public AcquireArrayAllocator
    {
        AcquireEntry* GetData() const { return static_cast<AcquireEntry*>(data); }
        AcquireEntry& operator[](std::uint32_t a_index) const { return GetData()[a_index]; }

        std::uint32_t size;  // 10
    };
    static_assert(offsetof(AcquireArray, size) == 0x10, "AcquireArray::size offset");
    static_assert(sizeof(AcquireArray) == 0x18, "AcquireArray size");

    struct AcquireListData
    {
        Actor*        actor;        // 00
        std::uint8_t  unk08[0x28];  // 08
        AcquireArray  entries;      // 30
    };
    static_assert(offsetof(AcquireListData, entries) == 0x30, "AcquireListData::entries offset");

    class ActorProcess
    {
    public:
        TESPackage* GetPackageThatIsRunning();                     // callee at 0x6e9a80
        void        Function6eb8f0();                              // callee at 0x6eb8f0
        void        Function6eb970();                              // callee at 0x6eb970
        void        Function729df0(AcquireListData* a_data);       // compared: 0x729df0

        std::uint8_t unk00[0x60];  // 00
        AcquireNode  acquireList;  // 60
    };
    static_assert(offsetof(ActorProcess, acquireList) == 0x60, "ActorProcess::acquireList offset");

    extern ProcessLists* g_processLists;  // data at 0x219e570
    extern TESForm*      g_lockpickForm;  // data at 0x31df2b0
}
