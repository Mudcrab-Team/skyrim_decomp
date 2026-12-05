// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x3aeb50 BGSVoiceType::BGSVoiceType
// CI hash: 0x3aeb50 ??0BGSVoiceType@@QEAA@XZ
// Adapted bodies: none
#include "BGSVoiceType_3aeb50.h"

// Constructs a voice type form: runs the TESForm base constructor, starts with an empty
// editor ID, clears the byte at offset 0x20 and sets the form type value 0x62.
BGSVoiceType::BGSVoiceType()
{
    unk20 = 0;
    formType = 0x62;
}
