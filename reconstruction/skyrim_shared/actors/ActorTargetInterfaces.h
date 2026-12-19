// Target-bound virtual interfaces for build sse-steam-1-7-104.
// Labels: v2
// ActorTargetInterfaces: STANDIN GUESS(medium); container for explicitly bound ABI views.
// Origin: original declarations adapted from the pinned community declarations below.
// Source exposure: mixed (target RTTI, table entries and accesses; community headers).
// Evidence: findings/ghidra-import.md
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// No bodies or complete class layouts; no function-match claim.
// GPL-3.0: the UseSkill declaration/SKILL_ACTION name is adapted from powerof3/CommonLibSSE
// at 654e55f7979c1733033d5dbef176e43827bac944, include/RE/A/Actor.h.
// Other public names/signatures: CommonLibSSE-NG b93280e832f263dbef44e44cbe2936622a02f91a,
// include/RE/{A/Actor.h,T/TESObjectREFR.h,C/Character.h,M/MagicTarget.h,
// I/IAnimationGraphManagerHolder.h,I/IPackageData.h,B/BSTEvent.h,B/BSISoundCategory.h}.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
#pragma once
#include <cstdint>
namespace P206Target {
// ActorReceiver, CharacterReceiver, PlayerReceiver, ReferenceReceiver: STANDIN GUESS(medium); opaque complete-object receiver identities.
class ActorReceiver; class CharacterReceiver; class PlayerReceiver; class ReferenceReceiver;
// ActorState, MagicTarget, IPackageData, BSISoundCategory, IAnimationGraphManagerHolder: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// NiPoint3, BSAnimNoteReceiver, NiAVObject, BipedAnim, TESObjectCELL, TESBoundObject, TESForm, ActiveEffect, BSString: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
class ActorState; class IPackageData; class BSISoundCategory; class IAnimationGraphManagerHolder;
class BSAnimNoteReceiver; class NiAVObject; class BipedAnim; class TESObjectCELL; class TESBoundObject;
class TESForm; class ActiveEffect; class BSString; struct NiPoint3;
class MagicTarget { public: struct AddTargetData; };
// BSTSmartPointer, BSTEventSink, BSTEventSource, BShkbAnimationGraph: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
template<class T> class BSTSmartPointer;
template<class E> class BSTEventSink;
template<class E> class BSTEventSource;
class BShkbAnimationGraph;
// BSProceduralGeomEvent, BSAnimationGraphEvent, MenuModeChangeEvent, BSEventNotifyControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
class BSProceduralGeomEvent; struct BSAnimationGraphEvent; class MenuModeChangeEvent;
enum class BSEventNotifyControl : int;
// ActorValue: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
enum class ActorValue : int;
// SKILL_ACTION: COMMUNITY(powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, GPL-3.0)
enum class SKILL_ACTION : int;
// BoundVirtual: GUESS(high); associates a signature hypothesis with independently read target metadata.
// Signature denotes an explicit-receiver x64 ABI view, not an original C++ declaration.
template<class Function, std::uint32_t Table, std::uint32_t Slot, std::uint32_t Entry, std::uint32_t ReceiverOffset>
struct BoundVirtual {
    using Signature = Function;
    enum : std::uint32_t { tableRVA = Table, slot = Slot, entryRVA = Entry, receiverOffset = ReceiverOffset };
};
class ActorTargetInterfaces {
public:
    // GetAnimNoteReceiver: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
    using GetAnimNoteReceiver = BoundVirtual<BSAnimNoteReceiver* (*)(ReferenceReceiver*), 0x18277c0, 155, 0x2f56b0, 0>;
    // UpdateCombatControllerSettings: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
    using UpdateCombatControllerSettings = BoundVirtual<void (*)(ActorReceiver*), 0x191b548, 283, 0x6b15f0, 0>;
    // ActorSlot261: GUESS(medium); pointer parameter inferred from the target virtual-call argument contract
    using ActorSlot261 = BoundVirtual<void (*)(ActorReceiver*, TESBoundObject*), 0x191b548, 261, 0x6cc460, 0>;
    // InitValues: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
    using InitValues = BoundVirtual<void (*)(ActorReceiver*), 0x191b548, 280, 0x6ad3b0, 0>;
    // ShouldPerformRevert: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
    using ShouldPerformRevert = BoundVirtual<bool (*)(const ActorReceiver*), 0x191b548, 124, 0x6b65c0, 0>;
    // OnAddCellPerformQueueReference: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
    using OnAddCellPerformQueueReference = BoundVirtual<bool (*)(const ActorReceiver*, TESObjectCELL&), 0x191b548, 144, 0x677330, 0>;
    // UseSkill: COMMUNITY(powerof3/CommonLibSSE@654e55f7979c1733033d5dbef176e43827bac944, GPL-3.0)
    using UseSkill = BoundVirtual<void (*)(PlayerReceiver*, ActorValue, float, TESForm*, SKILL_ACTION), 0x19296c0, 247, 0x7499e0, 0>;
    // DestroyActorMover: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
    using DestroyActorMover = BoundVirtual<void (*)(ActorReceiver*), 0x191b548, 293, 0x6b5200, 0>;
    // CharacterSlot232: GUESS(medium); target converts its output float to a signed 32-bit integer; the public float-return placeholder is incompatible
    using CharacterSlot232 = BoundVirtual<std::int32_t (*)(CharacterReceiver*), 0x1923258, 232, 0x7397a0, 0>;
    // Get3D2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
    using Get3D2 = BoundVirtual<NiAVObject* (*)(const PlayerReceiver*), 0x19296c0, 112, 0x747af0, 0>;
    // GetBiped2: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
    using GetBiped2 = BoundVirtual<const BSTSmartPointer<BipedAnim>& (*)(const PlayerReceiver*), 0x19296c0, 127, 0x748c50, 0>;
    // GetJogSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
    using GetJogSpeed = BoundVirtual<float (*)(ActorReceiver*), 0x191b548, 236, 0x692670, 0>;
    // GetFastWalkSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
    using GetFastWalkSpeed = BoundVirtual<float (*)(ActorReceiver*), 0x191b548, 237, 0x6926b0, 0>;
    // OnItemEquipped: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
    using OnItemEquipped = BoundVirtual<void (*)(PlayerReceiver*, bool), 0x19296c0, 178, 0x749070, 0>;
    // ActorStateVectorQuery: GUESS(medium); forwarded output is written as three float components by the target callee
    using ActorStateVectorQuery = BoundVirtual<bool (*)(ActorState*, NiPoint3&), 0x191c018, 16, 0x6b5bc0, 0xc0>;
    // PlayerIsInvulnerable: GUESS(medium); binding-view spelling invented; public signature adapted as described in the leading header
    using PlayerIsInvulnerable = BoundVirtual<bool (*)(MagicTarget*), 0x192a110, 4, 0x74a500, 0xa0>;
    // BeamGeometryEvent: GUESS(medium); binding-view spelling invented; public signature adapted as described in the leading header
    using BeamGeometryEvent = BoundVirtual<BSEventNotifyControl (*)(BSTEventSink<BSProceduralGeomEvent>*, const BSProceduralGeomEvent*, BSTEventSource<BSProceduralGeomEvent>*), 0x193dd18, 1, 0x7e0420, 0x1e0>;
    // PackageGetDataAsString: GUESS(medium); binding-view spelling invented; public signature adapted as described in the leading header
    using PackageGetDataAsString = BoundVirtual<bool (*)(const IPackageData*, BSString*), 0x18c5670, 10, 0x44e370, 0x8>;
    // ActorStateWordQuery: GUESS(medium); target callee returns one 32-bit word; enum identity and signedness are unknown
    using ActorStateWordQuery = BoundVirtual<std::uint32_t (*)(ActorState*), 0x191c018, 17, 0x6b5bf0, 0xc0>;
    // CategoryFlagQuery10: GUESS(medium); target and recursive secondary call use a boolean representation, unlike the public void placeholder
    using CategoryFlagQuery10 = BoundVirtual<bool (*)(BSISoundCategory*), 0x1835048, 10, 0x329a30, 0x30>;
    // CategoryFlagQuery8: GUESS(medium); target and recursive secondary call use a boolean representation, unlike the public void placeholder
    using CategoryFlagQuery8 = BoundVirtual<bool (*)(BSISoundCategory*), 0x1835048, 8, 0x3299f0, 0x30>;
    // HazardAnimationEvent: GUESS(medium); binding-view spelling invented; public signature adapted as described in the leading header
    using HazardAnimationEvent = BoundVirtual<BSEventNotifyControl (*)(BSTEventSink<BSAnimationGraphEvent>*, const BSAnimationGraphEvent*, BSTEventSource<BSAnimationGraphEvent>*), 0x1940b20, 1, 0x7ee700, 0x30>;
    // NonActorAddTarget: GUESS(medium); binding-view spelling invented; public signature adapted as described in the leading header
    using NonActorAddTarget = BoundVirtual<bool (*)(MagicTarget*, MagicTarget::AddTargetData&), 0x17ea958, 1, 0x5d98a0, 0x10>;
    // CasterSetupAnimEventSinks: GUESS(medium); binding-view spelling invented; public signature adapted as described in the leading header
    using CasterSetupAnimEventSinks = BoundVirtual<bool (*)(IAnimationGraphManagerHolder*, const BSTSmartPointer<BShkbAnimationGraph>&), 0x18f6248, 8, 0x5c1fa0, 0x48>;
    // SummonSetupAnimEventSinks: GUESS(medium); binding-view spelling invented; public signature adapted as described in the leading header
    using SummonSetupAnimEventSinks = BoundVirtual<bool (*)(IAnimationGraphManagerHolder*, const BSTSmartPointer<BShkbAnimationGraph>&), 0x18fc368, 8, 0x5e5080, 0x48>;
    // ReferenceSetupAnimEventSinks: GUESS(medium); binding-view spelling invented; public signature adapted as described in the leading header
    using ReferenceSetupAnimEventSinks = BoundVirtual<bool (*)(IAnimationGraphManagerHolder*, const BSTSmartPointer<BShkbAnimationGraph>&), 0x1827d08, 8, 0x2fd750, 0x38>;
    // ActorStateVectorOutput: GUESS(medium); target writes three 32-bit components to the output reference
    using ActorStateVectorOutput = BoundVirtual<void (*)(ActorState*, NiPoint3&), 0x191c018, 7, 0x6b5820, 0xc0>;
    // PlayerMenuModeEvent: GUESS(medium); binding-view spelling invented; public signature adapted as described in the leading header
    using PlayerMenuModeEvent = BoundVirtual<BSEventNotifyControl (*)(BSTEventSink<MenuModeChangeEvent>*, const MenuModeChangeEvent*, BSTEventSource<MenuModeChangeEvent>*), 0x192a2e0, 1, 0x75ecd0, 0x2c0>;
    // PlayerStateTransition: GUESS(medium); target reads a 32-bit state value and returns a boolean representation
    using PlayerStateTransition = BoundVirtual<bool (*)(ActorState*, std::uint32_t), 0x192a1c8, 20, 0x75e4a0, 0xc0>;
    // ActorEffectRemoved: GUESS(medium); binding-view spelling invented; public signature adapted as described in the leading header
    using ActorEffectRemoved = BoundVirtual<void (*)(MagicTarget*, ActiveEffect*), 0x191bf60, 9, 0x6d51c0, 0xa0>;
};
}
