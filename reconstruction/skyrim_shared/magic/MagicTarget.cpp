// Source exposure: mixed (the listing of the pinned image; CrashLogger PDB names; through TESForm.h, names and declarations from community headers).
// Code origin: original; target observations and labelled declarations. GetTargetStatsObject, IsInvulnerable, MagicTargetIsActor from community declarations; HasMagicEffect reconstructed from the pinned image listing.
// Adapted bodies: none
// 0x17ee10 MagicTarget::GetTargetStatsObject
// 0x17ee30 MagicTarget::IsInvulnerable
// 0x17eea0 MagicTarget::MagicTargetIsActor
// 0x5d0e30 MagicTarget::sub_140552840
// 0x5d16d0 MagicTarget::HasMagicEffect
// 0x5d16d0 MagicTarget::HasMagicEffect_1405530D0
// 0x5d14f0 MagicTarget::Function5d14f0
// 0x5d2f30 MagicTarget::Function5d2f30
// 0x5d0db0 MagicTarget::Function5d0db0
// 0x5d1930 MagicTarget::Function5d1930
// 0x5d1630 MagicTarget::Function5d1630
#include "MagicTarget.h"
#include "../forms/TESForm.h"

static void VisitEffects(EffectNode* node, EffectVisitor& visitor)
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

bool MagicTarget::HasMagicEffect(EffectSetting* a_effect)
{
    auto* node = GetActiveEffectList();
    bool found = false;
    while (node && (node->next || node->item) && !found) {
        if (node->item && node->item->GetBaseObject() == a_effect) {
            found = true;
        }
        node = node->next;
    }
    return found;
}

// 0x5d16d0 MagicTarget::HasMagicEffect_1405530D0
bool MagicTarget::HasMagicEffect_1405530D0(EffectSetting* a_effect)
{
    bool found = false;
    for (EffectNode* node = GetActiveEffectList(); node && !found; node = node->next) {
        if (node->item && node->item->GetBaseObject() == a_effect) {
            found = true;
        }
    }
    return found;
}

class ArchetypeEffectVisitor5d14f0 : public EffectVisitor
{
public:
    explicit ArchetypeEffectVisitor5d14f0(std::uint32_t a_unk) : unk(a_unk), found(false) {}
    std::uint32_t Accept(ActiveEffect* a_effect) override;
    std::uint32_t unk;
    bool found;
};

// 0x5d14f0 MagicTarget::Function5d14f0
bool MagicTarget::Function5d14f0(std::uint32_t a_unk)
{
    ArchetypeEffectVisitor5d14f0 visitor(a_unk);
    EffectNode* node = GetActiveEffectList();
    std::uint32_t result = (node && node->item) ? 1 : 0;
    while (node && result == 1) {
        EffectVisitor& base = visitor;
        result = base.Accept(node->item);
        node = node->next;
    }
    return visitor.found;
}

ActiveEffect* MagicTarget::Function5d2f30(std::uint16_t a_word)
{
    Sub5d2f30Visitor visitor(a_word);
    VisitEffects(GetActiveEffectList(), visitor);
    return visitor.result;
}

// Accept: OBSERVED; the visitor's own slot in the vtable the 0x5d2f30 body builds. Records the
// first effect whose word at 0x84 matches the visitor's and continues otherwise.
std::uint32_t Sub5d2f30Visitor::Accept(ActiveEffect* effect)
{
    if (!effect) {
        return 1;
    }
    if (effect->field84 == word) {
        result = effect;
        return 0;
    }
    return 1;
}
void MagicTarget::Function5d0db0(void* a_item, bool a_flag)
{
    if (!a_item)
        return;

    // A lone node without an item is the empty-list form, so the walk stops there.
    EffectNode* node = GetActiveEffectList();
    while (node && (node->next || node->item))
    {
        ActiveEffect* effect = node->item;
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
    for (EffectNode* node = GetActiveEffectList(); node; node = node->next)
    {
        // A lone node without an item is the empty-list form, so the walk stops there.
        if (!node->next && !node->item)
            return 0.0f;

        ActiveEffect* effect = node->item;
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

    EffectNode* node = GetActiveEffectList();
    bool found = false;
    while (node && !found)
    {
        ActiveEffect* effect = node->item;
        if (effect && effect->field40 == enchantment && effect->field58 == a_form)
            found = true;
        node = node->next;
    }
    return found;
}
