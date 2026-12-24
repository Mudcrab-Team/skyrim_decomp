// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: Functionaf5610.
// Functionaf5610: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the name is our own, the body is adapted from the sibling
// getStateIndex: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// hkbStateMachine_af5610: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of hkbStateMachine (bshavok/hkbStateMachine_adf9e0.h): what the code uses
// Functionaf5390, a_object, a_first, a_second, a_third, a_fourth, a_fifth, a_sixth, a_seventh, a_eighth, first: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>

// Partial view of hkbStateMachine.
struct hkbStateMachine_af5610
{
    int getStateIndex(int) const;  // callee at 0xaf4a30
};

void Functionaf5390(std::uint8_t*, std::uint8_t*, std::int16_t, int, int, bool, bool, bool, std::uint8_t*, std::uint8_t*);  // callee at 0xaf5390

// Calls Functionaf5390 twice: for the index of the state a_third names, then for index -1 with the flag before the last two arguments set.
void Functionaf5610(std::uint8_t* a_object, std::uint8_t* a_first, int a_second, int a_third, int a_fourth, bool a_fifth, bool a_sixth, std::uint8_t* a_seventh,
                    std::uint8_t* a_eighth);
