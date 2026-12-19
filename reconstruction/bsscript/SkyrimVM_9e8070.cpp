// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e8070 SkyrimVM::InventoryEventFilter::AddForm
// Adapted bodies: none
#include "SkyrimVM_9e8070.h"

void SkyrimVM::InventoryEventFilter::AddForm(const FilterForm& a_form)
{
    const auto id = a_form.formID;
    constexpr std::uint8_t kFormList = 91;
    if (a_form.formType == kFormList) {
        bool inserted;
        listEntries.Insert(id, id, inserted);
    } else {
        bool inserted;
        itemEntries.Insert(id, id, inserted);
    }
}
