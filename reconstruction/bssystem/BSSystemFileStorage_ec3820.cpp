// Source exposure: mixed (the pinned image listing; CrashLogger PDB; FO4 PDB).
// Code origin: original reconstruction from the pinned image listing.
// 0xec3820 BSSystemFileStorage::~BSSystemFileStorage
// CI hash: 0xec3820 ??_GBSSystemFileStorage@@UEAAPEAXI@Z
// Adapted bodies: none
#include "BSSystemFileStorage_ec3820.h"

// Default constructor anchors the vtable so MSVC emits the scalar deleting destructor.
BSSystemFileStorage::BSSystemFileStorage() noexcept = default;

// Destroys the file member and base storage, then frees this object when the deleting flag is set.
BSSystemFileStorage::~BSSystemFileStorage() noexcept = default;
