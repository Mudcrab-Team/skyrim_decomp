// Code origin: original reconstruction from binary analysis by Taylor Turner, assisted by claude-sonnet-5-5; class and member names come from CommonLibSSE-NG (MIT), and no external implementation body or layout is copied.
// Source exposure: binary-analysis. Drafted by Taylor Turner, assisted by claude-sonnet-5-5.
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
