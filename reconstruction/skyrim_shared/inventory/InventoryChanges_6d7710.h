// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x22b6d0 (reconstruction/skyrim_shared/inventory/InventoryChanges_22b6d0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// InventoryChanges, Function6d7710, KeywordScanVisitor, Visit, unk08, unk10, VisitWornItems, ~KeywordScanVisitor: GUESS(low)
#pragma once

#include <cstdint>

class InventoryChanges
{
public:
    struct KeywordScanVisitor
    {
        KeywordScanVisitor() {}

        virtual ~KeywordScanVisitor() {}
        virtual bool Visit(void* a_item);  // 01
        std::uintptr_t unk08;              // 08
        bool           unk10;              // 10
    };

    bool Function6d7710(std::uintptr_t a_arg2);

    void VisitWornItems(void* a_visitor);
};
