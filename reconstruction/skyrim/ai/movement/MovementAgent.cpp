// Source exposure: mixed (the image's creator template from the sibling declarations; the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included headers; CrashLogger PDB names).
// Code origin: the bodies are the sibling template's, in BSTDerivedCreator.h; the instances are the MovementAgent creators the image holds
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// BSTDerivedCreator, BSTDerivedCreator::Create: SIBLING(fo4-private@1b765c70, author-permission)
// MovementPlannerAgentWarp, MovementAgentPathFollowerStandard, MovementPlannerAgentNavmeshBounds: EXE_RTTI; the template arguments of the image's instances
// 0x7a8e80 BSTDerivedCreator<MovementPlannerAgentWarp, MovementAgent>::Create
// CI hash: 0x7a8e80 ?Create@?$BSTDerivedCreator@VMovementPlannerAgentWarp@@VMovementAgent@@@@UEBAPEAVMovementAgent@@XZ
// 0x11cc460 BSTDerivedCreator<MovementAgentPathFollowerStandard, MovementAgent>::Create
// CI hash: 0x11cc460 ?Create@?$BSTDerivedCreator@VMovementAgentPathFollowerStandard@@VMovementAgent@@@@UEBAPEAVMovementAgent@@XZ
// 0x122d200 BSTDerivedCreator<MovementPlannerAgentNavmeshBounds, MovementAgent>::Create
// CI hash: 0x122d200 ?Create@?$BSTDerivedCreator@VMovementPlannerAgentNavmeshBounds@@VMovementAgent@@@@UEBAPEAVMovementAgent@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "MovementAgent.h"

#include "../../../bssystem/BSTDerivedCreator.h"
#include "MovementPlannerAgentWarp.h"
#include "MovementAgentPathFollowerStandard.h"
#include "MovementPlannerAgentNavmeshBounds.h"

// The creators' vftables are emitted with the explicit instances.
template struct BSTDerivedCreator<MovementPlannerAgentWarp, MovementAgent>;
template struct BSTDerivedCreator<MovementAgentPathFollowerStandard, MovementAgent>;
template struct BSTDerivedCreator<MovementPlannerAgentNavmeshBounds, MovementAgent>;
