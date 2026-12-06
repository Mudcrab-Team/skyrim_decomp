// Source exposure: mixed (pinned image listing; CrashLogger PDB names; Fallout 4 layout hints).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x31c730 BGSFootstep::ctor
// CI hash: 0x31c730 ??0BGSFootstep@@QEAA@XZ
// Adapted bodies: none
#include "BGSFootstep_31c730.h"

// Constructs a footstep form: the base form is constructed first, then the footstep's
// own pointer fields are set to null.
BGSFootstep::BGSFootstep() : TESForm(), pImpactSet(nullptr)
{
    formType = 0x6E;
}
