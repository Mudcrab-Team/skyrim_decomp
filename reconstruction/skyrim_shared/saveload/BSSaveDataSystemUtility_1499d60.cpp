// Source exposure: mixed (pinned image listing; CrashLogger PDB names; reconstruction BSTEventSource header).
// Code origin: original, from the pinned image listing; class and method names from the CrashLogger PDB.
// 0x1499d60 BSSaveDataSystemUtility::~BSSaveDataSystemUtility
// CI hash: 0x1499d60 ??1BSSaveDataSystemUtility@@UEAA@XZ
// Adapted bodies: none
#include "BSSaveDataSystemUtility_1499d60.h"

// CrashLogger names this function as the constructor, but the code stores the vtable first, then destroys
// the member at offset 0x70 and the event source at offset 0x08, which is a destructor's shape. The owner
// stays BSSaveDataSystemUtility because no other class is evidenced.
BSSaveDataSystemUtility::~BSSaveDataSystemUtility()
{
}
