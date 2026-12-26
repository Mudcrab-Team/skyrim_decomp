// Source exposure: mixed (the pinned image listing and its RTTI; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the unit header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x389310 BGSAssociationType::BGSAssociationType
// CI hash: 0x389310 ??0BGSAssociationType@@QEAA@XZ
// Adapted bodies: none
#include "BGSAssociationType_389310.h"

// Builds an association type with empty labels and no flags.
BGSAssociationType::BGSAssociationType()
{
    formType = FormType::AssociationType;
    flags = 0;
    for (std::uint32_t member = 0; member < Members::kTotal; ++member) {
        for (std::uint32_t sex = 0; sex < Sexes::kTotal; ++sex) {
            associationLabels[member][sex] = BSFixedString(nullptr);
        }
    }
}
