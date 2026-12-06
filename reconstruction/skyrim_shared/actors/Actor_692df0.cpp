// Source exposure: binary-analysis
// Code origin: twin of the matched 0x676810 (reconstruction/skyrim_shared/actors/Actor_676810.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// Adapted bodies: none
// Actor: GUESS(low) STANDIN; owner inferred from nearby named functions and body shape
// Function692df0: GUESS(low); provisional member name
// 0x692df0 Actor::Function692df0
// CI hash: 0x692df0 ?Function692df0@Actor@@QEAAXXZ
#include "Actor_692df0.h"

// Guess: Save the actor position, heading, and current cell or world context.
void Actor::Function692df0()
{
    saved[0]=position[0]; saved[1]=position[1]; saved[2]=position[2];
    heading=GetHeading(false);
    auto* current=cell;
    World692df0* world=nullptr;
    if(current && (current->flags & 1)) { interior=current; }
    else { world=GetWorld(); interior=world; }
    if(current) { context=current->GetContext(); }
    else if(world) { context=world->Find(saved); }

}
