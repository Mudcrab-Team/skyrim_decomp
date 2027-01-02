// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x15504c0 EffectDepthOfField_15504c0::EffectDepthOfField_15504c0
#include "FreeFunction_15504c0.h"

// Constructs the depth-of-field effect, allocates its texture and option slots, initializes default options, and copies tuning parameters.
EffectDepthOfField_15504c0::EffectDepthOfField_15504c0()
{
    unk148 = true;
    effectTextures.SetSize(7);
    options.SetSize(5);
    options.SetAt(0, true);
    options.SetAt(1, true);
    options.SetAt(2, true);
    options.SetAt(3, false);
    options.SetAt(4, false);

    g_dofDst0_15504c0 = g_dofSrc0_15504c0;
    g_dofDst1_15504c0 = g_dofSrc1_15504c0;
    g_dofDst2_15504c0 = g_dofSrc2_15504c0;
    g_dofDst3_15504c0 = g_dofSrc3_15504c0;
    g_dofDst4_15504c0 = g_dofSrc4_15504c0;
    g_dofDst5_15504c0 = g_dofSrc5_15504c0;
    g_dofDst6_15504c0 = g_dofSrc6_15504c0;
    active = g_dofActive_15504c0;
}
