// Source exposure: mixed (the executable's run-time type information; the pinned image listing; community declarations through the included shared headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0xb76830 hkpBallSocketChainData_b76830::hkpBallSocketChainData_b76830
// CI hash: 0xb76830 ??0hkpBallSocketChainData_b76830@@QEAA@XZ
// 0xb77c70 hkpStiffSpringChainData_b77c70::hkpStiffSpringChainData_b77c70
// CI hash: 0xb77c70 ??0hkpStiffSpringChainData_b77c70@@QEAA@XZ
// 0xc35580 hkpPoweredChainData_c35580::hkpPoweredChainData_c35580
// CI hash: 0xc35580 ??0hkpPoweredChainData_c35580@@QEAA@XZ
// Adapted bodies: none.
#include "hkpBallSocketChainData_b76830.h"

// Starts an empty chain with the usual solver settings.
hkpBallSocketChainData_b76830::hkpBallSocketChainData_b76830() :
    tau(0.6f),
    damping(1.0f),
    cfm(0.1f * 1.1920929e-07f),
    maxErrorDistance(0.1f)
{
    bridgeAtom.init(this);
}

// Starts an empty chain with the usual solver settings.
hkpStiffSpringChainData_b77c70::hkpStiffSpringChainData_b77c70() :
    tau(0.6f),
    damping(1.0f),
    cfm(0.1f * 1.1920929e-07f)
{
    bridgeAtom.init(this);
}

// Starts an empty chain with the usual solver settings.
hkpPoweredChainData_c35580::hkpPoweredChainData_c35580() :
    tau(0.6f),
    damping(1.0f),
    cfm(0.1f * 1.1920929e-07f),
    unk4C(1.0f),
    unk50(0.1f * 1.1920929e-07f),
    unk54(1.0f),
    unk58(0.1f)
{
    bridgeAtom.init(this);
}
