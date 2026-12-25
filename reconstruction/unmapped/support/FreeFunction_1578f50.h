// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function1578f50, File_1578f50, Read, Stream_1578f50, unk00, unk08, file, good, VertexShader_1578f50, PixelShader_1578f50, id, VertexShaderMap_1578f50, PixelShaderMap_1578f50, Insert, Shader_1578f50, vertexShaders, pixelShaders, Renderer_1578f50, LoadVertexShader, LoadPixelShader, g_renderer_1578f50: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct File_1578f50
{
    std::uint32_t Read(void* a_buffer, std::uint32_t a_size);  // external: 0xfe45a0

    void* unk00;  // 00
};

struct Stream_1578f50
{
    std::uint64_t unk00;  // 00
    File_1578f50  file;   // 08
    bool          good;   // 10
};
static_assert(offsetof(Stream_1578f50, good) == 0x10, "good offset");

struct VertexShader_1578f50
{
    std::uint32_t id;  // 00
};

struct PixelShader_1578f50
{
    std::uint32_t id;  // 00
};

struct VertexShaderMap_1578f50
{
    bool Insert(const std::uint32_t& a_id, VertexShader_1578f50* const& a_shader, bool& a_replaced);  // external: 0x15793b0

    std::uint8_t unk00[0x30];  // 00
};

struct PixelShaderMap_1578f50
{
    bool Insert(const std::uint32_t& a_id, PixelShader_1578f50* const& a_shader, bool& a_replaced);  // external: 0x1579250

    std::uint8_t unk00[0x30];  // 00
};

// A shader with its compiled variants, each kept under its number.
struct Shader_1578f50
{
    std::uint8_t            unk00[0x30];    // 00
    VertexShaderMap_1578f50 vertexShaders;  // 30
    PixelShaderMap_1578f50  pixelShaders;   // 60
};
static_assert(offsetof(Shader_1578f50, pixelShaders) == 0x60, "pixelShaders offset");

struct Renderer_1578f50
{
    VertexShader_1578f50* LoadVertexShader(Stream_1578f50* a_stream, Shader_1578f50* a_shader);  // external: 0x100fc10
    PixelShader_1578f50*  LoadPixelShader(Stream_1578f50* a_stream, Shader_1578f50* a_shader);   // external: 0x100ffe0
};

extern Renderer_1578f50 g_renderer_1578f50;

void Function1578f50(Shader_1578f50* a_shader, Stream_1578f50* a_stream);  // compared: 0x1578f50
