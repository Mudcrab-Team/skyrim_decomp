// Source exposure: mixed (pinned image listing; CrashLogger PDB names and layout).
// Code origin: original, from the pinned image listing; names and layout also from the CrashLogger PDB.
// 0x937d80 ActorValueMeter::ctor
// CI hash: 0x937d80 ??0ActorValueMeter@@QEAA@PEAXI@Z
// Adapted bodies: none
#include "ActorValueMeter_937d80.h"

// Builds the HUDMeter base, then stores the 32-bit actor value at offset 0x48 and installs this class's vtable.
// The CrashLogger prototype does not match the listing: the code takes a second pointer-sized argument it never
// reads, followed by the 32-bit actor value.
ActorValueMeter::ActorValueMeter(void* a_unk, std::uint32_t a_actorValue)
    : HUDMeter(), actorValue(a_actorValue)
{
}
