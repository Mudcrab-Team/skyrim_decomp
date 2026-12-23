// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedureDialogueParamTypes, BGSPackageDataTopic: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedureDialogue
// topicName, targetName, finishSpeakingName, lookAtTargetName, forceSubtitleName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"

class BGSPackageDataTopic;

// The names of the inputs.
extern const char topicName[];
extern const char targetName[];
extern const char finishSpeakingName[];
extern const char lookAtTargetName[];
extern const char forceSubtitleName[];

// The inputs of the Dialogue procedure, in order.
extern const BGSProcedureParamInfo kProcedureDialogueParamTypes[];
