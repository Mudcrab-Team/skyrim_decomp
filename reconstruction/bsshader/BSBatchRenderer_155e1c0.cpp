// Source exposure: mixed (local pinned-image analysis and community-generated names and layouts).
// Code origin: reconstructed from local observations with adapted sibling helpers below.
// Adapted bodies: AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext (momusdigital/f3_decomp@f5bac1b5, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:27019 (allocation-context save and install).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/fallout/ai/combat/explosion_o2_variant.cpp:386 (allocation-context restore).
// SPDX-License-Identifier: CC0-1.0
// AutoMemContext::AutoMemContext, AutoMemContext::~AutoMemContext: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0x155e1c0 BSBatchRenderer::BSBatchRenderer
// CI hash: 0x155e1c0 ??0BSBatchRenderer@@QEAA@I@Z
// CrashLogger PDB prototype omits the maxPass parameter required by the switch body.
#include "BSBatchRenderer_155e1c0.h"

class AutoMemContext {
public:
    explicit AutoMemContext(std::uint32_t context) : previous(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = context;
    }

    ~AutoMemContext()
    {
        g_memoryContext_tls_0x768 = previous;
    }

private:
    std::uint32_t previous;
};

// Constructs the batch renderer, clears existing pass state, and initializes geometry groups for the pass profile.
BSBatchRenderer::BSBatchRenderer(std::uint32_t maxPass)
    : autoClearPasses(true), unkF8(nullptr), unk100(nullptr)
{
    constexpr std::uint32_t renderMemoryContext = 32;
    AutoMemContext context(renderMemoryContext);

    currentFirstPass = 0;
    ClearAllRenderPasses(false);

    switch (maxPass) {
    case 99:
        geometryGroups[0] = new GeometryGroup();
        geometryGroups[0]->flags |= 1u;
        geometryGroups[1] = new GeometryGroup();
        geometryGroups[2] = new GeometryGroup();
        geometryGroups[3] = new GeometryGroup();
        geometryGroups[4] = new GeometryGroup();
        geometryGroups[5] = new GeometryGroup();
        geometryGroups[6] = new GeometryGroup();
        geometryGroups[7] = new GeometryGroup();
        geometryGroups[8] = new GeometryGroup();
        geometryGroups[9] = new GeometryGroup();
        geometryGroups[10] = new GeometryGroup();
        geometryGroups[11] = new GeometryGroup();
        geometryGroups[12] = new GeometryGroup();
        geometryGroups[13] = new GeometryGroup();
        geometryGroups[13]->flags |= 1u;
        geometryGroups[14] = new GeometryGroup();
        geometryGroups[14]->flags |= 1u;
        geometryGroups[15] = new GeometryGroup();
        geometryGroups[15]->flags |= 1u;
        alphaGroup = new GeometryGroup();
        alphaGroup->flags |= 1u;
        break;
    case 100:
        geometryGroups[0] = nullptr;
        geometryGroups[1] = nullptr;
        geometryGroups[2] = nullptr;
        geometryGroups[3] = nullptr;
        geometryGroups[4] = nullptr;
        geometryGroups[5] = nullptr;
        geometryGroups[6] = nullptr;
        geometryGroups[7] = nullptr;
        geometryGroups[8] = nullptr;
        geometryGroups[9] = nullptr;
        geometryGroups[10] = nullptr;
        geometryGroups[11] = nullptr;
        geometryGroups[12] = nullptr;
        geometryGroups[13] = nullptr;
        geometryGroups[14] = nullptr;
        geometryGroups[15] = nullptr;
        alphaGroup = nullptr;
        break;
    case 101:
        geometryGroups[0] = nullptr;
        geometryGroups[1] = nullptr;
        geometryGroups[2] = nullptr;
        geometryGroups[3] = nullptr;
        geometryGroups[4] = nullptr;
        geometryGroups[5] = nullptr;
        geometryGroups[6] = nullptr;
        geometryGroups[7] = new GeometryGroup();
        geometryGroups[8] = new GeometryGroup();
        geometryGroups[9] = nullptr;
        geometryGroups[10] = nullptr;
        geometryGroups[11] = new GeometryGroup();
        geometryGroups[12] = nullptr;
        geometryGroups[13] = nullptr;
        geometryGroups[14] = nullptr;
        geometryGroups[15] = nullptr;
        alphaGroup = new GeometryGroup();
        alphaGroup->flags |= 1u;
        break;
    default:
        break;
    }
}
