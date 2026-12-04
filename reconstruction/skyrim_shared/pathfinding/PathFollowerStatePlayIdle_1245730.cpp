// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing; the class and constructor names also from the CrashLogger PDB.
// 0x1245730 PathFollowerStatePlayIdle::ctor
// CI hash: 0x1245730 ??0PathFollowerStatePlayIdle@@QEAA@XZ
// Adapted bodies: none
#include "PathFollowerStatePlayIdle_1245730.h"

// Constructs the base object first, then sets the idle data pointer and the state value to zero.
// The owner stays PathFollowerStatePlayIdle: the first call is the constructor of its base class
// Owner1245570, and the vtable is stored after it, so the object is this class's.
PathFollowerStatePlayIdle::PathFollowerStatePlayIdle()
    : Owner1245570(), spIdleData(nullptr), eState(0)
{
}
