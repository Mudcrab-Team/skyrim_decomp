// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names, 2013 Skyrim map names and community headers through Sphere_56ba40.h).
// Code origin: the merged template of Sphere_56ba40.h, instantiated for one more pair of shapes.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-fpfast.json
// Recipe reason: the direction test has no unordered-result check, as in the merged units of the same template.
// 0x56b320 CombatMathUtilities::CalculateSupport
// CI hash: 0x56b320 ??$CalculateSupport@VSphere@CombatMathUtilities@@VCapsule@2@@CombatMathUtilities@@YA?AVNiPoint3@@AEBVSphere@0@AEBVCapsule@0@AEBV1@@Z
// Adapted bodies: none of its own; the compared body is the merged template of skyrim/ai/Sphere_56ba40.h (this project, MIT).
#include "Sphere_56b320.h"

// Support point of a sphere minus that of a capsule in the opposite direction.
template NiPoint3 CombatMathUtilities::CalculateSupport(const Sphere&, const Capsule&, const NiPoint3&);

// An emission helper, not compared: a second user of the merged support function of the capsule; with one user alone the compiler merges it into the function above.
template NiPoint3 CombatMathUtilities::CalculateSupport(const SweptShape<Capsule>&, const Capsule&, const NiPoint3&);
