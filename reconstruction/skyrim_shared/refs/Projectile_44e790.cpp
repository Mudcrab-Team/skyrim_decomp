// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// 0x44e790 Projectile::Get3D2
// CI hash: 0x44e790 ?Get3D2@Projectile@@QEAAPEAVNiAVObject@@PEAX@Z
// Adapted bodies: none
#include "Projectile_44e790.h"

// Calls Helper44d640 on this, then returns the result of the virtual at slot 13 called with
// this and the second argument. The second parameter goes beyond the one-parameter prototype:
// it is passed on unchanged to slot 13.
NiAVObject* Projectile::Get3D2(void* a_arg)
{
    Helper44d640();
    return unkVt0D(a_arg);
}
