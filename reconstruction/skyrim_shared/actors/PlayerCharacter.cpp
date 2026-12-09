// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"low","kind":"guess","owner":"PlayerCharacter","rationale":"vtable owner and slot; method spelling invented","slot":8},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Slot8 is synthesized from the bounded leaf template; Function1e6030 is original from the listing.
// PlayerCharacter: EXE_RTTI
// Slot8, Function1e6030: GUESS(low)
// member, padding, flags10: GUESS(low); storage names invented for the measured member offset
// 0x75c2b0 PlayerCharacter::Slot8
// SPDX-License-Identifier: CC0-1.0
// 0x1e6030 PlayerCharacter::Function1e6030
// 0x75d390 PlayerCharacter::Function75d390
// Code origin: Function75d390 original reconstruction from the pinned listing and community declarations (names only); no adapted body; original; Slot8 from template and Function1e6030 from the listing
// 0x756cb0 PlayerCharacter::Function756cb0
// 0x697450 PlayerCharacter::Function697450
// 0x9d1a40 PlayerCharacter::Function9d1a40
// 0x6972a0 PlayerCharacter::Function6972a0
// 0x758680 PlayerCharacter::Function758680
// Function697450, Node697450, g_collectedNodes, g_collectedNodeCount: GUESS(low)
#include "PlayerCharacter.h"
// Slot8: GUESS(low); method name inferred from vtable owner and slot
std::uint8_t PlayerCharacter::Slot8() const
{
    return 0x1;
}

void PlayerCharacter::Function1e6030(bool a_set)
{
    if (a_set) {
        flags10 |= 0x10;
    } else {
        flags10 &= ~0x10u;
    }
}

void PlayerCharacter::Function75d390()
{
    if (g_playerCharacterManager->unknown160 <= 0)
        return;
    if (sleepSeconds != 0)
        return;
    Function5d2080(&magicTarget, 0.0f);
}


std::uint32_t* PlayerCharacter::Function756cb0(std::uint32_t* a_out) const
{
    const std::uint32_t* src;
    if (selectedIndex < 15) {
        src = &selectionEntries[selectedIndex].value;
    } else {
        src = &g_defaultWord;
    }
    *a_out = *src;
    return a_out;
}

void PlayerCharacter::Function697450(Node697450* a_node, bool a_flag)
{
    if (!a_flag) {
        std::memset(g_collectedNodes, 0, sizeof(g_collectedNodes));
        g_collectedNodeCount = 0;
    }
    if (!a_node || !a_node->Slot3()) {
        return;
    }
    if (g_collectedNodeCount < 0x100) {
        g_collectedNodes[g_collectedNodeCount++] = a_node;
    }
    for (std::uint32_t i = 0; i < a_node->childCount; ++i) {
        Function697450(a_node->children[i], true);
    }
}

bool PlayerCharacter::Function9d1a40(PlayerCharacter* a_ref, TESForm9d1a40* a_form, ScriptErrorLogger* a_logger, std::uint32_t a_stackID)
{
    if (a_ref) {
        if (a_form) {
            if (a_ref == g_thePlayer || (a_form->formType == 0x3E ? a_form : nullptr) != nullptr) {
                return true;
            }
            a_logger->Log(kMsgNotActor, a_stackID, 2);
        } else {
            a_logger->Log(kMsgNullForm, a_stackID, 2);
        }
    } else {
        a_logger->Log(kMsgNullRef, a_stackID, 2);
    }
    return false;
}

// Walks up from a_node to the actor's 3D root and returns the matching damage root index, or -1.
std::int32_t PlayerCharacter::Function6972a0(NiAVObject* a_node)
{
    if (!a_node || !currentProcess) {
        return -1;
    }

    NiAVObject* root = Get3D();
    while (a_node && a_node != root) {
        for (std::int32_t i = 0; i < 6; ++i) {
            if (currentProcess->Function727420(i) == a_node) {
                return i;
            }
        }
        a_node = a_node->parent;
    }
    return -1;
}

// PlayerCharacter::FadeOut_1405ECB10: CRASHLOGGER_PDB(59818@2026.10.24) name suggestion; forwards to the process FadeOut when present.
void PlayerCharacter::FadeOut_1405ECB10()
{
    if (currentProcess) {
        currentProcess->FadeOut(reinterpret_cast<Actor*>(this), nullptr, false);
    }
}

// Checks whether the scaled value exceeds the relationship rank threshold against a_actor.
bool PlayerCharacter::Function758680(void* a_actor, std::uint32_t a_value)
{
    bool result = true;
    if (a_actor) {
        TESNPC* targetBase = Function69dcd0(a_actor);
        if (targetBase) {
            const std::int32_t threshold = static_cast<std::int32_t>(
                static_cast<float>(a_value) * g_unk209f410 + static_cast<float>(g_unk209f3f8));
            const std::int32_t rank = Function3a4e00(Function69dcd0(this), targetBase);
            if (threshold <= g_unk209a548[rank]) {
                result = false;
            }
        }
    }
    return result;
}

