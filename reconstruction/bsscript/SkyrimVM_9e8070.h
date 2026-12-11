// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SkyrimVM, SkyrimVM::InventoryEventFilter: CRASHLOGGER_PDB(59818@2026.10.24)
// FilterForm, FilterSet, FilterSet::Entry, FilterSet::Insert, AddForm, itemEntries, listEntries, formID, formType, kFormList, entry: GUESS(low)
#pragma once

#include <cstdint>

struct FilterForm
{
    std::uint8_t unk00[0x14];
    std::uint32_t formID;       // 14
    std::uint8_t unk18[2];
    std::uint8_t formType;      // 1A
};

class FilterSet
{
public:
    using Entry = std::uint32_t;
    Entry* Insert(const std::uint32_t& a_key, const Entry& a_value, bool& a_inserted);
};

class SkyrimVM
{
public:
    class InventoryEventFilter
    {
    public:
        void AddForm(const FilterForm& a_form);

    private:
        std::uint8_t unk00[0x10];
        FilterSet itemEntries;  // 10
        std::uint8_t unk11[0x2F];
        FilterSet listEntries;  // 40
    };
};
