// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// BGSProcedureParamInfo, BGSPackageDataObjectList, BGSPackageDataTargetSelector, BGSPackageDataTopic: EXE_RTTI
// name, typeCheck, unk10: GUESS(low)
// targetName, topicName, finishSpeakingName, lookAtTargetName, forceSubtitleName, rideHorseIfPossibleName, locationName, holdWhenBlockedName: GUESS(low); the texts are named after what they say
#pragma once

#include "NullPathBuilderTracker_45ee70.h"

class BGSPackageDataObjectList;
class BGSPackageDataTargetSelector;
class BGSPackageDataTopic;

// One input that a package procedure takes from its package.
struct BGSProcedureParamInfo
{
    const char*                  name;       // 00
    const IPackageDataTypeCheck* typeCheck;  // 08, tells which package data fit the input
    bool                         unk10;      // 10, may tell whether the input is required
};

// The names of the inputs that several procedures have.
extern const char targetName[];
extern const char topicName[];
extern const char finishSpeakingName[];
extern const char lookAtTargetName[];
extern const char forceSubtitleName[];
extern const char rideHorseIfPossibleName[];
extern const char locationName[];
extern const char holdWhenBlockedName[];
