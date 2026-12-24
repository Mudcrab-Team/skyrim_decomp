// Code origin: original drafting by Hinkiii with claude-sonnet-5-5 from a local listing of the pinned image; names, bases, members and declarations
// from CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a (MIT); no body is copied from any source.
// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none.
// 0x396b40 BGSPerk::InitializeData
#include "BGSPerk.h"

#include <string.h>

extern "C" int sprintf_s(char* a_dst, std::size_t a_size, const char* a_format, ...);

void BGSPerk::InitializeData()
{
    data.trait = false;
    data.level = 0;
    data.numRanks = 1;
    data.playable = true;
    data.hidden = false;
    nextPerk = nullptr;
}

// Linked-list node walked by Function3974c0: next at +0x00, type word at +0x18, parameter at +0x20.
struct ConditionNode
{
    void* next;  // 00
    std::uint8_t pad08[0x10];
    std::uint16_t type;  // 18
    std::uint8_t pad1A[6];
    void* param;  // 20
};

// RequireNode adds the comparison-value accessor used by sub_1403388A0.
struct RequireNode : ConditionNode
{
    float GetComparisonValue() const;  // callee at 0x4a7a30, declared only
};

// 0x397900 BGSPerk::sub_1403388A0
void BGSPerk::sub_1403388A0(char* a_out, std::uint32_t a_size, void* a_name1, void* a_name2)
{
    auto* node = reinterpret_cast<RequireNode*>(perkConditions.head);
    *a_out = static_cast<char>(0);
    char buffer[0x104];
    bool first = true;
    while (node != nullptr) {
        if (node->type == 0x115 && GetActorValueName(*reinterpret_cast<std::int32_t*>(&node->param)) != nullptr) {
            if (first) {
                strcpy_s(a_out, 0x104, g_requiresStr20af068);
            }
            const int value = static_cast<int>(node->GetComparisonValue());
            sprintf_s(buffer, 0x104, first ? " %s%d%s" : ", %s%d%s", a_name1, value, a_name2);
            strcat_s(a_out, a_size, buffer);
            first = false;
        }
        node = reinterpret_cast<RequireNode*>(node->next);
    }
}

