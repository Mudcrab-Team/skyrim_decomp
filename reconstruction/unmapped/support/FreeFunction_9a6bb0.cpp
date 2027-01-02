// Source exposure: mixed (community headers through included MemoryManager.h and GFxValue.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x9a6bb0 Function9a6bb0
// Adapted bodies: none
#include "FreeFunction_9a6bb0.h"

namespace
{
    constexpr std::int32_t  kHelpListKeyboard_9a6bb0 = 0xBA;
    constexpr std::int32_t  kHelpListDLC_9a6bb0 = 0x173;
    constexpr std::uint32_t kDescChunk_9a6bb0 = 0x43534544;  // 'DESC'
    constexpr char          kCarriageReturn_9a6bb0 = 0x0D;
    constexpr char          kSpaceChar_9a6bb0 = 0x20;
}

// Populates help topic title and description text fields in the UI from the selected help list entry.
void Function9a6bb0(const FxDelegateArgs_9a6bb0& a_params)
{
    GFxValue indexVal(a_params[0]);
    GFxValue titleField(a_params[1]);
    GFxValue bodyField(a_params[2]);

    const std::int32_t listId = kHelpListKeyboard_9a6bb0 + (g_inputDeviceManager_9a6bb0->IsGamepadEnabled() ? 1 : 0);
    HelpFormList_9a6bb0* const helpList = GetDefaultObject_9a6bb0(listId);
    if (helpList &&
        (indexVal.type & GFxValue::kTypeMask) == GFxValue::kNumber &&
        (titleField.type & GFxValue::kTypeMask) != 0 &&
        (bodyField.type & GFxValue::kTypeMask) != 0) {
        const std::uint32_t index = static_cast<std::uint32_t>(indexVal.number);
        HelpEntry_9a6bb0*   entry = nullptr;
        if (index >= helpList->GetCount()) {
            HelpFormList_9a6bb0* const dlcList = GetDefaultObject_9a6bb0(kHelpListDLC_9a6bb0);
            if (dlcList) {
                entry = dlcList->GetFormAt(index - helpList->GetCount());
            }
        }
        if (!entry) {
            entry = helpList->GetFormAt(index);
        }

        HelpString_9a6bb0 desc;
        GFxValue          titleVal;
        GFxValue          bodyVal;
        if (entry) {
            titleVal.SetString(entry->fullName.GetFullName());
            entry->description.GetDescription(&desc, nullptr, kDescChunk_9a6bb0);
            for (std::uint32_t i = 0; i < desc.GetLength(); ++i) {
                if (desc.GetChar(i) == kCarriageReturn_9a6bb0) {
                    desc.SetAt(i, kSpaceChar_9a6bb0);
                }
            }
            bodyVal.SetString(desc.c_str());
        }

        titleField.Invoke(g_setText_9a6bb0, nullptr, &titleVal, 1);
        bodyField.SetMember(g_textProp_9a6bb0, bodyVal);
    }
}
