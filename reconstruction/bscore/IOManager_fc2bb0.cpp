// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xfc2bb0 IOManager::Functionfc2bb0
// IOManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionfc2bb0, Import1_fc2bb0, Import2_fc2bb0, Sub_ce4190: GUESS(low); names inferred from the calls the listing makes
#include "IOManager_fc2bb0.h"

void IOManager::Functionfc2bb0()
{
    for (std::uint32_t i = 0; i < size; ++i) {
        data[i]->field60 = 1;
        TaskElement* elem = data[i];
        Import1_fc2bb0(elem->field50);
        Import2_fc2bb0(elem->field58, 1, 0);
        Sub_ce4190(data[i]);
    }
}
