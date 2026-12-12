// Source exposure: mixed (community declarations; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and community headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSGraphics, Renderer, CreateRenderTexture: CRASHLOGGER_PDB(59818@2026.10.24)
// NiTexture, RendererData, texture, resourceView, width, height, unk08, unk1C, unk1D, unk1E, unk20, unk24, MemoryManager, Allocate: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// EnsureInit, g_memoryManager, g_memoryManagerState, g_memoryContext, g_device: GUESS(low)
// ID3D11Resource, ID3D11Texture2D, ID3D11ShaderResourceView, ID3D11Device, D3D11_SUBRESOURCE_DATA, D3D11_TEXTURE2D_DESC, D3D11_TEX2D_SRV, D3D11_TEX2D_ARRAY_SRV, D3D11_SHADER_RESOURCE_VIEW_DESC, DXGI_FORMAT, D3D11_SRV_DIMENSION, ScopedMemoryContext: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct D3D11_SUBRESOURCE_DATA;
struct ID3D11ShaderResourceView;

enum DXGI_FORMAT : std::uint32_t
{
    DXGI_FORMAT_UNKNOWN = 0,
    DXGI_FORMAT_R8G8B8A8_UNORM = 28
};

enum D3D11_SRV_DIMENSION : std::uint32_t
{
    D3D11_SRV_DIMENSION_TEXTURE2D = 4
};

struct D3D11_TEXTURE2D_DESC
{
    std::uint32_t width;           // 00
    std::uint32_t height;          // 04
    std::uint32_t mipLevels;       // 08
    std::uint32_t arraySize;       // 0C
    DXGI_FORMAT   format;          // 10
    std::uint32_t sampleCount;     // 14
    std::uint32_t sampleQuality;   // 18
    std::uint32_t usage;           // 1C
    std::uint32_t bindFlags;       // 20
    std::uint32_t cpuAccessFlags;  // 24
    std::uint32_t miscFlags;       // 28
};
static_assert(sizeof(D3D11_TEXTURE2D_DESC) == 0x2C, "D3D11_TEXTURE2D_DESC size");

struct D3D11_TEX2D_SRV
{
    std::uint32_t mostDetailedMip;  // 00
    std::uint32_t mipLevels;        // 04
};

struct D3D11_TEX2D_ARRAY_SRV
{
    std::uint32_t mostDetailedMip;  // 00
    std::uint32_t mipLevels;        // 04
    std::uint32_t firstArraySlice;  // 08
    std::uint32_t arraySize;        // 0C
};

struct D3D11_SHADER_RESOURCE_VIEW_DESC
{
    DXGI_FORMAT         format;         // 00
    D3D11_SRV_DIMENSION viewDimension;  // 04
    union
    {
        D3D11_TEX2D_SRV       texture2D;
        D3D11_TEX2D_ARRAY_SRV texture2DArray;
    };
};
static_assert(sizeof(D3D11_SHADER_RESOURCE_VIEW_DESC) == 0x18, "D3D11_SHADER_RESOURCE_VIEW_DESC size");

struct ID3D11Resource
{
    virtual void UnknownSlot0() = 0;
};

struct ID3D11Texture2D : ID3D11Resource
{
};

struct ID3D11Device
{
    virtual void UnknownSlot0() = 0;
    virtual void UnknownSlot1() = 0;
    virtual void UnknownSlot2() = 0;
    virtual void UnknownSlot3() = 0;
    virtual void UnknownSlot4() = 0;
    virtual long CreateTexture2D(const D3D11_TEXTURE2D_DESC* a_desc,
                                 const D3D11_SUBRESOURCE_DATA* a_initialData,
                                 ID3D11Texture2D** a_texture2D) = 0;  // 05
    virtual void UnknownSlot6() = 0;
    virtual long CreateShaderResourceView(ID3D11Resource* a_resource,
                                          const D3D11_SHADER_RESOURCE_VIEW_DESC* a_desc,
                                          ID3D11ShaderResourceView** a_srv) = 0;  // 07
};

struct MemoryManager
{
    void  EnsureInit(std::uint32_t* a_state);
    void* Allocate(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);
};

extern MemoryManager                    g_memoryManager;
extern std::uint32_t                    g_memoryManagerState;
extern __declspec(thread) std::uint32_t g_memoryContext;

class NiTexture
{
public:
    class RendererData
    {
    public:
        RendererData()
            : texture(nullptr)
            , unk08(0)
            , resourceView(nullptr)
            , height(0)
            , width(0)
            , unk1C(0)
            , unk1D(0)
            , unk1E(0)
            , unk20(0)
        {
        }

        static void* operator new(std::size_t a_size)
        {
            if (g_memoryManagerState != 2) {
                g_memoryManager.EnsureInit(&g_memoryManagerState);
            }
            return g_memoryManager.Allocate(a_size, 0, false);
        }

        static void operator delete(void* a_ptr);

        ID3D11Texture2D*          texture;       // 00
        std::uint64_t             unk08;         // 08
        ID3D11ShaderResourceView* resourceView;  // 10
        std::uint16_t             height;        // 18
        std::uint16_t             width;         // 1A
        std::uint8_t              unk1C;         // 1C
        std::uint8_t              unk1D;         // 1D
        std::uint16_t             unk1E;         // 1E
        volatile std::uint32_t    unk20;         // 20 // volatile: interlocked reference count on RendererData
        std::uint32_t             unk24;         // 24
    };
    static_assert(sizeof(RendererData) == 0x28, "NiTexture::RendererData size");
    static_assert(offsetof(RendererData, resourceView) == 0x10, "resourceView offset");
    static_assert(offsetof(RendererData, height) == 0x18, "height offset");
    static_assert(offsetof(RendererData, width) == 0x1A, "width offset");
    static_assert(offsetof(RendererData, unk1C) == 0x1C, "unk1C offset");
    static_assert(offsetof(RendererData, unk1D) == 0x1D, "unk1D offset");
    static_assert(offsetof(RendererData, unk1E) == 0x1E, "unk1E offset");
    static_assert(offsetof(RendererData, unk20) == 0x20, "unk20 offset");
};

namespace BSGraphics
{
    constexpr std::uint32_t kRenderTextureMemoryContext = 0x28;
    constexpr std::uint32_t kBindShaderResource = 0x8;

    extern ID3D11Device* g_device;

    class Renderer
    {
    public:
        NiTexture::RendererData* CreateRenderTexture(std::uint32_t a_width, std::uint32_t a_height);
    };
}
