// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names from the CrashLogger PDB.
// 0x15f9080 UI_DialogMessage::ctor
// CI hash: 0x15f9080 ??0UI_DialogMessage@@QEAA@XZ
// Adapted bodies: none
#include "UI_DialogMessage_15f9080.h"

// UI_DialogMessage::ctor: CRASHLOGGER_PDB(59818@2026.10.24); the owner is UI_DialogMessage because
// the base constructor is called on this object and the derived vtable is stored after it.
// Sets the pointer at A8 to null and the value at 50 to 7.
UI_DialogMessage::UI_DialogMessage()
    : UI_Dialog(), ptrA8(nullptr)
{
    field50 = 7;
}
