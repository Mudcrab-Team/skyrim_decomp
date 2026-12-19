/*
 * Labels: v2
 * Build: sse-steam-1-7-104; RVA 0xf1f420, 33 bytes.
 * Evidence: findings/ghidra-import.md
 * Origin: original reconstruction; member declarations adapted from CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a include/RE/N/NiRefObject.h, NiObjectNET.h, NiAVObject.h, NiGeometry.h, NiTransform.h and NiBound.h.
 * Source exposure: mixed (binary-analysis and community headers).
 * Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
 * The constructor alone is compared. Base constructor and destructors are declarations only.
 * Class identity and complete base chain come from executable RTTI; signatures remain inferred.
 * CommonLibSSE-po3@654e55f7979c1733033d5dbef176e43827bac944 include/RE/N/NiTriBasedGeometry.h (GPL-3.0) was also consulted for the hierarchy.
 * Per-unit virtual-interface and pointer-wrapper stand-ins are incomplete; allocation and vtable contents are not claimed.
 */
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiRefObject, NiObject, NiObjectNET, NiAVObject, NiGeometry: EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTriBasedGeom: EXE_RTTI
// NiRefObject, NiObject, NiObjectNET, NiAVObject, NiGeometry: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiTriBasedGeom::NiTriBasedGeom, NiGeometry::NiGeometry: GUESS(low)
// Vector3, Matrix3, Transform, Bound: STANDIN GUESS(low)
// referenceCount, name, controllers, extra, extraDataSize, maxSize, parent, parentIndex, collisionObject, local, world, previousWorld, worldBound, flags, userData, fadeAmount, lastUpdatedFrameCounter: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unknown3c, unknown108, flags02, unknown10a, propertyState, effectState, skinInstance, modelData, unknown130: GUESS(low)
#include "NiTriBasedGeom.h"
NiTriBasedGeom::NiTriBasedGeom() {}
