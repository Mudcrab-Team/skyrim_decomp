// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included ID3D11Device.h, labelled there; the pinned image listing; similar bodies of the F4 sibling are only cited, and the sibling was not opened).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTexP.h and DirectXTex.inl; debug checks are left out.
// Labels: v2
// DirectX, TEX_FILTER_MASK, hr, _CountMips, maxMips, GenerateMipMaps, _CalculateMipLevels, _GenerateMipMapsUsingWIC, baseImage, filter, levels, mipChain, allow1D, width, height, mipLevels, pfGUID, item, format: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// GUID_WICPixelFormat128bppRGBAFloat: GUESS(low) STANDIN; spelled as the platform headers spell them
// temp, timg, tMipChain: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// HRESULT, E_POINTER, E_INVALIDARG, FAILED, ERROR_NOT_SUPPORTED_RESULT, ID3D11Device, Release: from unmapped/support/ID3D11Device.h, labelled there
// Image, pixels, ScratchImage, Initialize1D, Initialize2D, GetMetadata, GetImage, GetImages, GetImageCount, IsValid, IsCompressed, TEX_FILTER_POINT, TEX_FILTER_LINEAR, TEX_FILTER_CUBIC, TEX_FILTER_FANT, _DXGIToWIC, _ConvertToR32G32B32A32, _ConvertFromR32G32B32A32: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// GUID: GUESS(low) STANDIN; from unmapped/support/TexMetadata.h, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_1_o2.cpp:389 resembles _CountMips (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_1_o2.cpp:407 resembles _CalculateMipLevels (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "ID3D11Device.h"
#include "TexMetadata.h"

namespace DirectX
{
// The filter mode bits of the options.
constexpr std::uint32_t TEX_FILTER_MASK = 0xF00000;

// Returns the number of levels down to one pixel.
inline std::size_t _CountMips( std::size_t width, std::size_t height )
{
    std::size_t mipLevels = 1;

    while ( height > 1 || width > 1 )
    {
        if ( height > 1 )
            height >>= 1;

        if ( width > 1 )
            width >>= 1;

        ++mipLevels;
    }

    return mipLevels;
}

// Checks a requested level count, or fills it in when it is 0. Helper, not compared here. It stands here with its body
// because GenerateMipMaps relies on what this function leaves untouched, which a declaration alone does not show.
// noinline: own body at 0x10321a0; the image calls it there from GenerateMipMaps
__declspec(noinline) inline bool _CalculateMipLevels( std::size_t width, std::size_t height, std::size_t& mipLevels )
{
    if ( mipLevels > 1 )
    {
        std::size_t maxMips = _CountMips(width,height);
        if ( mipLevels > maxMips )
            return false;
    }
    else if ( mipLevels == 0 )
    {
        mipLevels = _CountMips(width,height);
    }
    else
    {
        mipLevels = 1;
    }
    return true;
}

HRESULT _GenerateMipMapsUsingWIC(const Image& baseImage, std::uint32_t filter, std::size_t levels, const GUID& pfGUID, ScratchImage& mipChain, std::size_t item);
extern const GUID GUID_WICPixelFormat128bppRGBAFloat;  // external: 0x1a75928

HRESULT GenerateMipMaps(const Image& baseImage, std::uint32_t filter, std::size_t levels, ScratchImage& mipChain, bool allow1D);  // compared: 0x10315d0
}  // namespace DirectX
