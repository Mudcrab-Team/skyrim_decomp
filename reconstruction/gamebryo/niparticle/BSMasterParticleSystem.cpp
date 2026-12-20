// Code origin: original reconstruction from the pinned image listing; class and member names come from CommonLibSSE-NG (MIT), and no external implementation body or layout is copied.
// Source exposure: mixed (binary analysis; through BSMasterParticleSystem.h, CommonLibSSE-NG declarations, sibling decompilation code).
// 0xffb470 BSMasterParticleSystem::IsEqual
// 0xffb870 BSMasterParticleSystem::Functionffb870
#include "BSMasterParticleSystem.h"

bool BSMasterParticleSystem::IsEqual(NiObject*)
{
    return false;
}

// Appends a unique emitter object to emitterObjs if not already present.
void BSMasterParticleSystem::Functionffb870(NiAVObject* a_emitterObj)
{
    emitterObjs.AddUnique(a_emitterObj);
}
