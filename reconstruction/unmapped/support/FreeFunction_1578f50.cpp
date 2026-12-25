// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1578f50 Function1578f50
#include "FreeFunction_1578f50.h"

// Reads the vertex and pixel variants of a shader from a stream and files each under its number.
void Function1578f50(Shader_1578f50* a_shader, Stream_1578f50* a_stream)
{
    std::uint32_t vertexCount = 0;
    std::uint32_t pixelCount = 0;
    if (!a_stream) {
        return;
    }
    if (!a_stream->good) {
        return;
    }
    a_stream->file.Read(&vertexCount, sizeof(vertexCount));
    a_stream->file.Read(&pixelCount, sizeof(pixelCount));
    for (std::uint32_t i = 0; i < vertexCount; ++i) {
        VertexShader_1578f50* shader = g_renderer_1578f50.LoadVertexShader(a_stream, a_shader);
        if (shader) {
            bool replaced;
            const std::uint32_t id = shader->id;
            a_shader->vertexShaders.Insert(id, shader, replaced);
        }
    }
    for (std::uint32_t i = 0; i < pixelCount; ++i) {
        PixelShader_1578f50* shader = g_renderer_1578f50.LoadPixelShader(a_stream, a_shader);
        if (shader) {
            bool replaced;
            const std::uint32_t id = shader->id;
            a_shader->pixelShaders.Insert(id, shader, replaced);
        }
    }
}
