// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0xabfb00 hkMemorySystem::garbageCollect
// CI hash: 0xabfb00 ?garbageCollect@hkMemorySystem@@QEAAXXZ
// Adapted bodies: none
#include "hkMemorySystem_abfb00.h"

// Reads this thread's value for tlsIndex, passes it to Slot13, then tail-calls Slot14.
void hkMemorySystem::garbageCollect()
{
    void* tls = TlsGetValue(tlsIndex);
    Slot13(tls);
    return Slot14();
}
