// Source exposure: mixed (public project drafts and sibling names through BSShader_1578e50.h, community declarations, CrashLogger names, pinned image).
// Code origin: adapted from the public 1579120 draft and checked against the pinned image.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x1579120 BSShader::Function1579120
// Adapted bodies: BSShader::Function1579120 from drafts/sse-steam-1-7-104/1579120.cpp (MIT notice above)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// vertexShader, pixelShader, vertexFound, pixelFound, found, entry: GUESS(low); results from the two table walks
// ShaderKeys, vertex, pixel, keys: GUESS(low); ids of the two stages requested together
#include "BSShader_1579120.h"

// Looks both shaders up by id and binds them on the renderer when both are present.
bool BSShader::Function1579120(std::uint32_t a_vertexId, std::uint32_t a_pixelId, bool a_skipPixelShader)
{
    struct ShaderKeys
    {
        std::uint32_t vertex;
        std::uint32_t pixel;
    };
    const ShaderKeys keys{ a_vertexId, a_pixelId };
    BSGraphics::VertexShader* vertexShader = nullptr;
    BSGraphics::PixelShader* pixelShader = nullptr;

    const bool vertexFound = vertexShaders.Find(keys.vertex, vertexShader);
    bool pixelFound = true;
    if (!a_skipPixelShader) {
        pixelFound = pixelShaders.Find(keys.pixel, pixelShader);
    }

    if (vertexFound && pixelFound) {
        g_renderer3331f40.Renderer_SetShader(vertexShader);
        g_renderer3331f40.Renderer_SetPixelShader(a_skipPixelShader ? nullptr : pixelShader);
        return true;
    }
    return false;
}
