// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared headers NiTimeController_ef7ff0.h and NiBlendInterpolator.h for the controller prefix.
// NiMultiTargetTransformController: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI
// NiInterpController: STANDIN EXE_RTTI
// NiMultiTargetTransformController::CopyMembers: CRASHLOGGER_PDB(59818@2026.10.24) GUESS(low); signature from listing arity
// NiMultiTargetTransformController::blendInterps, ::targets, ::numInterps: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiCloningProcess, AllocateBlendInterps, CopyInterpElement: GUESS(low)
// NiBlendTransformInterpolator: STANDIN EXE_RTTI
#pragma once

#include <cstdint>
#include <cstddef>
#include "NiTimeController_ef7ff0.h"
#include "NiBlendInterpolator.h"

class NiCloningProcess;

// NiBlendTransformInterpolator: STANDIN EXE_RTTI
class NiBlendTransformInterpolator : public NiBlendInterpolator
{
};
static_assert(sizeof(NiBlendTransformInterpolator) == 0x48, "NiBlendTransformInterpolator size");

// NiInterpController: STANDIN EXE_RTTI
class NiInterpController : public NiTimeController
{
public:
    // CopyMembers: GUESS(low); the base-class CopyMembers this listing calls
    void CopyMembers(NiInterpController* dest, NiCloningProcess& cloning);
};

// CopyInterpElement: GUESS(low); copies one blend-transform interpolator element (stride 0x48)
void CopyInterpElement(NiBlendTransformInterpolator* a_this, NiBlendTransformInterpolator* a_dest, NiCloningProcess& cloning);

class NiMultiTargetTransformController : public NiInterpController
{
public:
    void CopyMembers(NiMultiTargetTransformController* dest, NiCloningProcess& cloning);  // compared: 0xf5d710

    // AllocateBlendInterps: GUESS(low); sizes the blend-interpolator array for a_count entries
    void AllocateBlendInterps(std::uint16_t a_count);

private:
    NiBlendTransformInterpolator* blendInterps;  // 48
    NiAVObject** targets;                         // 50
    std::uint16_t numInterps;                     // 58
    std::uint8_t unk5A[0x6];                      // 5a
};
static_assert(sizeof(NiMultiTargetTransformController) == 0x60, "NiMultiTargetTransformController size");
