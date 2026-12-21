// Source exposure: mixed (the listing of the pinned image; CrashLogger PDB names; through TESForm.h, names and declarations from community headers).
// Code origin: original; target observations and labelled declarations. GetTargetStatsObject, IsInvulnerable, MagicTargetIsActor from community declarations.
// Adapted bodies: none
// 0x17ee10 MagicTarget::GetTargetStatsObject
// 0x17ee30 MagicTarget::IsInvulnerable
// 0x17eea0 MagicTarget::MagicTargetIsActor
// 0x5d0e30 MagicTarget::sub_140552840
// 0x5d0db0 MagicTarget::Function5d0db0
// CI hash: 0x5d0db0 ?Function5d0db0@MagicTarget@@QEAAXPEAX_N@Z
// 0x5d1930 MagicTarget::Function5d1930
// CI hash: 0x5d1930 ?Function5d1930@MagicTarget@@QEAAMPEAX@Z
// 0x5d1630 MagicTarget::Function5d1630
// CI hash: 0x5d1630 ?Function5d1630@MagicTarget@@QEAA_NPEAVTESForm@@PEAVExtraDataList@@@Z
#include "MagicTarget.h"
#include "../forms/TESForm.h"

static inline void VisitEffects(TargetEffectNode* node, EffectVisitor& visitor)
{
    std::uint32_t result = node && node->item ? 1 : 0;
    while (node && result == 1) {
        result = visitor.Accept(node->item);
        node = node->next;
    }
}

TESObjectREFR* MagicTarget::GetTargetStatsObject()
{
    return nullptr;
}

bool MagicTarget::IsInvulnerable()
{
    return false;
}

bool MagicTarget::MagicTargetIsActor() const
{
    return false;
}

void MagicTarget::sub_140552840(void* arg1, const std::uint32_t& arg2, void* arg3, void* arg4, std::uint32_t arg5)
{
    Sub140552840Visitor visitor(arg1, arg2, arg3, arg4, this, arg5);
    VisitEffects(GetActiveEffectList(), visitor);
}

void MagicTarget::Function5d0db0(void* a_item, bool a_flag)
{
    if (!a_item)
        return;

    // A lone node without an item is the empty-list form, so the walk stops there.
    TargetEffectNode* node = GetActiveEffectList();
    while (node && (node->next || node->item))
    {
        TargetEffect* effect = node->item;
        node = node->next;
        if (!effect)
            continue;
        // Bit 18 marks an effect already excluded from this dispel pass; the
        // byte-wide read keeps the shift and the mask as two separate steps.
        std::uint8_t excluded = static_cast<std::uint8_t>(effect->field7C >> 18);
        if (excluded & 1)
            continue;
        if (effect->field58 != a_item)
            continue;
        effect->Function5bb3b0(a_flag);
    }
}

float MagicTarget::Function5d1930(void* a_item)
{
    for (TargetEffectNode* node = GetActiveEffectList(); node; node = node->next)
    {
        // A lone node without an item is the empty-list form, so the walk stops there.
        if (!node->next && !node->item)
            return 0.0f;

        TargetEffect* effect = node->item;
        if (effect && effect->Function5bb090() == a_item)
            return effect->Function5bb0a0();
    }
    return 0.0f;
}

bool MagicTarget::Function5d1630(TESForm* a_form, ExtraDataList* a_extraList)
{
    if (!a_form)
        return false;

    EnchantmentItem* enchantment = a_form->GetEnchantment(a_extraList);
    if (!enchantment)
        return false;

    TargetEffectNode* node = GetActiveEffectList();
    bool found = false;
    while (node && !found)
    {
        TargetEffect* effect = node->item;
        if (effect && effect->field40 == enchantment && effect->field58 == a_form)
            found = true;
        node = node->next;
    }
    return found;
}
