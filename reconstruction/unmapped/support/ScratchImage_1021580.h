// Source exposure: mixed (community library source: DirectXTex, MIT, through TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included ID3D11Device.h and FreeFunction_1021e50.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: original; it only brings in the shared declarations. ScratchImage::Initialize3DFromImages is declared in TexMetadata.h.
// ScratchImage: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// fmt, images, nimages: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DirectX, TexMetadata, width, height, depth, arraySize, mipLevels, miscFlags, format, dimension, Image, rowPitch, pixels, Initialize3D, Initialize3DFromImages, Release, _nimages, _size, _metadata, _image, _memory, IsValid, ComputePitch, TEX_DIMENSION_TEXTURE1D, TEX_DIMENSION_TEXTURE2D, TEX_DIMENSION_TEXTURE3D, CP_FLAGS_NONE, TEXP_SCANLINE_NONE, _SetupImageArray, _CalculateMipLevels3D, _CopyScanline: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// S_OK, E_FAIL, E_POINTER, E_INVALIDARG, E_OUTOFMEMORY, FAILED, DXGI_FORMAT: from unmapped/support/ID3D11Device.h, labelled there
// Function1021e50: GUESS(low); from unmapped/support/FreeFunction_1021e50.h (included by the .cpp), labelled there
#pragma once

#include "TexMetadata.h"
