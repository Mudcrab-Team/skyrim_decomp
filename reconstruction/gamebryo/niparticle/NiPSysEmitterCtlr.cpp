// Source exposure: mixed (local binary analysis and public names).
// Origin: {"generator_family":"const-return","generator_version":"2","name_source":{"confidence":"medium","kind":"public","repository":"meh321/AddressLibraryDatabase","revision":"0379cb6fdaa0d68e69ef9ad1a2d39caa6611ac91","source":"meh321"},"template_digest":"df32415c55896040a11705484c0f0da5801925ec042c4cc3a23c954179756459"}
// Adapted bodies: none. Body synthesized from the bounded leaf template.
// Code origin: SaveBinary and Stop original from the pinned image listing and the declarations in NiPSysEmitterCtlr.h
// NiPSysEmitterCtlr: EXE_RTTI
// GetInterpolatorCount: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// member, padding: GUESS(low); storage names invented for the measured member offset
// 0xf9a8d0 NiPSysEmitterCtlr::SaveBinary
// 0xf9aad0 NiPSysEmitterCtlr::Stop
// 0xf9b760 NiPSysEmitterCtlr::GetInterpolatorCount
#include "NiPSysEmitterCtlr.h"

#include <cfloat>
// GetInterpolatorCount: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint32_t NiPSysEmitterCtlr::GetInterpolatorCount() const
{
    return 0x2;
}

void NiPSysEmitterCtlr::SaveBinary(NiStream& stream)
{
    NiPSysModifierCtlr::SaveBinary(stream);
    return stream.SaveLinkID(visibilityInterpolator.held);
}

void NiPSysEmitterCtlr::Stop()
{
    unk74 = 0;
    scaledLastTime = -FLT_MAX;
    return NiTimeController::Stop();
}

// 0xf9ba70 NiPSysEmitterCtlr::NiPSysEmitterCtlr
// CI hash: 0xf9ba70 ??0NiPSysEmitterCtlr@@QEAA@XZ
NiPSysEmitterCtlr::NiPSysEmitterCtlr()
    : visibilityInterpolator(nullptr), unknown68(nullptr), scaledLastTime(-FLT_MAX), unk74(0), unk78(0), state(nullptr)
{
    VolPtr keys = &state;
    TailPair& r = *keys;
    r.lo = nullptr;
    r.hi = nullptr;
}
