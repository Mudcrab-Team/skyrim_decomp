// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/DirectXTexConvert.cpp; debug checks and the dithering of later versions are left out.
// Recipe: reconstruction/recipes/o2-fpfast.json
// Adapted bodies: DirectX::_Convert, DirectXTex/DirectXTexConvert.cpp at 8fe9c87, MIT
// 0x1030bb0 DirectX::_Convert
// CI hash: 0x1030bb0 ?_Convert@DirectX@@YAHAEBUImage@1@I0@Z
#include "FreeFunction_1030bb0.h"

namespace DirectX
{
// Copies srcImage into destImage row by row, turning each row from the source format into the destination format.
HRESULT _Convert( const Image& srcImage, std::uint32_t filter, const Image& destImage )
{
    ScopedAlignedArrayXMVECTOR scanline( reinterpret_cast<XMVECTOR*>( _aligned_malloc( (sizeof(XMVECTOR)*srcImage.width), 16 ) ) );
    if ( !scanline )
        return E_OUTOFMEMORY;

    const std::uint8_t *pSrc = srcImage.pixels;
    std::uint8_t *pDest = destImage.pixels;
    if ( !pSrc || !pDest )
        return E_POINTER;

    for( std::size_t h = 0; h < srcImage.height; ++h )
    {
        if ( !_LoadScanline( scanline.get(), srcImage.width, pSrc, srcImage.rowPitch, srcImage.format ) )
            return E_FAIL;

        _ConvertScanline( scanline.get(), srcImage.width, destImage.format, srcImage.format, filter );

        if ( !_StoreScanline( pDest, destImage.rowPitch, destImage.format, scanline.get(), srcImage.width ) )
            return E_FAIL;

        pSrc += srcImage.rowPitch;
        pDest += destImage.rowPitch;
    }

    return S_OK;
}
}  // namespace DirectX
