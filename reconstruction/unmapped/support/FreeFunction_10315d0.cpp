// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; the pinned image listing; similar bodies of the F4 sibling are only cited, and the sibling was not opened).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexMipmaps.cpp; debug checks are left out.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::GenerateMipMaps, _CountMips, _CalculateMipLevels, DirectXTex/DirectXTexMipmaps.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_1_o2.cpp:426 resembles GenerateMipMaps (not opened while drafting; nothing was adapted from it; CC0-1.0)
// 0x10315d0 DirectX::GenerateMipMaps
// CI hash: 0x10315d0 ?GenerateMipMaps@DirectX@@YAHAEBUImage@1@I_KAEAVScratchImage@1@_N@Z
#include "FreeFunction_10315d0.h"

namespace DirectX
{
// Fills mipChain with the levels of one image, converting through four floats a pixel when the imaging component lacks its format.
HRESULT GenerateMipMaps( const Image& baseImage, std::uint32_t filter, std::size_t levels, ScratchImage& mipChain, bool allow1D )
{
    if ( !IsValid( baseImage.format ) )
        return E_INVALIDARG;

    if ( !baseImage.pixels )
        return E_POINTER;

    if ( !_CalculateMipLevels(baseImage.width, baseImage.height, levels) )
        return E_INVALIDARG;

    if ( IsCompressed( baseImage.format ) )
    {
        return ERROR_NOT_SUPPORTED_RESULT;
    }
    HRESULT hr;
    switch(filter & TEX_FILTER_MASK)
    {
    case 0:
    case TEX_FILTER_POINT:
    case TEX_FILTER_FANT: // Equivalent to Box filter
    case TEX_FILTER_LINEAR:
    case TEX_FILTER_CUBIC:
        {
            GUID pfGUID;
            if ( _DXGIToWIC( baseImage.format, pfGUID ) )
            {
                // Case 1: Base image format is supported by Windows Imaging Component
                hr = (baseImage.height > 1 || !allow1D)
                             ? mipChain.Initialize2D( baseImage.format, baseImage.width, baseImage.height, 1, levels )
                             : mipChain.Initialize1D( baseImage.format, baseImage.width, 1, levels );
                if ( FAILED(hr) )
                    return hr;

                return _GenerateMipMapsUsingWIC( baseImage, filter, levels, pfGUID, mipChain, 0 );
            }
            else
            {
                // Case 2: Base image format is not supported by WIC, so we have to convert, generate, and convert back
                ScratchImage temp;
                hr = _ConvertToR32G32B32A32( baseImage, temp );
                if ( FAILED(hr) )
                    return hr;

                const Image *timg = temp.GetImage( 0, 0, 0 );
                if ( !timg )
                    return E_POINTER;

                ScratchImage tMipChain;
                hr = _GenerateMipMapsUsingWIC( *timg, filter, levels, GUID_WICPixelFormat128bppRGBAFloat, tMipChain, 0 );
                if ( FAILED(hr) )
                    return hr;

                temp.Release();

                return _ConvertFromR32G32B32A32( tMipChain.GetImages(), tMipChain.GetImageCount(), tMipChain.GetMetadata(), baseImage.format, mipChain );
            }
        }
        break;

    default:
        return ERROR_NOT_SUPPORTED_RESULT;
    }
}
}  // namespace DirectX
