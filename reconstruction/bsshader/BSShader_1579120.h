// Source exposure: mixed (public project drafts and sibling names through BSShader_1578e50.h, community declarations, CrashLogger names, pinned image).
// Code origin: shader tables after the public 1579120 draft, interface declarations and shader members after BSShader_1578e50.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ShaderMap1579120::Find from drafts/sse-steam-1-7-104/include/1579120/BSShader_1579120.h (MIT notice above)
// BSShader, BSGraphics::VertexShader, BSGraphics::PixelShader, id, shaderType, vertexShaders, pixelShaders, fxpFilename: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiBoneMatrixSetterI, BSReloadShaderI, BSIStream: EXE_RTTI STANDIN; interface slots as in BSShader_1578e50.h
// NiBoneMatrixSetterI::SetBoneMatrices, BSGraphics::Renderer, BSGraphics::Renderer::Renderer_SetShader, BSGraphics::Renderer::Renderer_SetPixelShader: CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142890000_1_o2.cpp:216 (names only via BSShader_1578e50.h)
// BSReloadShaderI::ReloadShaders, apStream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); declaration via BSShader_1578e50.h
// BSShader::Function1579120, a_vertexId, a_pixelId, a_skipPixelShader, ShaderMap1579120, Entry, shader, next, Find, unk00, unk08, capacity, freeCount, lastFree, sentinel, unk20, entries, a_id, a_shader, unk24, g_renderer3331f40: GUESS(low); collision links and lookup sites
// ShaderMap1579120: STANDIN GUESS(low); collision links and lookup sites
// BSGraphics::Renderer: STANDIN CRASHLOGGER_PDB(59818@2026.10.24); binding calls only
#pragma once

#include <cstddef>
#include <cstdint>

#include "gamebryo/nimain/NiRefObject_435d30.h"

class BSIStream;

namespace BSGraphics
{
    struct VertexShader
    {
        std::uint32_t id;  // 00
    };

    struct PixelShader
    {
        std::uint32_t id;  // 00
    };

    class Renderer
    {
    public:
        void Renderer_SetShader(VertexShader* a_shader);           // callee
        void Renderer_SetPixelShader(PixelShader* a_shader);       // callee
    };
}

extern BSGraphics::Renderer g_renderer3331f40;

// A shader table keyed by the shader id: open hashing over a power-of-two entry array whose
// collision chains end at the sentinel.
template <class T>
class ShaderMap1579120
{
public:
    struct Entry
    {
        // 00
        T* shader;
        // 08, null while the slot is free
        Entry* next;
    };

    // Finds the shader with the id a_id; a_shader is written only when one is found.
    bool Find(std::uint32_t a_id, T*& a_shader) const
    {
        bool found = false;
        if (entries) {
            const Entry* entry = &entries[a_id & (capacity - 1)];
            if (entry->next) {
                do {
                    if (entry->shader->id == a_id) {
                        a_shader = entry->shader;
                        found = true;
                    } else {
                        entry = entry->next;
                    }
                } while (!found && entry != sentinel);
            }
        }
        return found;
    }

    // 00
    std::uint64_t unk00;
    // 08
    std::uint32_t unk08;
    // 0C
    std::uint32_t capacity;
    // 10
    std::uint32_t freeCount;
    // 14
    std::uint32_t lastFree;
    // 18
    Entry* sentinel;
    // 20
    std::uint64_t unk20;
    // 28
    Entry* entries;
};
static_assert(sizeof(ShaderMap1579120<BSGraphics::VertexShader>) == 0x30, "a shader table is 0x30 bytes");

class NiBoneMatrixSetterI
{
public:
    virtual ~NiBoneMatrixSetterI();  // 00
    virtual void SetBoneMatrices();  // 01
};

class BSReloadShaderI
{
public:
    virtual void ReloadShaders(BSIStream* apStream) = 0;  // 00
};

class BSShader : public NiRefObject, public NiBoneMatrixSetterI, public BSReloadShaderI
{
public:
    bool Function1579120(std::uint32_t a_vertexId, std::uint32_t a_pixelId, bool a_skipPixelShader);  // compared: 0x1579120

    std::int32_t shaderType;  // 20
    std::uint32_t unk24;  // 24
    ShaderMap1579120<BSGraphics::VertexShader> vertexShaders;  // 28
    ShaderMap1579120<BSGraphics::PixelShader> pixelShaders;    // 58
    const char* fxpFilename;  // 88
};
static_assert(offsetof(BSShader, vertexShaders) == 0x28, "BSShader::vertexShaders offset");
static_assert(offsetof(BSShader, pixelShaders) == 0x58, "BSShader::pixelShaders offset");
static_assert(sizeof(BSShader) == 0x90, "BSShader size");
