// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original, from the pinned image listing; names also from the CrashLogger PDB.
// 0x117a900 FxDelegate::ctor
// CI hash: 0x117a900 ??0FxDelegate@@QEAA@XZ
// Adapted bodies: none
#include "FxDelegate_117a900.h"

// Constructs the delegate on top of its base and sets the two members the function writes.
FxDelegate::FxDelegate() : GFxStateBase(), unk10(9), callbacks(nullptr)
{
}
