// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x402570 LoadedAreaBound::Function402570
// CI hash: 0x402570 ?Function402570@LoadedAreaBound@@QEAAXPEAVActor@@@Z
// Adapted bodies: none
#include "LoadedAreaBound_402570.h"

// Computes a position for the actor, applies it via virtual call, and clears bit 0x20 on its sub-object if present.
void LoadedAreaBound::Function402570(Actor* actor)
{
    NiPoint3 position{ 0.0f, 0.0f, 0.0f };
    Function4025e0(actor, actor->location, position);
    actor->FunctionSlotA9(position, true);
    if (actor->Function675310() != nullptr) {
        actor->Function675310()->flags &= ~0x20u;
    }
}
