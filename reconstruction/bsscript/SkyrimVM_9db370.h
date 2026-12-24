// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; names from the 2013 linker map; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing, except the inline helper named under Adapted bodies; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: SkyrimVM::SendAndRelayEvent, treated as adapted from CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/S/SkyrimVM.cpp, MIT.
// SkyrimVM, BSScript, SkyrimScript, IFreezeQuery, IStackCallbackSaveInterface, StatsEvent, BSTEventSink, BSTEventSource, BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer, every TES event type and PositionPlayerEvent, IFunctionArguments, ZeroFunctionArguments, ActorLocationChangeArguments: EXE_RTTI
// BSEventNotifyControl, ::kContinue, BSTEventSink::ProcessEvent, a_event, a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// IVirtualMachine, ::SendEvent, ::GetObjectHandlePolicy1, IObjectHandlePolicy, ::HandleIsType, ::IsHandleObjectAvailable, ::EmptyHandle, ::GetHandleForObject, a_typeID, a_handle, a_srcData, VMHandle, VMTypeID, IFunctionArguments::operator(), HandlePolicy: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESActorLocationChangeEvent::actor, ::oldLoc, ::newLoc, TESCellAttachDetachEvent::reference, ::attached, TESCombatEvent::actor, ::targetActor, ::newState, BGSLocation, TESForm, TESForm::formType, TESObjectREFR, BSFixedString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SkyrimVM::impl, ::handlePolicy, SkyrimVM::RelayEvent: CRASHLOGGER_PDB(59818@2026.10.24)
// HandlePolicy::GetHandleForInventoryID: SYMBOLS(tesv-2013-map); as in HandlePolicy_9ba460.h
// SkyrimVM::SendAndRelayEvent, ISendEventFilter, a_eventName, a_args: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ArgumentList, a_filter, TESBookReadEvent::reference, ::bookFormID, ::readEffectID, T, Owner, Buffer, Traits, BSTEventSource::unk00, kScriptContext, ScriptEventName, ReportMissingEventName, a_name, HandlePolicy::Function9ba4a0, a_uniqueID, a_containerID, BSFixedString::data, a_text, HandlePolicy::unk08, every Slot name, unk and pad member, eventName, context, actor, policy, typeID, handle, arguments, vm, ActorLocationChangeArguments::oldLoc, ::newLoc, a_oldLoc, a_newLoc, a_vm, a_output: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

struct TESActivateEvent;
struct TESActiveEffectApplyRemoveEvent;
struct TESCellFullyLoadedEvent;
struct TESContainerChangedEvent;
struct TESDeathEvent;
struct TESDestructionStageChangedEvent;
struct TESEnterBleedoutEvent;
struct TESEquipEvent;
struct TESFormDeleteEvent;
struct TESFurnitureEvent;
struct TESGrabReleaseEvent;
struct TESHitEvent;
struct TESInitScriptEvent;
struct TESLoadGameEvent;
struct TESLockChangedEvent;
struct TESMagicEffectApplyEvent;
struct TESMagicWardHitEvent;
struct TESMoveAttachDetachEvent;
struct TESObjectLoadedEvent;
struct TESObjectREFRTranslationEvent;
struct TESOpenCloseEvent;
struct TESPackageEvent;
struct TESPerkEntryRunEvent;
struct TESQuestInitEvent;
struct TESQuestStageEvent;
struct TESResetEvent;
struct TESResolveNPCTemplatesEvent;
struct TESSceneEvent;
struct TESSceneActionEvent;
struct TESScenePhaseEvent;
struct TESSellEvent;
struct TESSleepStartEvent;
struct TESSleepStopEvent;
struct TESSpellCastEvent;
struct TESTopicInfoEvent;
struct TESTrackedStatsEvent;
struct TESTrapHitEvent;
struct TESTriggerEvent;
struct TESTriggerEnterEvent;
struct TESTriggerLeaveEvent;
struct TESUniqueIDChangeEvent;
struct TESSwitchRaceCompleteEvent;
struct TESAmiiboTouchEvent;
struct TESAmiiboForcedStopDetectionEvent;
struct TESPlayerBowShotEvent;
struct TESFastTravelEndEvent;
struct PositionPlayerEvent;

class BGSLocation;

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0
};

template <class T>
class BSTEventSource
{
public:
    std::uint8_t unk00[0x58];  // 00
};

template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();                                                                              // 00
    virtual BSEventNotifyControl ProcessEvent(const T* a_event, BSTEventSource<T>* a_eventSource) = 0;  // 01
};

template <class Owner>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class Owner, class Buffer>
struct BSTSDMTraits
{
};

template <class Traits>
struct BSTSingletonSDMBase : public Traits
{
};

template <class Owner, template <class> class Buffer>
struct BSTSingletonSDM :
    public BSTSingletonSDMBase<BSTSDMTraits<Owner, Buffer<Owner>>>,
    public Buffer<Owner>
{
};

class BSFixedString
{
public:
    BSFixedString(const char* a_text);
    ~BSFixedString();

    const char* data;  // 00
};

void ReportMissingEventName();

// A script event name. For a literal the test for a missing name folds away.
class ScriptEventName : public BSFixedString
{
public:
    explicit ScriptEventName(const char* a_name) : BSFixedString(a_name)
    {
        if (!a_name) {
            ReportMissingEventName();
        }
    }
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x12];  // 08
    std::uint8_t formType;     // 1A
    std::uint8_t unk1B[0x5];   // 1B
};

class TESObjectREFR : public TESForm
{
};

struct TESActorLocationChangeEvent
{
    TESObjectREFR* actor;   // 00
    BGSLocation*   oldLoc;  // 08
    BGSLocation*   newLoc;  // 10
};

struct TESBookReadEvent
{
    TESObjectREFR* reference;     // 00
    std::uint32_t  bookFormID;    // 08
    std::uint16_t  readEffectID;  // 0C
};

struct TESCellAttachDetachEvent
{
    TESObjectREFR* reference;  // 00
    bool           attached;   // 08
};

struct TESCombatEvent
{
    TESObjectREFR* actor;        // 00
    TESObjectREFR* targetActor;  // 08
    std::uint32_t  newState;     // 10
};

namespace BSScript
{
    struct StatsEvent;
    class ArgumentList;

    using VMHandle = std::uint64_t;
    using VMTypeID = std::uint32_t;

    class IFreezeQuery
    {
    public:
        virtual ~IFreezeQuery();
    };

    class IStackCallbackSaveInterface
    {
    public:
        virtual ~IStackCallbackSaveInterface();
    };

    class IFunctionArguments
    {
    public:
        virtual ~IFunctionArguments();                             // 00
        virtual bool operator()(ArgumentList& a_output) const = 0;  // 01
    };

    class ZeroFunctionArguments : public IFunctionArguments
    {
    public:
        ~ZeroFunctionArguments() override;
        bool operator()(ArgumentList& a_output) const override;
    };

    class IObjectHandlePolicy
    {
    public:
        virtual ~IObjectHandlePolicy();                                                           // 00
        virtual bool     HandleIsType(VMTypeID a_typeID, VMHandle a_handle) const = 0;            // 01
        virtual bool     IsHandleObjectAvailable(VMHandle a_handle) const = 0;                    // 02
        virtual VMHandle EmptyHandle() const = 0;                                                 // 03
        virtual VMHandle GetHandleForObject(VMTypeID a_typeID, const void* a_srcData) const = 0;  // 04
    };

    class IVirtualMachine
    {
    public:
        virtual ~IVirtualMachine();
        virtual void Slot01() = 0;
        virtual void Slot02() = 0;
        virtual void Slot03() = 0;
        virtual void Slot04() = 0;
        virtual void Slot05() = 0;
        virtual void Slot06() = 0;
        virtual void Slot07() = 0;
        virtual void Slot08() = 0;
        virtual void Slot09() = 0;
        virtual void Slot0A() = 0;
        virtual void Slot0B() = 0;
        virtual void Slot0C() = 0;
        virtual void Slot0D() = 0;
        virtual void Slot0E() = 0;
        virtual void Slot0F() = 0;
        virtual void Slot10() = 0;
        virtual void Slot11() = 0;
        virtual void Slot12() = 0;
        virtual void Slot13() = 0;
        virtual void Slot14() = 0;
        virtual void Slot15() = 0;
        virtual void Slot16() = 0;
        virtual void Slot17() = 0;
        virtual void Slot18() = 0;
        virtual void Slot19() = 0;
        virtual void Slot1A() = 0;
        virtual void Slot1B() = 0;
        virtual void Slot1C() = 0;
        virtual void Slot1D() = 0;
        virtual void Slot1E() = 0;
        virtual void Slot1F() = 0;
        virtual void Slot20() = 0;
        virtual void Slot21() = 0;
        virtual void Slot22() = 0;
        virtual void Slot23() = 0;
        virtual void SendEvent(VMHandle a_handle, const BSFixedString& a_eventName, IFunctionArguments* a_args) = 0;  // 24
        virtual void Slot25() = 0;
        virtual void Slot26() = 0;
        virtual void Slot27() = 0;
        virtual void Slot28() = 0;
        virtual void Slot29() = 0;
        virtual void Slot2A() = 0;
        virtual void Slot2B() = 0;
        virtual void Slot2C() = 0;
        virtual IObjectHandlePolicy* GetObjectHandlePolicy1() = 0;  // 2D
    };
}

namespace SkyrimScript
{
    struct StatsEvent;
    class ISendEventFilter;

    class HandlePolicy : public BSScript::IObjectHandlePolicy
    {
    public:
        static BSScript::VMHandle GetHandleForInventoryID(std::uint16_t a_uniqueID, std::uint32_t a_containerID);

        bool               HandleIsType(BSScript::VMTypeID a_typeID, BSScript::VMHandle a_handle) const override;
        bool               IsHandleObjectAvailable(BSScript::VMHandle a_handle) const override;
        BSScript::VMHandle EmptyHandle() const override;
        BSScript::VMHandle GetHandleForObject(BSScript::VMTypeID a_typeID, const void* a_srcData) const override;
        void               Function9ba4a0();

        std::uint8_t unk08[0x68];  // 08
    };
}

// The allocation context the script machine works under.
constexpr std::uint32_t kScriptContext = 0x14;

class SkyrimVM :
    public BSScript::IFreezeQuery,
    public BSScript::IStackCallbackSaveInterface,
    public BSTEventSink<TESActivateEvent>,
    public BSTEventSink<TESActiveEffectApplyRemoveEvent>,
    public BSTEventSink<TESActorLocationChangeEvent>,
    public BSTEventSink<TESBookReadEvent>,
    public BSTEventSink<TESCellAttachDetachEvent>,
    public BSTEventSink<TESCellFullyLoadedEvent>,
    public BSTEventSink<TESCombatEvent>,
    public BSTEventSink<TESContainerChangedEvent>,
    public BSTEventSink<TESDeathEvent>,
    public BSTEventSink<TESDestructionStageChangedEvent>,
    public BSTEventSink<TESEnterBleedoutEvent>,
    public BSTEventSink<TESEquipEvent>,
    public BSTEventSink<TESFormDeleteEvent>,
    public BSTEventSink<TESFurnitureEvent>,
    public BSTEventSink<TESGrabReleaseEvent>,
    public BSTEventSink<TESHitEvent>,
    public BSTEventSink<TESInitScriptEvent>,
    public BSTEventSink<TESLoadGameEvent>,
    public BSTEventSink<TESLockChangedEvent>,
    public BSTEventSink<TESMagicEffectApplyEvent>,
    public BSTEventSink<TESMagicWardHitEvent>,
    public BSTEventSink<TESMoveAttachDetachEvent>,
    public BSTEventSink<TESObjectLoadedEvent>,
    public BSTEventSink<TESObjectREFRTranslationEvent>,
    public BSTEventSink<TESOpenCloseEvent>,
    public BSTEventSink<TESPackageEvent>,
    public BSTEventSink<TESPerkEntryRunEvent>,
    public BSTEventSink<TESQuestInitEvent>,
    public BSTEventSink<TESQuestStageEvent>,
    public BSTEventSink<TESResetEvent>,
    public BSTEventSink<TESResolveNPCTemplatesEvent>,
    public BSTEventSink<TESSceneEvent>,
    public BSTEventSink<TESSceneActionEvent>,
    public BSTEventSink<TESScenePhaseEvent>,
    public BSTEventSink<TESSellEvent>,
    public BSTEventSink<TESSleepStartEvent>,
    public BSTEventSink<TESSleepStopEvent>,
    public BSTEventSink<TESSpellCastEvent>,
    public BSTEventSink<TESTopicInfoEvent>,
    public BSTEventSink<TESTrackedStatsEvent>,
    public BSTEventSink<TESTrapHitEvent>,
    public BSTEventSink<TESTriggerEvent>,
    public BSTEventSink<TESTriggerEnterEvent>,
    public BSTEventSink<TESTriggerLeaveEvent>,
    public BSTEventSink<TESUniqueIDChangeEvent>,
    public BSTEventSink<TESSwitchRaceCompleteEvent>,
    public BSTEventSink<TESAmiiboTouchEvent>,
    public BSTEventSink<TESAmiiboForcedStopDetectionEvent>,
    public BSTEventSink<TESPlayerBowShotEvent>,
    public BSTEventSink<TESFastTravelEndEvent>,
    public BSTEventSink<PositionPlayerEvent>,
    public BSTEventSink<BSScript::StatsEvent>,
    public BSTSingletonSDM<SkyrimVM, BSTSingletonSDMOpStaticBuffer>,
    public BSTEventSource<SkyrimScript::StatsEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const TESActorLocationChangeEvent* a_event, BSTEventSource<TESActorLocationChangeEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const TESBookReadEvent* a_event, BSTEventSource<TESBookReadEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const TESCellAttachDetachEvent* a_event, BSTEventSource<TESCellAttachDetachEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const TESCombatEvent* a_event, BSTEventSource<TESCombatEvent>* a_eventSource) override;

    void RelayEvent(BSScript::VMHandle a_handle, const BSFixedString& a_eventName, BSScript::IFunctionArguments* a_args, SkyrimScript::ISendEventFilter* a_filter);

    // Sends an event to the scripts of a handle, then to whatever registered for that handle.
    void SendAndRelayEvent(BSScript::VMHandle a_handle, const BSFixedString& a_eventName, BSScript::IFunctionArguments* a_args, SkyrimScript::ISendEventFilter* a_filter)
    {
        impl->SendEvent(a_handle, a_eventName, a_args);
        RelayEvent(a_handle, a_eventName, a_args, a_filter);
    }

    BSScript::IVirtualMachine* impl;                       // 0210
    std::uint8_t               unk0218[0x120];             // 0218
    SkyrimScript::HandlePolicy handlePolicy;               // 0338
};
static_assert(offsetof(SkyrimVM, impl) == 0x210, "SkyrimVM::impl offset");
static_assert(offsetof(SkyrimVM, handlePolicy) == 0x338, "SkyrimVM::handlePolicy offset");
