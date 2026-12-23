// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// kProcedureUseWeaponParamTypes, BGSPackageDataTargetSelector: EXE_RTTI; the array is named as a template argument of the base class of BGSProcedureUseWeapon
// locationName, weaponName, targetName, alwaysHitName, repeatFireName, volleyFireName, crouchReloadName, doNoDamageName, holdWhenBlockedName, volleyWaitMinName, volleyWaitMaxName, volleysPerBurstName, volleyShotsMinName, volleyShotsMaxName, allowCombatStartName, aimWithoutFiringName, alwaysPowerAttackName, doHeadtrackingName, blockPercentName: GUESS(low); the texts are named after what they say
#pragma once

#include "BGSProcedureParamInfo.h"

class BGSPackageDataTargetSelector;

// The names of the inputs.
extern const char locationName[];
extern const char weaponName[];
extern const char targetName[];
extern const char alwaysHitName[];
extern const char repeatFireName[];
extern const char volleyFireName[];
extern const char crouchReloadName[];
extern const char doNoDamageName[];
extern const char holdWhenBlockedName[];
extern const char volleyWaitMinName[];
extern const char volleyWaitMaxName[];
extern const char volleysPerBurstName[];
extern const char volleyShotsMinName[];
extern const char volleyShotsMaxName[];
extern const char allowCombatStartName[];
extern const char aimWithoutFiringName[];
extern const char alwaysPowerAttackName[];
extern const char doHeadtrackingName[];
extern const char blockPercentName[];

// The inputs of the UseWeapon procedure, in order.
extern const BGSProcedureParamInfo kProcedureUseWeaponParamTypes[];
