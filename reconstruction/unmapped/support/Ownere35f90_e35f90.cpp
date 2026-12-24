// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// 0xe35f90 Ownere35f90::Functione35f90
// CI hash: 0xe35f90 ?Functione35f90@Ownere35f90@@QEAAXPEAUTargetse35f90@@PEAUArgumentse36680@@@Z
// Adapted bodies: Functione35f90 follows Ownere36680::Functione36680 (unmapped/support/Ownere36680_e36680.cpp), with a factor and another target layout.
#include "Ownere35f90_e35f90.h"

// Reads a float from the arguments and, when it is not zero, stores its scaled integer part in every object of the list, marking each as holding a value.
void Ownere35f90::Functione35f90(Targetse35f90* a_targets, Argumentse36680* a_arguments)
{
    std::uint64_t index = 0;
    ArgumentValuee36680* items = a_arguments->items;
    if (items[0].type == kKindSkipe36680) {
        index = 1;
        if (a_arguments->count < 2) {
            return;
        }
    }
    if (items[index].type != kKindFloate36680) {
        return;
    }
    const std::uint64_t second = items[index].second;
    const std::uint64_t first = items[index].first;
    float result = 0.0f;
    Ownere36680::Functione36e10(&result, first, second);
    std::uint64_t i = 0;
    if (result != 0.0f && i < a_targets->count) {
        const std::int16_t stored = static_cast<std::int16_t>(static_cast<std::int32_t>(result * kScalee35f90));
        do {
            Targete35f90* target = a_targets->items[i];
            ++i;
            target->flags |= kFlagValueSete35f90;
            target->value = stored;
        } while (i < a_targets->count);
    }
}
