// Source exposure: mixed (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e80c0 SkyrimVM::InventoryEventFilter::RemoveForm
// Adapted bodies: none
#include "SkyrimVM_9e80c0.h"

void SkyrimVM::InventoryEventFilter::RemoveForm(const FilterForm& a_form)
{
    auto id = a_form.formID;
    lists.Erase(id);

    id = a_form.formID;
    items.Erase(id);
}
