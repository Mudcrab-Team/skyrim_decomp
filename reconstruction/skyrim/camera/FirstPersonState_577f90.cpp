// 0x577f90 FirstPersonState::SaveGame
// CI hash: 0x577f90 ?SaveGame@FirstPersonState@@QEAAPEAXPEAVBGSSaveFormBuffer@@@Z
// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// Adapted bodies: none
#include "FirstPersonState_577f90.h"

// Owner kept as FirstPersonState from the CrashLogger name; nothing in this body shows another class.
// Returns the address of unk10 when the 0x10-byte type object at offset 0x08 of a_buf compares equal
// to kFirstPersonStateTypeInfo, and null otherwise.
void* FirstPersonState::SaveGame(BGSSaveFormBuffer* a_buf)
{
    if (__std_type_info_compare(&a_buf->unk08, &kFirstPersonStateTypeInfo) == 0) {
        return &unk10;
    }
    return nullptr;
}
