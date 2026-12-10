// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction from the pinned listing and labelled declarations.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// BSProceduralLightningController::SendGeomEvent, geometry and event source: CRASHLOGGER_PDB(59818@2026.10.24)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0.
// 0xffd880 BSProceduralLightningController::GetInterpolator
// 0xffd7d0 BSProceduralLightningController::GetInterpolatorID
// 0xffc810 BSProceduralLightningController::LoadBinary
// 0xffc9c0 BSProceduralLightningController::SaveBinary
// 0xffe540 BSProceduralLightningController::InterpolatorIsCorrectType
// 0xffc920 BSProceduralLightningController::RegisterStreamables
// 0xffca50 BSProceduralLightningController::IsEqual
// 0xffdce0 BSProceduralLightningController::SendGeomEvent
// 0xffdb70 BSProceduralLightningController::Functionffdb70
// SPDX-License-Identifier: CC0-1.0
// 0xffd860 BSProceduralLightningController::Functionffd860
// Drafted by v-macrev, assisted by claude-haiku-5-5.
#include "BSProceduralLightningController.h"
#include "gamebryo/nianimation/NiStream.h"

// RVA 0xffd880, 12 bytes.
NiInterpolator* BSProceduralLightningController::CreatePoseInterpolator(std::uint16_t)
{
    return nullptr;
}

void BSProceduralLightningController::SynchronizePoseInterpolator(NiInterpolator*, std::uint16_t)
{
}

void BSProceduralLightningController::GuaranteeTimeRange(float, float)
{
}

NiInterpolator* BSProceduralLightningController::GetInterpolator(std::uint16_t a_index) const
{
    return interpolators[a_index];
}

// RVA 0xffd7d0, 24 bytes.
const char* BSProceduralLightningController::GetInterpolatorID(std::uint16_t a_index)
{
    if (a_index < 9) {
        return g_procLightningIDNames[a_index];
    }
    return nullptr;
}

// RVA 0xffc810, 99 bytes.
void BSProceduralLightningController::LoadBinary(NiStream& a_stream)
{
    NiTimeController_LoadBinary(this, a_stream);
    for (std::size_t i = 9; i != 0; --i) {
        StreamReadSlot(a_stream);
    }
    ReadStreamSubA(subA, a_stream);
    ReadStreamSubB(subB, a_stream);
    StreamReadSlot(a_stream);
}

// RVA 0xffc9c0, 137 bytes.
// SaveBinary: CRASHLOGGER_PDB(59818@2026.10.24)
void BSProceduralLightningController::SaveBinary(NiStream& a_stream)
{
    NiTimeController_SaveBinary(this, a_stream);
    NiInterpolator** slot = interpolators;
    for (std::size_t i = 9; i != 0; --i) {
        a_stream.SaveLinkID(reinterpret_cast<NiObject*>(*slot));
        ++slot;
    }
    WriteStreamSubA(subA, a_stream);
    WriteStreamSubB(subB, a_stream);
    a_stream.SaveLinkID(reinterpret_cast<NiObject*>(object100));
}

// RVA 0xffe540, 113 bytes.
bool BSProceduralLightningController::InterpolatorIsCorrectType(NiInterpolator* a_interpolator, std::uint16_t a_index) const
{
    if (a_index > 1) {
        if (a_index > 8 || a_interpolator == nullptr) {
            return false;
        }
        for (const NiRTTI* rtti = a_interpolator->GetRTTI(); rtti != nullptr; rtti = rtti->parent) {
            if (rtti == &NiRTTI_NiFloatInterpolator) {
                return true;
            }
        }
        return false;
    }
    if (a_interpolator == nullptr) {
        return false;
    }
    return a_interpolator->GetRTTI() == &NiRTTI_NiBoolTimelineInterpolator;
}

// RVA 0xffc920, 142 bytes.
bool BSProceduralLightningController::RegisterStreamables(NiStream& a_stream)
{
    bool result = NiTimeController_RegisterStreamables(this, a_stream);
    if (result) {
        NiInterpolator** slot = interpolators;
        for (std::size_t i = 9; i != 0; --i) {
            if (*slot) {
                (*slot)->RegisterStreamables(a_stream);
            }
            ++slot;
        }
        if (object100) {
            object100->RegisterStreamables(a_stream);
        }
    }
    return result;
}

// Retained generated leaf; its byte-match evidence is renewed with this unit.
// GetInterpolatorCount: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
std::uint32_t BSProceduralLightningController::GetInterpolatorCount() const
{
    return 0x9;
}

// RVA 0xffd860, 13 bytes. Reads the value behind a_ref and returns the result of the interface virtual unk49.
void* BSProceduralLightningController::Functionffd860(void** a_ref)
{
    void* value = *a_ref;
    return unk49(value);
}

// 0xffdb70 BSProceduralLightningController::Functionffdb70: GUESS(low)
void BSProceduralLightningController::Functionffdb70(float a_time)
{
    using InterpFn = void (*)(NiInterpolator*, float, std::uint32_t, float*);
    if (interpolators[2]) {
        float out = 0.0f;
        (*reinterpret_cast<InterpFn**>(interpolators[2]))[0x148 / 8](interpolators[2], a_time, 0, &out);
        reinterpret_cast<std::int16_t*>(subA)[0] = static_cast<std::int16_t>(static_cast<std::int32_t>(out));
    }
    if (interpolators[3]) {
        float out = 0.0f;
        (*reinterpret_cast<InterpFn**>(interpolators[3]))[0x148 / 8](interpolators[3], a_time, 0, &out);
        reinterpret_cast<std::int16_t*>(subA)[1] = static_cast<std::int16_t>(static_cast<std::int32_t>(out));
    }
    if (interpolators[4]) {
        float out = 0.0f;
        (*reinterpret_cast<InterpFn**>(interpolators[4]))[0x148 / 8](interpolators[4], a_time, 0, &out);
        reinterpret_cast<std::int16_t*>(subA)[2] = static_cast<std::int16_t>(static_cast<std::int32_t>(out));
    }
}

// Publish the current geometry to listeners.
void BSProceduralLightningController::SendGeomEvent()
{
    BSProceduralGeomEvent event{geometry};
    geometryEvents.SendEvent(event);
}
