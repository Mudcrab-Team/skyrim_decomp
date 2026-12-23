// Source exposure: mixed (community library source: DirectXTex, MIT, through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; the file-local function is given external linkage.
// Labels: v2
// OptimizeRGB, Swap, fEpsilon, pC3, pD3, pC4, pD4, pPoints, pX, pY, cSteps, cPixels, pIndex, a, b, X, Y: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT)
// DirectX, HDRColorA, g, r: from unmapped/support/HDRColorA.h, labelled there
// AB, Diff, Dir, Mid, Pt, d2X, dX, f, fAB, fABInv, fC, fD, fDir, fDirMax, fDot, fError, fLen, fScale, fSteps, iDir, iDirMax, iIteration, iPoint, iStep, pC, pD, pSteps, temp: COMMUNITY(microsoft/DirectXTex@8fe9c87, MIT); locals as upstream names them
#pragma once

#include <cstdint>

#include "HDRColorA.h"

namespace DirectX
{
float OptimizeRGB(const HDRColorA* const pPoints, HDRColorA* pX, HDRColorA* pY,
                  std::size_t cSteps, std::size_t cPixels, const std::size_t* pIndex);  // compared: 0x1044bf0
}  // namespace DirectX
