// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SkyrimVM, SkyrimVM::InventoryEventFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// FilterForm, FilterSet, FilterSet::Erase, RemoveForm, items, lists, formID: GUESS(low)
#pragma once

#include <cstdint>

struct FilterForm
{
    std::uint8_t unk00[0x14];
    std::uint32_t formID;       // 14
};

class FilterSet
{
public:
    void Erase(const std::uint32_t& a_id);

private:
    std::uint8_t storage[0x30];
};

class SkyrimVM
{
public:
    class InventoryEventFilter
    {
    public:
        void RemoveForm(const FilterForm& a_form);

    private:
        std::uint8_t unk00[8];
        FilterSet items;  // 08
        FilterSet lists;  // 38
    };
};
