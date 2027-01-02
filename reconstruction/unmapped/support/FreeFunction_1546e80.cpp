// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1546e80 Function1546e80
// Adapted bodies: none
#include "FreeFunction_1546e80.h"

// Renders the screen-splitter quad when enabled, updating render targets and shadow state flags.
std::uint32_t Function1546e80(Obj1546e80* a_this, std::uint32_t a_arg2, std::uint32_t a_arg3)
{
    if (!a_this->enabled) {
        return a_arg2;
    }

    Function100a3f0(&g_renderer3331f40, 0.0f, 0.0f, 0.0f, 0.0f);
    const std::int32_t prevTarget = Function1015560(&g_rtm3335600);
    Function10155b0(&g_rtm3335600, 0, 12, 0, true);
    Function1015670(&g_rtm3335600, -1, 3, 0, false);

    if (g_shadowState20cfc00.unk90 != 0 || g_shadowState20cfc00.unk94 != 0xFF) {
        g_shadowState20cfc00.unk90 = 0;
        g_shadowState20cfc00.unk94 = 0xFF;
        g_shadowState20cfc00.stateUpdateFlags |= 0x8u;
    }
    if (g_shadowState20cfc00.unk9C != 0) {
        g_shadowState20cfc00.unk9C = 0;
        g_shadowState20cfc00.stateUpdateFlags |= 0x20u;
    }

    Vec3_1546e80 positions[4] = {
        { g_verts34363c0[0].x, g_verts34363c0[0].y, g_verts34363c0[0].z },
        { g_verts34363c0[1].x, g_verts34363c0[1].y, g_verts34363c0[1].z },
        { g_verts34363c0[2].x, g_verts34363c0[2].y, g_verts34363c0[2].z },
        { g_verts34363c0[3].x, g_verts34363c0[3].y, g_verts34363c0[3].z }
    };
    std::uint16_t indices[6] = { 0, 1, 2, 2, 1, 3 };

    a_this->shape = CreateTriShape1017bb0(
        2, indices, 4, positions,
        nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr, nullptr);

    a_this->shape.ptr->SetName(BSFixedString1546e80(g_name1b46b50));
    RenderShader1565090(a_this->shader, a_this->shape.ptr);

    Function100a460(&g_renderer3331f40);
    Function1015670(&g_rtm3335600, Function1015790(&g_rtm3335600), 4, 0, false);
    Function10155b0(&g_rtm3335600, 0, prevTarget, 4, true);

    if (g_shadowState20cfc00.unk88 != 3) {
        g_shadowState20cfc00.unk88 = 3;
        if (g_shadowState20cfc00.unk8C != 3) {
            g_shadowState20cfc00.stateUpdateFlags |= 0x4u;
        } else {
            g_shadowState20cfc00.stateUpdateFlags &= ~0x4u;
        }
    }
    if (g_shadowState20cfc00.unk9C != 1) {
        g_shadowState20cfc00.unk9C = 1;
        g_shadowState20cfc00.stateUpdateFlags |= 0x20u;
    }

    g_flag20d8ce0 = true;
    return a_arg3;
}
