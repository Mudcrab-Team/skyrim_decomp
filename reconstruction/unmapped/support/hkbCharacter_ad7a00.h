// Source exposure: mixed (the pinned image listing; CrashLogger PDB names and layouts).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkbCharacter_ad7a00: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkbCharacter with the PDB layout, under another name because the merged headers declare hkbCharacter without these members
// sub_1409FBA60, sub_1409FC0C0: CRASHLOGGER_PDB(59818@2026.10.24); placeholder names of the PDB
// hkbContext_ad7a00: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; hkbContext with the constructor that the generated layout lacks
// BehaviorGraphTable_ad7a00, Slot00, Slot01, Slot02, Slot03, Activate: GUESS(low) STANDIN; the first virtual functions of the behavior graph
// World_ad7a00, unk00, attachmentManager, world: GUESS(low); the context members that they fill give the names
// GetWorld, GetAttachmentManager, a_character, a_world, a_attachmentManager, a_animationCache, a_context: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "generated/crashlogger_pdb/types/hkbCharacter_b1920be0.h"
#include "generated/crashlogger_pdb/types/hkbContext.h"

struct hkbContext_ad7a00 : public hkbContext
{
    hkbContext_ad7a00(hkbCharacter_b1920be0* a_character, hkReferencedObject* a_world, hkbAttachmentManager* a_attachmentManager, hkReferencedObject* a_animationCache);  // callee at 0xacae30
};

class BehaviorGraphTable_ad7a00
{
public:
    virtual void Slot00();                                 // 00
    virtual void Slot01();                                 // 01
    virtual void Slot02();                                 // 02
    virtual void Slot03();                                 // 03
    virtual void Activate(const hkbContext& a_context);  // 04
};

// A partial view of the object in the character's world member.
struct World_ad7a00
{
    std::uint64_t         unk00[38];          // 000
    hkbAttachmentManager* attachmentManager;  // 130
    hkReferencedObject*   world;              // 138
};
static_assert(offsetof(World_ad7a00, attachmentManager) == 0x130, "attachmentManager offset");

struct hkbCharacter_ad7a00 : public hkbCharacter_b1920be0
{
    void sub_1409FBA60();  // compared: 0xad7a00

    void sub_1409FC0C0();  // callee at 0xad8060

private:
    hkReferencedObject* GetWorld() const
    {
        const auto* owner = reinterpret_cast<const World_ad7a00*>(world._base._ptr);
        return owner == nullptr ? nullptr : owner->world;
    }
    hkbAttachmentManager* GetAttachmentManager() const
    {
        const auto* owner = reinterpret_cast<const World_ad7a00*>(world._base._ptr);
        return owner == nullptr ? nullptr : owner->attachmentManager;
    }
};
