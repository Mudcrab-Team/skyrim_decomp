// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling bodies named below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x759e50 PlayerCharacter::Function759e50
// Adapted bodies: PlayerCharacter::Function759e50, from the FO4 sibling body named below, corrected to the pinned image listing.
// PlayerCharacter::Function759e50: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140eb4f80.cpp PlayerCharacter::GoToPrison (CC0-1.0); the function body shape was adapted from it, corrected to the pinned image listing.
// PlayerFlags fields, currentPrisonFaction, jailSentence, attemptedYieldInCurrentCombat, escaping, showQuestItems, goToJailQueued, fastTraveling: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); offsets measured in the pinned image
// ObjectRefHandle, g_playerHandle3230774: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); g_playerHandle3230774 offset measured in the pinned image
// BGSJailEvent, BGSJailEvent::BGSJailEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// MenuTopicManager, speaker, GetLastSpeaker: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; only the members used here are declared
// BSHandleRefObject, BSHandleRefObject::DeleteThis, IncRefCount, DecRefCount, GetRefCount, kRefCountMask, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, GetSmartPointer, value_type: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSPointerHandleSmartPointer, ObjectRefPtr, HandleEntry, IsInUse, GetAge, IsCurrent, g_handleTable, kIndexMask, kAgeMask, kInUseBit, kIndexShift, refCount, unk0C, flags, unk04, ptr, handle, a_out, a_entry, a_object, a_index, a_age, index, age, old: STANDIN GUESS(low)
// PlayerCharacter, Function759e50, Unk_B8, TESForm, TESObjectREFR, TESFaction, jailMarker, BGSLocation, DoorTeleportData, ActorProcess, ActorState, ExtraDataList, MagicTarget, RefrDispatcher, IsHandleBusy5503f0, BGSStoryEventManager, GetSingleton, AddEvent_Impl, g_refrDispatcher31df410, g_menuTopicManager31df408, g_player3230778, g_processLists219e570, g_singleton31a5698, g_jailEventIndex20b3abc, g_playerHandle3230774, Function75adf0, Function76ed90, Function76c210, Function7ae440, Function75f920, Function75d480, Function16ea60, Function5d1400, ActorIsOnMount, ActorStateDoGetMoveModeBits, a_param2, a_param3, a_param4, jailMarkerRef, location, speakerHandle, speaker, doorHandle, door, event, value, manager: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class TESFaction;
class TESObjectREFR;
class BGSLocation;
class DoorTeleportData;

// The part of a reference that handles count.
class BSHandleRefObject
{
public:
    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount() { _InterlockedIncrement(&refCount); }  // atomic: the count is shared across threads

    void DecRefCount()
    {
        // the count is shared across threads
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    long GetRefCount() const { return refCount; }

    static constexpr unsigned int kRefCountMask = 0x3FF;

    long         refCount;  // 08
    unsigned int unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

// One place of the table that handles index.
struct HandleEntry
{
    static constexpr unsigned int kAgeMask = 0x3F00000;
    static constexpr unsigned int kInUseBit = 1u << 26;

    bool IsInUse() const { return (flags & kInUseBit) != 0; }
    unsigned int GetAge() const { return flags & kAgeMask; }

    unsigned int       flags;  // 00
    unsigned int       unk04;  // 04
    BSHandleRefObject* ptr;    // 08
};
static_assert(sizeof(HandleEntry) == 0x10, "HandleEntry size");

extern HandleEntry g_handleTable[];

// A counted pointer to a reference.
template <class T>
class NiPointer
{
public:
    NiPointer() : ptr(nullptr) {}
    ~NiPointer()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    NiPointer& operator=(T* a_object)
    {
        if (ptr != a_object) {
            T* const old = ptr;
            if (a_object) {
                a_object->IncRefCount();
            }
            ptr = a_object;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

private:
    T* ptr;  // 00
};

extern const unsigned int g_nullHandle219e55c;

// Names a placed object by its place in the handle table.
template <class T>
class BSPointerHandle
{
public:
    BSPointerHandle() : handle(g_nullHandle219e55c) {}
    explicit BSPointerHandle(unsigned int a_handle) : handle(a_handle) {}
    BSPointerHandle(const BSPointerHandle& a_rhs) : handle(a_rhs.handle) {}
    BSPointerHandle& operator=(const BSPointerHandle& a_rhs) = default;

    unsigned int handle;  // 00
};

template <class T>
class BSPointerHandleManagerInterface
{
public:
    using value_type = T;

    // noinline: own body at 0x17ed00 (TESObjectREFR) and 0x2676c0 (Actor); the callers in the image call it out of line
    __declspec(noinline) static bool GetSmartPointer(const BSPointerHandle<T>& a_handle, NiPointer<T>& a_out)
    {
        const unsigned int value = a_handle.handle;
        if (value != 0) {
            const unsigned int index = value & kIndexMask;
            const unsigned int age = value & HandleEntry::kAgeMask;
            const HandleEntry& entry = g_handleTable[index];
            a_out = static_cast<T*>(entry.ptr);
            if (!entry.IsInUse() || entry.GetAge() != age
                || (static_cast<unsigned int>(a_out->GetRefCount()) >> kIndexShift) != index) {
                a_out = nullptr;
            }
        } else {
            a_out = nullptr;
        }
        return static_cast<bool>(a_out);
    }

private:
    static constexpr unsigned int kIndexMask = 0xFFFFF;
    static constexpr unsigned int kIndexShift = 11;
};

// Holds the object a handle names for as long as it lives.
template <class Manager>
class BSPointerHandleSmartPointer : public NiPointer<typename Manager::value_type>
{
public:
    explicit BSPointerHandleSmartPointer(const BSPointerHandle<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

using ActorHandle = BSPointerHandle<void>;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;
using ObjectRefPtr = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR>>;

extern const ObjectRefHandle g_playerHandle3230774;  // rva: 0x3230774

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk008[0x12];  // 008
    std::uint8_t formType;      // 01A
    std::uint8_t unk01B[0x5];   // 01B
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

// The part of a placed reference that the functions here read.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    BGSLocation* GetCurrentLocation() const;      // callee at 0x2f3b70
    DoorTeleportData* GetTeleportData() const;    // callee at 0x301090
};
static_assert(offsetof(TESObjectREFR, refCount) == 0x28, "TESObjectREFR::refCount offset");

// Where a door that loads another place leads to.
struct DoorTeleportData
{
    ObjectRefHandle linkedDoor;  // 00
};
static_assert(offsetof(DoorTeleportData, linkedDoor) == 0x00, "DoorTeleportData::linkedDoor offset");

// The part of a crime faction that the jail travel reads.
class TESFaction
{
public:
    std::uint8_t unk00[0x60];       // 00
    TESObjectREFR* jailMarker;      // 60
};
static_assert(offsetof(TESFaction, jailMarker) == 0x60, "TESFaction::jailMarker offset");

// The part of the dialogue menu's owner that this unit reads.
class MenuTopicManager
{
public:
    std::uint8_t unknown00[0x68];  // 00
    ObjectRefHandle speaker;       // 68
    ObjectRefHandle GetLastSpeaker() const { return speaker; }
};
static_assert(offsetof(MenuTopicManager, speaker) == 0x68, "MenuTopicManager::speaker offset");

class RefrDispatcher
{
public:
    bool IsHandleBusy5503f0(const ObjectRefHandle& a_handle);  // callee at 0x5503f0
};

class ActorProcess
{
public:
    void Function6fdd60(std::uint8_t a_flag);  // callee at 0x6fdd60
};

struct ActorState
{
    enum MoveModeBits : std::uint16_t
    {
        kMoveMode200 = 0x200
    };

    std::uint8_t storage[0x38];  // 00
    bool DoGetMoveModeBits(std::uint16_t a_bits);  // callee at 0x6e1530
};

struct ExtraDataList
{
    std::uint8_t storage[0x30];  // 00
};

struct MagicTarget
{
    std::uint8_t storage[0x20];  // 00
};

// What the story manager is told when the player is sent to jail.
class BGSJailEvent
{
public:
    BGSJailEvent(TESObjectREFR* a_ref, std::uint32_t a_value, TESFaction* a_faction, BGSLocation* a_location);  // callee at 0x530c20

    unsigned int unk00;
    unsigned int unk04;
    void*        unk08;
    void*        unk10;
    unsigned int unk18;
};
static_assert(sizeof(BGSJailEvent) == 0x20, "BGSJailEvent size");

// An empty event record whose reference one of the listeners takes.
struct JailingEvent
{
};

class BGSStoryEventManager
{
public:
    static BGSStoryEventManager* GetSingleton();                                 // callee at 0x36dc90
    void AddEvent(std::uint32_t a_index, const void* a_event);                   // callee at 0x5339b0
};

// Tests one bit of a value; the shift stays in the code when the value is passed by value.
inline bool TestBit(std::uint32_t a_bits, std::uint32_t a_bit)
{
    return ((a_bits >> a_bit) & 1) != 0;
}

struct PlayerFlags
{
    bool travelUseDoor : 1;
    bool fastTraveling : 1;
    bool overAutoAimTarget : 1;
    bool showQuestItems : 1;
    bool unk0_4 : 1;
    bool hasQueuedEquipAnim : 1;
    bool escaping : 1;
    bool forceQuestTargetRepath : 1;
    bool unk1_0 : 1;
    bool unk1_1 : 1;
    bool sleeping : 1;
    bool unk1_3 : 1;
    bool unk1_4 : 1;
    bool unk1_5 : 1;
    bool greetingPlayer : 1;
    bool unk1_7 : 1;
    bool unk2_0 : 1;
    bool aiControlledToPos : 1;
    bool aiControlledFromPos : 1;
    bool aiControlledPackage : 1;
    bool returnToLastKnownGoodPosition : 1;
    bool isBeingChased : 1;
    bool unk2_6 : 1;
    bool unk2_7 : 1;
    bool isInThirdPersonMode : 1;
    bool unk3_1 : 1;
    bool unk3_2 : 1;
    bool unk3_3 : 1;
    bool target3DDistant : 1;
    bool isInCombat : 1;
    bool attemptedYieldInCurrentCombat : 1;
    bool unk3_7 : 1;
    bool isLoading : 1;
    bool shouldUpdateCrosshair : 1;
    bool unk4_2 : 1;
    bool healthTutorialShown : 1;
    bool magickaTutorialShown : 1;
    bool staminaTutorialShown : 1;
    bool goToJailQueued : 1;
    bool unk4_7 : 1;
    bool isSprinting : 1;
    bool isSungazing : 1;
    bool dragonRideTargetLocked : 1;
    bool everModded : 1;
    bool servingJailTime : 1;
    bool unk5_5 : 3;
    std::uint16_t unk6;
};
static_assert(sizeof(PlayerFlags) == 0x8, "PlayerFlags size");

class PlayerCharacter
{
public:
    virtual void Unk_00(); virtual void Unk_01(); virtual void Unk_02(); virtual void Unk_03(); virtual void Unk_04(); virtual void Unk_05(); virtual void Unk_06(); virtual void Unk_07();
    virtual void Unk_08(); virtual void Unk_09(); virtual void Unk_0A(); virtual void Unk_0B(); virtual void Unk_0C(); virtual void Unk_0D(); virtual void Unk_0E(); virtual void Unk_0F();
    virtual void Unk_10(); virtual void Unk_11(); virtual void Unk_12(); virtual void Unk_13(); virtual void Unk_14(); virtual void Unk_15(); virtual void Unk_16(); virtual void Unk_17();
    virtual void Unk_18(); virtual void Unk_19(); virtual void Unk_1A(); virtual void Unk_1B(); virtual void Unk_1C(); virtual void Unk_1D(); virtual void Unk_1E(); virtual void Unk_1F();
    virtual void Unk_20(); virtual void Unk_21(); virtual void Unk_22(); virtual void Unk_23(); virtual void Unk_24(); virtual void Unk_25(); virtual void Unk_26(); virtual void Unk_27();
    virtual void Unk_28(); virtual void Unk_29(); virtual void Unk_2A(); virtual void Unk_2B(); virtual void Unk_2C(); virtual void Unk_2D(); virtual void Unk_2E(); virtual void Unk_2F();
    virtual void Unk_30(); virtual void Unk_31(); virtual void Unk_32(); virtual void Unk_33(); virtual void Unk_34(); virtual void Unk_35(); virtual void Unk_36(); virtual void Unk_37();
    virtual void Unk_38(); virtual void Unk_39(); virtual void Unk_3A(); virtual void Unk_3B(); virtual void Unk_3C(); virtual void Unk_3D(); virtual void Unk_3E(); virtual void Unk_3F();
    virtual void Unk_40(); virtual void Unk_41(); virtual void Unk_42(); virtual void Unk_43(); virtual void Unk_44(); virtual void Unk_45(); virtual void Unk_46(); virtual void Unk_47();
    virtual void Unk_48(); virtual void Unk_49(); virtual void Unk_4A(); virtual void Unk_4B(); virtual void Unk_4C(); virtual void Unk_4D(); virtual void Unk_4E(); virtual void Unk_4F();
    virtual void Unk_50(); virtual void Unk_51(); virtual void Unk_52(); virtual void Unk_53(); virtual void Unk_54(); virtual void Unk_55(); virtual void Unk_56(); virtual void Unk_57();
    virtual void Unk_58(); virtual void Unk_59(); virtual void Unk_5A(); virtual void Unk_5B(); virtual void Unk_5C(); virtual void Unk_5D(); virtual void Unk_5E(); virtual void Unk_5F();
    virtual void Unk_60(); virtual void Unk_61(); virtual void Unk_62(); virtual void Unk_63(); virtual void Unk_64(); virtual void Unk_65(); virtual void Unk_66(); virtual void Unk_67();
    virtual void Unk_68(); virtual void Unk_69(); virtual void Unk_6A(); virtual void Unk_6B(); virtual void Unk_6C(); virtual void Unk_6D(); virtual void Unk_6E(); virtual void Unk_6F();
    virtual void Unk_70(); virtual void Unk_71(); virtual void Unk_72(); virtual void Unk_73(); virtual void Unk_74(); virtual void Unk_75(); virtual void Unk_76(); virtual void Unk_77();
    virtual void Unk_78(); virtual void Unk_79(); virtual void Unk_7A(); virtual void Unk_7B(); virtual void Unk_7C(); virtual void Unk_7D(); virtual void Unk_7E(); virtual void Unk_7F();
    virtual void Unk_80(); virtual void Unk_81(); virtual void Unk_82(); virtual void Unk_83(); virtual void Unk_84(); virtual void Unk_85(); virtual void Unk_86(); virtual void Unk_87();
    virtual void Unk_88(); virtual void Unk_89(); virtual void Unk_8A(); virtual void Unk_8B(); virtual void Unk_8C(); virtual void Unk_8D(); virtual void Unk_8E(); virtual void Unk_8F();
    virtual void Unk_90(); virtual void Unk_91(); virtual void Unk_92(); virtual void Unk_93(); virtual void Unk_94(); virtual void Unk_95(); virtual void Unk_96(); virtual void Unk_97();
    virtual void Unk_98(); virtual void Unk_99(); virtual void Unk_9A(); virtual void Unk_9B(); virtual void Unk_9C(); virtual void Unk_9D(); virtual void Unk_9E(); virtual void Unk_9F();
    virtual void Unk_A0(); virtual void Unk_A1(); virtual void Unk_A2(); virtual void Unk_A3(); virtual void Unk_A4(); virtual void Unk_A5(); virtual void Unk_A6(); virtual void Unk_A7();
    virtual void Unk_A8(); virtual void Unk_A9(); virtual void Unk_AA(); virtual void Unk_AB(); virtual void Unk_AC(); virtual void Unk_AD(); virtual void Unk_AE(); virtual void Unk_AF();
    virtual void Unk_B0(); virtual void Unk_B1(); virtual void Unk_B2(); virtual void Unk_B3(); virtual void Unk_B4(); virtual void Unk_B5(); virtual void Unk_B6(); virtual void Unk_B7();
    virtual std::uint32_t Unk_B8(TESFaction* a_faction);

    // Sends the player to jail for a crime faction; a_param3 asks for the jail-handling update, a_param4 skips the jail cleanup.
    void Function759e50(TESFaction* a_param2, bool a_param3, bool a_param4);

    std::uint8_t  unknown08[0x68];          // 08
    ExtraDataList extraList;                // 70
    MagicTarget   magicTarget;              // A0
    ActorState    actorState;               // C0
    ActorProcess* processF8;                // F8
    std::uint8_t  unknown100[0x104];        // 100
    std::uint32_t flags204;                 // 204
    std::uint8_t  unknown208[0x520];        // 208
    // volatile: the pinned listing keeps the load the (void) expression discards, which only a volatile read explains; the FO4 sibling declares the member volatile.
    TESFaction* volatile currentPrisonFaction;  // 728
    std::int32_t  jailSentence;             // 730
    std::uint8_t  unknown734[0x3E4];        // 734
    std::uint64_t unkB18;                   // B18
    std::uint8_t  unknownB20[0xC8];         // B20
    PlayerFlags   playerFlags;              // BE8
};
static_assert(offsetof(PlayerCharacter, currentPrisonFaction) == 0x728, "currentPrisonFaction offset");
static_assert(offsetof(PlayerCharacter, jailSentence) == 0x730, "jailSentence offset");
static_assert(offsetof(PlayerCharacter, playerFlags) == 0xBE8, "playerFlags offset");
static_assert(sizeof(PlayerCharacter) == 0xBF0, "PlayerCharacter size");

// Callees with no community declaration; spelled by their address in the merged units.
void* Function75adf0(PlayerCharacter* a_this);                                          // callee at 0x75adf0
void  CharacterFunction687cd0(void* a_character, bool a_flag);                          // callee at 0x687cd0
bool  ActorIsOnMount(void* a_actor);                                                    // callee at 0x285a30
bool  ActorFunction6d3660(void* a_actor, std::uint32_t a_arg);                          // callee at 0x6d3660
void  CharacterFunction66fe00(void* a_character);                                       // callee at 0x66fe00
void  ActorFunction6d2a40(void* a_actor, bool a_arg);                                   // callee at 0x6d2a40
void  ProcessListsFunction780fd0(void* a_lists, void* a_player, int a_arg);             // callee at 0x780fd0
void  Function16ea60(ExtraDataList* a_extraList);                                       // callee at 0x16ea60
void  MagicTargetFunction5d1400(MagicTarget* a_target, bool a_arg);                     // callee at 0x5d1400
void  Function7ae440(void* a_manager, int a_arg1, int a_arg2);                          // callee at 0x7ae440
void  ActorFunction6aee40(void* a_actor, int a_arg);                                    // callee at 0x6aee40
void  ActorFunction692580(void* a_actor);                                               // callee at 0x692580
void  Function75f920(PlayerCharacter* a_player, bool a_arg);                            // callee at 0x75f920
void  Function75d480(PlayerCharacter* a_player);                                        // callee at 0x75d480
void* Function76ed90();                                                                 // callee at 0x76ed90
void  Function76c210(void* a_manager, void* a_out);                                     // callee at 0x76c210
extern RefrDispatcher* g_refrDispatcher31df410;
extern MenuTopicManager* g_menuTopicManager31df408;
extern PlayerCharacter* g_player3230778;
extern void* g_processLists219e570;
extern void* g_singleton31a5698;
extern std::uint32_t g_jailEventIndex20b3abc;
extern std::uint32_t g_divisor20a8e88;
extern std::int32_t  g_maxSentence20a8ea0;
extern TESFaction* g_storedFaction3244ab0;
extern bool g_storedFlag3244a96;
extern bool g_storedFlag3244a97;
