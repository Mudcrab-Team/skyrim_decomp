// Source exposure: mixed (community library source: DirectXTex 8fe9c87, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included FreeFunction_1021e50.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexImage.cpp; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: _DetermineImageArray, ScratchImage::Initialize3D, ScratchImage::Initialize3DFromImages, DirectXTex/DirectXTexImage.cpp at 8fe9c87, MIT
// Labels: v2
// _DetermineImageArray, metadata, cpFlags, nImages, pixelSize, _pixelSize, item, level, slice, w, h, d, y, dptr, sptr: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// hr, AllocatePixels, size, alignment, source: GUESS(low)
// 0x1021580 DirectX::ScratchImage::Initialize3DFromImages
// CI hash: 0x1021580 ?Initialize3DFromImages@ScratchImage@DirectX@@QEAAHPEBUImage@2@_K@Z
#include "ScratchImage_1021580.h"

#include "FreeFunction_1021e50.h"

#include <cstring>

namespace DirectX
{
// Takes size bytes for pictures at a multiple of alignment.
// NOTE: original takes the picture memory from the game's own allocation function where the library calls _aligned_malloc; the header of that function declares no result, so its address is cast.
static inline void* AllocatePixels( std::size_t size, std::size_t alignment )
{
    return reinterpret_cast<void* (*)( std::size_t, std::size_t )>( &Function1021e50 )( alignment, size );
}

// Counts the pictures of a texture and the bytes they take. Helper, not compared here. It stands here with its body
// because Initialize3D relies on what this function leaves untouched, which a declaration alone does not show.
// noinline: own body at 0x10219c0; the image calls it there from here and from ScratchImage::Initialize of the same source file.
__declspec(noinline) inline void _DetermineImageArray( const TexMetadata& metadata, std::uint32_t cpFlags,
                                                       std::size_t& nImages, std::size_t& pixelSize )
{
    std::size_t _pixelSize = 0;
    std::size_t _nimages = 0;

    switch( metadata.dimension )
    {
    case TEX_DIMENSION_TEXTURE1D:
    case TEX_DIMENSION_TEXTURE2D:
        for( std::size_t item = 0; item < metadata.arraySize; ++item )
        {
            std::size_t w = metadata.width;
            std::size_t h = metadata.height;

            for( std::size_t level=0; level < metadata.mipLevels; ++level )
            {
                std::size_t rowPitch, slicePitch;
                ComputePitch( metadata.format, w, h, rowPitch, slicePitch, cpFlags );

                _pixelSize += slicePitch;
                ++_nimages;

                if ( h > 1 )
                    h >>= 1;

                if ( w > 1 )
                    w >>= 1;
            }
        }
        break;

    case TEX_DIMENSION_TEXTURE3D:
        {
            std::size_t w = metadata.width;
            std::size_t h = metadata.height;
            std::size_t d = metadata.depth;

            for( std::size_t level=0; level < metadata.mipLevels; ++level )
            {
                std::size_t rowPitch, slicePitch;
                ComputePitch( metadata.format, w, h, rowPitch, slicePitch, cpFlags );

                for( std::size_t slice=0; slice < d; ++slice )
                {
                    _pixelSize += slicePitch;
                    ++_nimages;
                }

                if ( h > 1 )
                    h >>= 1;

                if ( w > 1 )
                    w >>= 1;

                if ( d > 1 )
                    d >>= 1;
            }
        }
        break;

    default:
        break;
    }

    nImages = _nimages;
    pixelSize = _pixelSize;
}

// Lays out a volume texture and takes its memory.
inline std::int32_t ScratchImage::Initialize3D( DXGI_FORMAT fmt, std::size_t width, std::size_t height, std::size_t depth, std::size_t mipLevels )
{
    if ( !IsValid(fmt) || !width || !height || !depth )
        return E_INVALIDARG;

    if ( !_CalculateMipLevels3D(width,height,depth,mipLevels) )
        return E_INVALIDARG;

    Release();

    _metadata.width = width;
    _metadata.height = height;
    _metadata.depth = depth;
    _metadata.arraySize = 1;    // Direct3D 10.x/11 does not support arrays of 3D textures
    _metadata.mipLevels = mipLevels;
    _metadata.miscFlags = 0;
    _metadata.format = fmt;
    _metadata.dimension = TEX_DIMENSION_TEXTURE3D;

    std::size_t pixelSize, nimages;
    _DetermineImageArray( _metadata, CP_FLAGS_NONE, nimages, pixelSize );

    _image = new Image[ nimages ];
    if ( !_image )
    {
        Release();
        return E_OUTOFMEMORY;
    }
    _nimages = nimages;
    memset( _image, 0, sizeof(Image) * nimages );

    _memory = reinterpret_cast<std::uint8_t*>( AllocatePixels( pixelSize, 16 ) );
    if ( !_memory )
    {
        Release();
        return E_OUTOFMEMORY;
    }
    _size = pixelSize;

    if ( !_SetupImageArray( _memory, pixelSize, _metadata, CP_FLAGS_NONE, _image, nimages ) )
    {
        Release();
        return E_FAIL;
    }

    return S_OK;
}

// Builds a volume texture from one picture per slice.
std::int32_t ScratchImage::Initialize3DFromImages( const Image* images, std::size_t depth )
{
    if ( !images || !depth )
        return E_INVALIDARG;

    DXGI_FORMAT format = images[0].format;
    std::size_t width = images[0].width;
    std::size_t height = images[0].height;

    for( std::size_t slice=0; slice < depth; ++slice )
    {
        if ( !images[slice].pixels )
            return E_POINTER;

        if ( images[slice].format != format || images[slice].width != width || images[slice].height != height )
        {
            // All images must be the same format, width, and height
            return E_FAIL;
        }
    }

    std::int32_t hr = Initialize3D( format, width, height, depth, 1 );
    if ( FAILED(hr) )
        return hr;

    for( std::size_t slice=0; slice < depth; ++slice )
    {
        auto sptr = reinterpret_cast<const std::uint8_t*>( images[slice].pixels );
        if ( !sptr )
            return E_POINTER;

        auto dptr = reinterpret_cast<std::uint8_t*>( _image[slice].pixels );
        if ( !dptr )
            return E_POINTER;

        const Image& source = images[slice];
        for( std::size_t y = 0; y < height; ++y )
        {
            _CopyScanline( dptr, _image[slice].rowPitch, sptr, source.rowPitch, format, TEXP_SCANLINE_NONE );
            sptr += source.rowPitch;
            dptr += _image[slice].rowPitch;
        }
    }

    return S_OK;
}
}  // namespace DirectX
