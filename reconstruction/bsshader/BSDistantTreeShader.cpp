// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original clean-room reconstruction from the pinned image listing; no third-party body adapted.
// SPDX-License-Identifier: CC0-1.0
// 0x1558ed0 BSDistantTreeShader::ctor
// Adapted bodies: none
#include "BSDistantTreeShader.h"

namespace
{
    extern "C" const char g_name_1b48f10[];            // 0x1b48f10
    extern "C" BSDistantTreeShader* g_instance_3486710; // 0x3486710
}

BSDistantTreeShader::BSDistantTreeShader()
    : BSDistantTreeShaderBase(g_name_1b48f10)
    , unk20(9)
{
    g_instance_3486710 = this;
}
