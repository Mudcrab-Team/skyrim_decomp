// Build: sse-steam-1-7-104.
// Labels: v2
// Code origin: adapted public community storage declarations and original typed forwarding implementation.
// Evidence: findings/target-pin.md
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// PopulateResponseText: RVA 0x3ecb00, 9 bytes. Source exposure: mixed (target image and public community declarations).
// TESTopicInfo::ResponseData and PopulateResponseText: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT)
// ResponseDataPrefixLayout, PopulateResponseTextMember: GUESS(low) STANDIN; helper name and signature reflect observed typed forwarding; behavior and original source identity are unclaimed.
// Partial storage view only: fields after responseText, full size, ownership and behavior are not represented.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
#include "ResponseDataPrefixLayout.h"
namespace ResearchLayouts {
void ResponseDataPrefixLayout::PopulateResponseText(TESFile* file) { PopulateResponseTextMember(&responseText, file); }
}
