// Source exposure: mixed (the pinned image listing; through BSMultiBound_fcd820.h, CrashLogger PDB names, CommonLibSSE-NG declarations and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// 0xfcd820 BSMultiBound::Functionfcd820
// CI hash: 0xfcd820 ?Functionfcd820@BSMultiBound@@SAPEAV1@XZ
// 0xfcd9c0 BSMultiBound::Functionfcd9c0
// CI hash: 0xfcd9c0 ?Functionfcd9c0@BSMultiBound@@SAPEAV1@XZ
// Adapted bodies: none
#include "BSMultiBound_fcd820.h"

// Allocates and constructs a new BSMultiBound using MemoryManager.
BSMultiBound* BSMultiBound::Functionfcd820()
{
    return new BSMultiBound();
}

// A second creator with the same body.
BSMultiBound* BSMultiBound::Functionfcd9c0()
{
    return new BSMultiBound();
}
