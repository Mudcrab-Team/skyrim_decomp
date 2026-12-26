// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x96ca90 RaceSexMenu_96ca90::SelectHairColor
// CI hash: 0x96ca90 ?SelectHairColor@RaceSexMenu_96ca90@@QEAAXII@Z
// Adapted bodies: none.
#include "RaceSexMenu_96ca90.h"

// Gives the player the chosen hair colour of the race, tints the hair that is shown and keeps the choice in the slider.
void RaceSexMenu_96ca90::SelectHairColor(std::uint32_t a_choice, std::uint32_t a_sliderIndex)
{
    const TESRace_96ca90* const   race = Player()->race;
    FaceRelatedData_96ca90* const faceData = race->faceRelatedData[Player()->GetSex675bc0()];
    if (faceData && faceData->availableHairColors && a_choice < faceData->availableHairColors->size) {
        BGSColorForm* hairColor = faceData->availableHairColors->data[a_choice];
        if (hairColor) {
            Player()->GetBaseNPC69dcd0()->SetHairColor(hairColor);
            HairTint_96ca90 tint(reinterpret_cast<BGSColorForm_96ca90*>(hairColor)->color);
            g_player3230778->Function43d460(reinterpret_cast<NiColorA*>(&tint));
        }
    }
    sexArrays140[sexIndex198].categories00[raceIndex188].sliders08[a_sliderIndex].sliderValue130 = static_cast<float>(a_choice);
}
