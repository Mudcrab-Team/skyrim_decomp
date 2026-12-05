// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x438f80 BSFaceGenMorphDataHair::dtor
// CI hash: 0x438f80 ??_GBSFaceGenMorphDataHair@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSFaceGenMorphDataHair_438f80.h"

#include <intrin.h>

volatile long BSFaceGenMorphDataHair::s_instanceCount = 0;

// Destroys the object and decrements the shared instance counter. The owner class
// follows the CrashLogger name (BSFaceGenMorphDataHair); the vtable stored first is not named.
BSFaceGenMorphDataHair::~BSFaceGenMorphDataHair()
{
    _InterlockedDecrement(&s_instanceCount);  // atomic decrement of the shared instance counter
}
