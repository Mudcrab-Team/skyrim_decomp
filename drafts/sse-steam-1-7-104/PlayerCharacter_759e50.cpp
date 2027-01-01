// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; sibling bodies named below).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x759e50 PlayerCharacter::Function759e50
// Adapted bodies: PlayerCharacter::Function759e50, from the FO4 sibling body named below, corrected to the pinned image listing.
// PlayerCharacter::Function759e50: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140eb4f80.cpp PlayerCharacter::GoToPrison (CC0-1.0); the body shape was adapted from it, corrected to the pinned image listing.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1402c0000_2_f4.cpp:26 resembles BSHandleRefObject::GetRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/debugtext_ob1_variant.cpp:1535 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:36 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1403b0000_a_f4.cpp:78 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140020000_3_o2.cpp:861 resembles NiPointer::operator= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141050000_4_f5.cpp:79 resembles BSPointerHandleManagerInterface::GetSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1401c0040.cpp:458 resembles BSPointerHandleSmartPointer::BSPointerHandleSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140d95240.cpp:1117 resembles TestBit (not opened while drafting; nothing was adapted from it; CC0-1.0)
#include "PlayerCharacter_759e50.h"

// Sends the player to jail: clears the yield and escape flags, stops the current mount, records the
// crime faction, tells the story manager, and teleports the player to the faction's jail marker.
void PlayerCharacter::Function759e50(TESFaction* a_param2, bool a_param3, bool a_param4)
{
    const ObjectRefHandle playerHandle = g_playerHandle3230774;
    if (g_refrDispatcher31df410->IsHandleBusy5503f0(playerHandle)) {
        g_storedFaction3244ab0 = a_param2;
        g_storedFlag3244a96 = a_param3;
        g_storedFlag3244a97 = a_param4;
        return;
    }
    if (a_param2 == nullptr) {
        return;
    }

    if (void* const mounted = Function75adf0(this)) {
        CharacterFunction687cd0(mounted, false);
    }
    playerFlags.attemptedYieldInCurrentCombat = false;
    unkB18 = 0;
    processF8->Function6fdd60(0);
    (void)currentPrisonFaction;
    playerFlags.escaping = false;
    if (ActorIsOnMount(this)) {
        ActorFunction6d3660(this, 2);
        CharacterFunction66fe00(this);
    }
    ActorFunction6d2a40(this, true);
    ProcessListsFunction780fd0(g_processLists219e570, g_player3230778, 0);
    playerFlags.showQuestItems = true;
    currentPrisonFaction = a_param2;
    if (TestBit(flags204, 12)) {
        Function16ea60(&extraList);
    }
    MagicTargetFunction5d1400(&magicTarget, true);

    TESObjectREFR* const jailMarker = currentPrisonFaction->jailMarker;
    BGSLocation* location = nullptr;
    if (jailMarker != nullptr) {
        location = jailMarker->GetCurrentLocation();
    }

    BGSJailEvent event(
        ObjectRefPtr(g_menuTopicManager31df408->GetLastSpeaker()).get(),
        Unk_B8(a_param2),
        currentPrisonFaction,
        location);
    BGSStoryEventManager* const manager = BGSStoryEventManager::GetSingleton();
    manager->AddEvent(g_jailEventIndex20b3abc, &event);
    JailingEvent jailingEvent;
    Function76c210(Function76ed90(), &jailingEvent);

    if (jailMarker != nullptr) {
        DoorTeleportData* const teleport = jailMarker->GetTeleportData();
        const ObjectRefHandle doorHandle = teleport->linkedDoor;
        const ObjectRefPtr door(doorHandle);
        if (door.get() != nullptr) {
            if (actorState.DoGetMoveModeBits(ActorState::kMoveMode200)) {
                Function7ae440(g_singleton31a5698, 0x3b, 2);
            }
            ActorFunction6aee40(this, 0);
            ActorFunction692580(this);
            const std::uint32_t divisor = g_divisor20a8e88;
            const std::uint32_t value = Unk_B8(a_param2);
            const std::int32_t days = static_cast<std::int32_t>(value / divisor);
            const std::int32_t sentence = days > g_maxSentence20a8ea0
                ? g_maxSentence20a8ea0
                : (days < 1 ? 1 : days);
            jailSentence = static_cast<std::uint32_t>(sentence) < 1 ? 1 : sentence;
            if (a_param3) {
                Function75f920(this, false);
            }
            playerFlags.goToJailQueued = true;
        }
    }
    playerFlags.fastTraveling = false;
    if (!a_param4) {
        Function75d480(this);
    }
    g_storedFaction3244ab0 = nullptr;
    g_storedFlag3244a96 = false;
    g_storedFlag3244a97 = false;
}
