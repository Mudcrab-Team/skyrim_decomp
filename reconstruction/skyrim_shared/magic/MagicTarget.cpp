// Source exposure: mixed (names and declarations from community headers; the listing of the pinned image).
// Code origin: GetTargetStatsObject, IsInvulnerable, MagicTargetIsActor from community declarations; HasMagicEffect_1405530D0, Function5d14f0 reconstructed from pinned image listing.
// Adapted bodies: none
// 0x17ee10 MagicTarget::GetTargetStatsObject
// 0x17ee30 MagicTarget::IsInvulnerable
// 0x17eea0 MagicTarget::MagicTargetIsActor
// 0x5d14f0 MagicTarget::Function5d14f0
// 0x5d16d0 MagicTarget::HasMagicEffect_1405530D0
// IActiveEffectVisitor5d14f0, ArchetypeEffectVisitor5d14f0: GUESS(low) STANDIN
#include "MagicTarget.h"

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

bool MagicTarget::HasMagicEffect_1405530D0(EffectSetting* a_effect)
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

class IActiveEffectVisitor5d14f0
{
public:
    virtual ~IActiveEffectVisitor5d14f0() {}
    virtual std::uint32_t Accept(ActiveEffect* a_effect) = 0;
};

class ArchetypeEffectVisitor5d14f0 : public IActiveEffectVisitor5d14f0
{
public:
    explicit ArchetypeEffectVisitor5d14f0(std::uint32_t a_unk) : unk(a_unk), found(false) {}
    std::uint32_t Accept(ActiveEffect* a_effect) override;
    std::uint32_t unk;
    bool found;
};

bool MagicTarget::Function5d14f0(std::uint32_t a_unk)
{
    ArchetypeEffectVisitor5d14f0 visitor(a_unk);
    auto* node = GetActiveEffectList();
    std::uint32_t result = (node && node->item) ? 1 : 0;
    while (node && result == 1) {
        IActiveEffectVisitor5d14f0& base = visitor;
        result = base.Accept(node->item);
        node = node->next;
    }
    return visitor.found;
}
