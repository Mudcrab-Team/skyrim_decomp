// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names from CrashLogger PDB.
// 0x229570 InventoryEntryData::Function229570
// CI hash: 0x229570 ?Function229570@InventoryEntryData@@QEAAMPEAVActorValueOwner@@M_N@Z
// Adapted bodies: none
#include "InventoryEntryData_229570.h"

// Computes a weapon value via ActorValueOwner::Function41e980 using this entry's temper, or returns 0 for non-weapons.
float InventoryEntryData::Function229570(ActorValueOwner* a_actorValueOwner, float a_scale, bool a_flag)
{
    BoundObject* item = object;
    if (item->formType == 0x29) {
        return a_actorValueOwner->Function41e980(item, GetTemper(), a_scale, a_flag);
    }

    return 0.0f;
}
