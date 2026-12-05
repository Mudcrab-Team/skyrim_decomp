// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x29e8f0 BGSReferenceEffect::BGSReferenceEffect
// CI hash: 0x29e8f0 ??0BGSReferenceEffect@@QEAA@XZ
// Adapted bodies: none
#include "BGSReferenceEffect_29e8f0.h"

// Constructor of BGSReferenceEffect: builds the TESForm base, sets the form type to 0x39
// during base construction, then clears the derived data block.
BGSReferenceEffect::BGSReferenceEffect() : TypedForm(0x39)
{
}
