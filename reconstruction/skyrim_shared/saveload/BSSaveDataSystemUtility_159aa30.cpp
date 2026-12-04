// Source exposure: mixed (pinned image listing; CrashLogger PDB names; reconstruction BSTEventSource header).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// 0x159aa30 BSSaveDataSystemUtility::~BSSaveDataSystemUtility
// CI hash: 0x159aa30 ??1BSSaveDataSystemUtility@@UEAA@XZ
// Adapted bodies: none
#include "BSSaveDataSystemUtility_159aa30.h"

// CrashLogger names this function as the constructor, but the code stores the vtable first, then destroys
// the member at offset 0x70 and the event source at offset 0x08, which is a destructor's shape. The owner
// stays BSSaveDataSystemUtility because the vtable stored is this class's and no other class is evidenced.
BSSaveDataSystemUtility::~BSSaveDataSystemUtility()
{
}
