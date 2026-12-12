// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BSModelDB, BSModelProcessor, PostCreate: CRASHLOGGER_PDB(59818@2026.10.24)
// CrashLogger names this address BSModelDB::BSModelProcessor::PostCreate; the placeholder class is kept because that owner's layout is not
// modelled here, only the fields this function touches. Where CrashLogger's prototype for the slot differs from
// the registers the function uses, the registers are followed.
// 0xfc8b20 Objfc8b20::Functionfc8b20
// CI hash: 0xfc8b20 ?Functionfc8b20@Objfc8b20@@QEBAPEAUDataDfc8b20@@PEAX00PEAU2@@Z
// Adapted bodies: none.
#include "Objfc8b20.h"

DataDfc8b20* Objfc8b20::Functionfc8b20(void* a_arg1, void* a_arg2, void* a_arg3, DataDfc8b20* a_arg4) const
{
    a_arg4->unk00 = 0;
    return a_arg4;
}
