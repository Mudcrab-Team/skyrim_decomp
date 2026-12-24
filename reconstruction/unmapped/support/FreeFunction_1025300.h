// Source exposure: mixed (community library source: DirectXTex, MIT, also through FreeFunction_1024a90.h, TexMetadata.h, labelled there; its 2012 version 6157187 (Ms-PL) read to see how the game's copy differs; names from the included ID3D11Device.h, MemoryManager.h and FreeFunction_1025650.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: declarations adapted from DirectXTex/DirectXTex.h and DirectXTexTGA.cpp.
// Labels: v2
// DirectX, SaveToTGAFile, SaveToTGAMemory, image, blob, szFile: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// header, convFlags, tga_header, hr, bytesToWrite, bytesWritten, pPixels, hFile, temp, y: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// a_mem: GUESS(low)
// TGA_HEADER, bImageType, wWidth, wHeight, bBitsPerPixel, bDescriptor, TGA_TRUECOLOR, TGA_BLACK_AND_WHITE, TGA_FLAGS_INVERTY, CONV_FLAGS_SWIZZLE, CONV_FLAGS_888: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/FreeFunction_1024a90.h, labelled there
// HRESULT, S_OK, E_FAIL, E_POINTER, E_INVALIDARG, E_OUTOFMEMORY, ERROR_NOT_SUPPORTED, HRESULT_FROM_WIN32, FAILED, LPCWSTR, CreateFileW, WriteFile, GetLastError, GENERIC_WRITE, CREATE_ALWAYS: from unmapped/support/ID3D11Device.h, labelled there
// width, height, format, Image, rowPitch, pixels, Blob, GetBufferPointer, GetBufferSize, ComputePitch, CP_FLAGS_NONE, TEXP_SCANLINE_NONE, _CopyScanline, _SwizzleScanline, ScopedHandle: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); from unmapped/support/TexMetadata.h, labelled there
// MemoryManager, Deallocate, Instance: from bscore/MemoryManager.h, labelled there
// Function1025650: GUESS(low); from unmapped/support/FreeFunction_1025650.h (included by the .cpp), labelled there
#pragma once

#include "FreeFunction_1024a90.h"

namespace DirectX
{
HRESULT SaveToTGAMemory(const Image& image, Blob& blob);  // external: 0x10250e0
HRESULT SaveToTGAFile(const Image& image, LPCWSTR szFile);  // compared: 0x1025300
}  // namespace DirectX
