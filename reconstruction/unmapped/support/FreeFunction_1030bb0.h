// Source exposure: mixed (community library source: DirectXTex, MIT, also through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included ID3D11Device.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTexP.h and DirectXTexConvert.cpp.
// Labels: v2
// DirectX, _LoadScanline, _StoreScanline, _ConvertScanline, _Convert, srcImage, filter, destImage, pDestination, count, pSource, size, format, pBuffer, outFormat, inFormat, flags: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// pSrc, pDest, scanline, h: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// HRESULT, S_OK, E_FAIL, E_POINTER, E_OUTOFMEMORY, DXGI_FORMAT, ID3D11Device: from unmapped/support/ID3D11Device.h, labelled there
// width, height, Image, rowPitch, pixels, ScopedAlignedArrayXMVECTOR, _aligned_malloc: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
#pragma once

#include "ID3D11Device.h"
#include "TexMetadata.h"

#include <cstddef>
#include <cstdint>

namespace DirectX
{
// The library has the three row helpers in the same source file as _Convert, where they are seen not to throw; the units of other source files declare them without that.
// noexcept: the image opens no cleanup state at the calls of this helper in _Convert, although the scratch row is alive there
bool _LoadScanline(XMVECTOR* pDestination, std::size_t count, const void* pSource, std::size_t size, DXGI_FORMAT format) noexcept;  // external: 0x102c9d0
// noexcept: as for _LoadScanline
bool _StoreScanline(void* pDestination, std::size_t size, DXGI_FORMAT format, const XMVECTOR* pSource, std::size_t count) noexcept;  // external: 0x102e270
// noexcept: as for _LoadScanline
void _ConvertScanline(XMVECTOR* pBuffer, std::size_t count, DXGI_FORMAT outFormat, DXGI_FORMAT inFormat, std::uint32_t flags) noexcept;  // external: 0x1030120

HRESULT _Convert(const Image& srcImage, std::uint32_t filter, const Image& destImage);  // compared: 0x1030bb0
}  // namespace DirectX
