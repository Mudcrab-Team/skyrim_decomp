// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6ad340 Actor::NotifyActorLoaded
// CI hash: 0x6ad340 ?NotifyActorLoaded@Actor@@QEAAXPEAX@Z
// Adapted bodies: none
#include "Actor_6ad340.h"

// Passes the argument to the process object at offset 0xF8 when the actor has one, a virtual
// lookup returns something and bit 1 of the global settings word is clear.
void Actor::NotifyActorLoaded(void* a_arg)
{
    if (unkF8) {
        if (Unk_70() && !unkSettings->GetFlag1()) {
            unkF8->Function6ffa90(this, a_arg);
        }
    }
}
