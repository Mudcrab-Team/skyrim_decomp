// Source exposure: mixed (pinned image and existing project declarations with community sources).
// Code origin: original forwarding code from the pinned image. Callee declared in IngredientItem_14ef30.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0xa2f100 Obja2f100::Functiona2f100
// CI hash: 0xa2f100 ?Functiona2f100@Obja2f100@@QEAAXPEAXPEAVIngredientItem@@@Z
#include "Obja2f100.h"

// Forwards the object to IngredientItem::LearnAllEffects without using the preceding argument.
// guess: The wrapper is assumed to return void.
void Obja2f100::Functiona2f100(void*, IngredientItem* a_object)
{
    a_object->LearnAllEffects();
}
