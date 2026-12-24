// Source exposure: binary-analysis
// Code origin: original; pinned-image observations, inferred ownership
// Adapted bodies: none
// TESObjectREFR: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function2eebe0, Function2eeb40, BSFixedString, Functioneb1380, RefStringHolder2eeb40: GUESS(low); provisional names and shapes
// 0x2eeb40 TESObjectREFR::Function2eeb40
// CI hash: 0x2eeb40 ?Function2eeb40@TESObjectREFR@@QEAAIXZ
#include "TESObjectREFR_2eeb40.h"

// Returns the length of the string the optional holder owns, or zero when there is no holder.
std::uint32_t TESObjectREFR::Function2eeb40()
{
    auto* holder = Function2eebe0();
    return holder ? holder->string.Functioneb1380() : 0;
}
