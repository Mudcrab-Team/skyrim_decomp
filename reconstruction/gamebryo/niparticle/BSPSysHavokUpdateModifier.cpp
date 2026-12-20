// Source exposure: mixed (pinned image and cited public declarations; CrashLogger PDB names; through NiPSysMeshUpdateModifier.h, CommonLibSSE-NG declarations and community declarations).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xf9d960 BSPSysHavokUpdateModifier::LoadBinary
// 0xf9da40 BSPSysHavokUpdateModifier::SaveBinary
// 0xf9df50 BSPSysHavokUpdateModifier::PostLinkObject
// BSPSysHavokUpdateModifier::Update: CRASHLOGGER_PDB(59818@2026.10.24); PDB suggested name Func37_140D07730
// Adapted bodies: none
#include "BSPSysHavokUpdateModifier.h"

void BSPSysHavokUpdateModifier::LoadBinary(NiStream& stream)
{
    NiPSysMeshUpdateModifier::LoadBinary(stream);
    return stream.LoadLinkID();
}

void BSPSysHavokUpdateModifier::SaveBinary(NiStream& stream)
{
    NiPSysMeshUpdateModifier::SaveBinary(stream);
    return stream.SaveLinkID(linkedModifier);
}

void BSPSysHavokUpdateModifier::PostLinkObject(NiStream& stream)
{
    NiPSysMeshUpdateModifier::PostLinkBase(stream);
    if (linkedModifier) {
        return linkedModifier->SetSystemPointer(target);
    }
}

bool BSPSysHavokUpdateModifier::Update(float a_time, NiPSysData* a_particleData, NiPoint3*, NiPoint3*, NiColorA*)
{
    struct Param
    {
        float value;         // 00
        std::uint32_t flag;  // 04
    };

    auto* data = reinterpret_cast<std::uint8_t*>(a_particleData);
    for (std::uint16_t i = 0; i < *reinterpret_cast<std::uint16_t*>(data + 0x7C); ++i) {
        auto* objectA8 = *reinterpret_cast<std::uint8_t**>(data + 0xA8);
        const std::uint64_t idx = i;
        auto** targets = *reinterpret_cast<void***>(reinterpret_cast<std::uint8_t*>(objectA8) + 0x118);
        auto* entry = *reinterpret_cast<std::uint8_t**>(data + 0x90) + (idx * 0x20);
        auto* target = targets[idx];

        Param param;
        param.value = *reinterpret_cast<float*>(entry + 0x0C);
        param.flag = 1;

        using Fn = void(void*, Param*, std::uint32_t);
        auto** vtbl = *reinterpret_cast<Fn***>(target);
        vtbl[0x2C](target, &param, 0);

        *reinterpret_cast<float*>(entry + 0x14) = a_time;
    }
    return true;
}
