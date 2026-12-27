// Source exposure: mixed (the pinned image listing; community declarations and sibling source, through included headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x14e9f80 BSShaderManager::Shutdown
// CI hash: 0x14e9f80 ?Shutdown@BSShaderManager@@SAX_N@Z
// Labels: BSShaderManager_14e9f80.h.
#include "BSShaderManager_14e9f80.h"

namespace
{
    constexpr std::size_t kMessageLength = 0x100;  // room for one leak report
}

inline std::uint32_t GetReferences(const NiRefObject& a_o) { return a_o._refCount; }
inline std::uint32_t GetReferences(const NiRefObject* a_o) { return a_o->_refCount; }
inline void ReportLeak(const NiRefObject* a_o, int i, char* message) { const std::uint32_t r = a_o->_refCount; if (r > 1) { sprintf_s(message, 0xFF, kText_1b30720, i, r); } }
// 0x14e9f80
// Releases the shared objects of the shaders, on request the shaders themselves too.
void BSShaderManager::Shutdown(bool a_releaseShaders)
{
    if (a_releaseShaders) {
        g_array33d3e80.Clear();
        state.unk58 = nullptr;
        state.unk60 = nullptr;
        state.unk68 = nullptr;
        state.unk80 = nullptr;
        state.unk88 = nullptr;
        state.unk70 = nullptr;
        state.unk78 = nullptr;
        g_object33d3e60 = nullptr;
        g_value33d3d28 = nullptr;
        if (g_imagespaceManager) {
            delete g_imagespaceManager;
        }
        g_imagespaceManager = nullptr;

        char message[kMessageLength];
        for (std::int32_t i = 0; i < kShaderCount; ++i) {
            if (g_shaders33d3dd0[i]) {
                const std::uint32_t references = *const_cast<std::uint32_t*>(&g_shaders33d3dd0[i]->_refCount);
                if (references > 1) {
                    sprintf_s(message, sizeof(message) - 1, kText_1b30720, i, references);
                }
                g_shaders33d3dd0[i] = nullptr;
            }
        }
        initialized = false;
        Singleton1530c50::GetSingleton()->Function1531200();
        g_value33d3da8 = nullptr;
        g_shaderResourceManager = nullptr;
        g_global32309e0 = nullptr;
        BSLight::Function1576a90();
    }

    g_object33d3e68 = nullptr;
    if (accumulators) {
        for (std::uint32_t i = 0; i < accumulatorCount; ++i) {
            accumulators[i] = nullptr;
        }
        delete[] accumulators;
        accumulators = nullptr;
    }
}
