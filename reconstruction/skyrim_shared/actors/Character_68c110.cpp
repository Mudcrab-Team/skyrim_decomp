// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x68c110 Character::Function68c110
// CI hash: 0x68c110 ?Function68c110@Character@@QEAAXPEAX_N@Z
// Adapted bodies: none
#include "Character_68c110.h"

// Reads actor value zero, truncates it to an integer and passes it with the flag to the worker.
void Character::Function68c110(void* a_target, bool a_flag) {
    float value = actorValueOwner.GetActorValue(ActorValue::kAggression);
    Function68c170(a_target, static_cast<std::int32_t>(value), a_flag);
}
