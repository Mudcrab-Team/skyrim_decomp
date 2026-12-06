// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x6e0e20 ActorPackage::SetPackage
// CI hash: 0x6e0e20 ?SetPackage@ActorPackage@@QEAAX_K0PEAUTESPackage@@@Z
// Adapted bodies: none
#include "ActorPackage_6e0e20.h"

#include <intrin.h>

// Stores a_package as the current package when it differs from the stored one. The helper
// call runs first, then the new package's reference count is incremented with an interlocked
// add. Parameters a_unk1 and a_unk2 are not read. The owner is ActorPackage, the file's class:
// the PDB name, the call on this and the package field at 08 all point to it.
void ActorPackage::SetPackage(std::uint64_t a_unk1, std::uint64_t a_unk2, TESPackage* a_package)
{
    if (a_package != package) {
        Unk6e0e60();
        _InterlockedIncrement(&a_package->refCount);  // atomic add: the count is shared between threads
        package = a_package;
    }
}
