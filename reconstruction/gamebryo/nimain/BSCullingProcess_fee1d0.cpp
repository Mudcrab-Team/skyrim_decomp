// Source exposure: mixed (local pinned-image analysis and community PDB facts).
// Code origin: reconstructed from the contributor-owned image with adapted community spinlock helpers declared in header.
// Adapted bodies: BSSpinLock::Lock and BSSpinLock::Unlock (declared in header).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0xfee1d0 BSCullingProcess::AccumulateGeometry
// CI hash: 0xfee1d0 ?AccumulateGeometry@BSCullingProcess@@QEAAXPEAUBSShaderAccumulator@@@Z
#include "BSCullingProcess_fee1d0.h"

// Flushes queued alpha groups and accumulates collected geometry into the shader accumulator under the render context lock.
void BSCullingProcess::AccumulateGeometry(BSShaderAccumulator* accumulator)
{
    FlushAlphaGroupQueue();

    RenderContextGuard guard(BSGraphics::GetThreadRenderContextLock());

    for (std::uint32_t i = 0; i < collectedGeometry.size; ++i) {
        accumulator->AccumulateObject(collectedGeometry[i], nullptr);
    }

    for (int i = 0; i <= alphaGroupIndex; ++i) {
        AlphaGroupQueue* queue = alphaGroups[static_cast<std::uint32_t>(i)];
        AlphaGroupQueue::Iterator end = queue->End();
        AlphaGroupQueue::Iterator it = queue->Begin();
        if (it != end) {
            NiAVObject* owner = (*it)->GetBoundOwner();
            const NiBound* bound = &owner->worldBound;
            void* group = accumulator->StartAlphaGroup(bound);
            do {
                accumulator->AccumulateObject(*it, group);
                ++it;
            } while (it != end);
            accumulator->EndAlphaGroup(group);
        }
    }
}
