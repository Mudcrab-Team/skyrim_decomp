// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x146900 MagicItem::IsMagicItem
// 0x150310 MagicItem::IsValid
// 0x151b40 MagicItem::Function151b40
// 0x151c60 MagicItem::Function151c60
// 0x5d1470 MagicTarget::sub_140552E80
// 0x5d5420 MagicItem::Function5d5420
// Recipe: reconstruction/recipes/o2-fpfast.json
// Cookbook: 0x5d5420 48
// Adapted bodies: none. Function5d5420's body is synthesized from the bounded leaf template;
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// MagicItem: EXE_RTTI
// IsMagicItem: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
#include "MagicItem.h"
// IsMagicItem: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint8_t MagicItem::IsMagicItem() const
{
    return 0x1;
}

// IsValid: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
bool MagicItem::IsValid() const
{
    std::uint32_t spellType = GetSpellType();
    return spellType == 1 || spellType == 4 || spellType == 10;
}

namespace
{
class MagicItemTraversalFunctor
{
public:
    virtual ~MagicItemTraversalFunctor() {}
    virtual std::int32_t Visit(void* effect) = 0;

    union
    {
        std::uint64_t raw08 = 0;
        struct
        {
            std::int32_t index;      // 08
            std::uint32_t unknown0C; // 0C
        };
    };
};

class MagicItemFindFunctor : public MagicItemTraversalFunctor
{
public:
    MagicItemFindFunctor()
    {
        index = -1;
    }

    std::uint32_t unk10 = 0; // 10
};

class LocalFindFunctor : public MagicItemFindFunctor
{
public:
    explicit LocalFindFunctor(void* a_target) : target(a_target) {}

    std::int32_t Visit(void* effect) override
    {
        return effect == target ? 0 : 1;
    }

    void* target; // 18
};

class MagicItemCountTraversalFunctor
{
public:
    MagicItemCountTraversalFunctor() : index(0), unknown0C(0) {}
    virtual ~MagicItemCountTraversalFunctor() {}
    virtual std::int32_t Visit(void* effect) = 0;

    std::int32_t index;      // 08
    std::uint32_t unknown0C; // 0C
};

class LocalCountFunctor : public MagicItemCountTraversalFunctor
{
public:
    std::int32_t Visit(void* effect) override
    {
        ++index;
        return 1;
    }
};
} // namespace

static void VisitEffectsCountHelper(MagicItem* item, MagicItemCountTraversalFunctor* visitor)
{
    std::uint32_t count = item->effectCount;
    if (count == 0) {
        return;
    }
    void** end = item->effects + count;
    for (void** it = item->effects; it != end; ++it) {
        if (visitor->Visit(*it) != 1) {
            break;
        }
    }
}

static void VisitEffectsHelper(MagicItem* item, MagicItemTraversalFunctor* visitor)
{
    std::uint32_t count = item->effectCount;
    if (count == 0) {
        return;
    }
    void** end = item->effects + count;
    for (void** it = item->effects; it != end; ++it) {
        if (visitor->Visit(*it) != 1) {
            break;
        }
    }
}

std::int32_t MagicItem::Function151b40()
{
    LocalCountFunctor visitor;
    VisitEffectsCountHelper(this, &visitor);
    return visitor.index;
}

std::int32_t MagicItem::Function151c60(void* a_target)
{
    LocalFindFunctor visitor(a_target);
    VisitEffectsHelper(this, &visitor);
    return visitor.index;
}

static void VisitEffects(EffectNode* a_node, EffectVisitor& a_visitor)
{
    std::uint32_t result = a_node && a_node->item ? 1 : 0;
    while (a_node && result == 1) {
        result = a_visitor.Accept(a_node->item);
        a_node = a_node->next;
    }
}

bool MagicTarget::sub_140552E80(void* a_target)
{
    HasTargetVisitor visitor(a_target);
    VisitEffects(GetActiveEffectList(), visitor);
    return visitor.found;
}

bool MagicItem::Function5d5420(MagicItem* a_item, std::uint32_t a_arg2)
{
    if (!a_item) {
        return false;
    }
    switch (a_item->GetSpellType()) {
    case 0:
    case 3:
    case 5:
        break;
    case 6:
    case 12:
        if (a_item->Unk_55() == 0 || a_arg2 == 3) {
            return false;
        }
        break;
    default:
        return false;
    }
    if (a_item->Unk_64() != 0.0f) {
        return false;
    }
    if (a_item->Unk_55() != 1) {
        return false;
    }
    return true;
}
