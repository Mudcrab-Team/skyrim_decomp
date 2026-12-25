// Source exposure: mixed (the image's creator template from the sibling declarations; the image's run-time type information; the pinned image listing; community declarations and sibling symbol-file names through the included headers; CommonLibSSE-NG declarations).
// Code origin: the bodies are the sibling template's, in BSTDerivedCreator.h; the instances are the IAIWorldLocation creators the image holds
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8
// BSTDerivedCreator, BSTDerivedCreator::Create: SIBLING(fo4-private@1b765c70, author-permission)
// BGSAIWorldLocationRefRadius: EXE_RTTI; the template arguments of the image's instances
// 0x459640 BSTDerivedCreator<BGSAIWorldLocationRefRadius, IAIWorldLocation>::Create
// CI hash: 0x459640 ?Create@?$BSTDerivedCreator@VBGSAIWorldLocationRefRadius@@VIAIWorldLocation@@@@UEBAPEAVIAIWorldLocation@@XZ
// Adapted bodies: BSTDerivedCreator::Create from fo4-private@1b765c70 src/BSSystem/BSTCreateFactory.h:8 (author-permission), through BSTDerivedCreator.h
#include "IAIWorldLocation.h"

#include "../../bssystem/BSTDerivedCreator.h"
#include "BGSAIWorldLocationRefRadius.h"

// The creators' vftables are emitted with the explicit instances.
template struct BSTDerivedCreator<BGSAIWorldLocationRefRadius, IAIWorldLocation>;
