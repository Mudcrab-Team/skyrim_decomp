// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// 0x44ea70 Projectile::ApplyCurrent
// CI hash: 0x44ea70 ?ApplyCurrent@Projectile@@QEAA_NPEAX@Z
// Adapted bodies: none
#include "Projectile_44ea70.h"

// Calls Helper44d640 on this, then returns the result of the virtual at slot 13 called with
// this and the second argument. The second parameter is a pointer-sized value passed on
// unchanged; the listing forwards the integer register, not the float the prototype hint shows.
bool Projectile::ApplyCurrent(void* a_arg)
{
    Helper44d640();
    return unkVt0D(a_arg);
}
