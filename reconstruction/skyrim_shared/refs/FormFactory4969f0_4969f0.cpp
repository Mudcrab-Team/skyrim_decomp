// Source exposure: mixed (the pinned image listing; CrashLogger PDB names labelled below).
// Code origin: original implementation based on the pinned game build. Stamped as a twin of matched 0x442e40 (skyrim_shared/refs/FormFactory442e40_442e40): source copied, names replaced by placeholders. Loose twin: constants differ from the exemplar and follow this function's code. Loose twin: constants differ from the exemplar and follow this function's code.
// SPDX-License-Identifier: CC0-1.0
// PackageCreator, dtor_deleting, dtor, deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address PackageCreator::dtor_deleting; this unit is a near-copy of a matched function and keeps its
// placeholder class and code, so where CrashLogger's prototype or size differs, the function is followed.
// 0x4969f0 FormFactory4969f0::~FormFactory4969f0
// CI hash: 0x4969f0 ??_GFormFactory4969f0@@UEAAPEAXI@Z
#include "FormFactory4969f0_4969f0.h"

// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
FormFactory4969f0::FormFactory4969f0()
{
}

// Parameter count or return type differs from the CrashLogger prototype: the signature here is
// inferred from the body and is a guess.
FormFactory4969f0::~FormFactory4969f0()
{
    UnregisterFormFactory(0x4f);
}
