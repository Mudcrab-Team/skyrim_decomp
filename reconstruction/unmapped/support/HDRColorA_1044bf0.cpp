// Source exposure: mixed (community library source: DirectXTex, MIT, through HDRColorA.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; the file-local function is given external linkage.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::OptimizeRGB, Swap, DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/fnv_decomp@2b07cb3 src/havok/physics/collide/dispatch/broadphase/hkptypedbroadphasedispatcher.cpp:153 holds the same library text as Swap; the text here is from DirectXTex
// Sibling source: momusdigital/f3_decomp@f5bac1b src/havok/physics/collide/dispatch/broadphase/hkptypedbroadphasedispatcher.cpp:161 holds the same library text as Swap; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140786850.cpp:45 holds the same library text as Swap; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d60000_2_f2.cpp:38 holds the same library text as OptimizeRGB; the text here is from DirectXTex
// 0x1044bf0 DirectX::OptimizeRGB
// CI hash: 0x1044bf0 ?OptimizeRGB@DirectX@@YAMQEBVHDRColorA@1@PEAV21@1_K2PEB_K@Z
#include "HDRColorA_1044bf0.h"

#include <cfloat>

namespace DirectX
{
static const float fEpsilon = (0.25f / 64.0f) * (0.25f / 64.0f);
static const float pC3[] = { 2.0f/2.0f, 1.0f/2.0f, 0.0f/2.0f };
static const float pD3[] = { 0.0f/2.0f, 1.0f/2.0f, 2.0f/2.0f };
static const float pC4[] = { 3.0f/3.0f, 2.0f/3.0f, 1.0f/3.0f, 0.0f/3.0f };
static const float pD4[] = { 0.0f/3.0f, 1.0f/3.0f, 2.0f/3.0f, 3.0f/3.0f };

// Swaps two values.
template< class T >
inline static void Swap( T& a, T& b )
{
    T temp = a;
    a = b;
    b = temp;
}

// Writes two end colours for the pixels listed in pIndex and a palette of cSteps steps: the corners of the box around them,
// refined by up to 8 Newton steps. Returns 0 when the box diagonal is very short and FLT_MAX otherwise.
float OptimizeRGB(const HDRColorA* const pPoints,
                         HDRColorA* pX, HDRColorA* pY,
                         std::size_t cSteps, std::size_t cPixels, const std::size_t* pIndex)
{
    float fError = FLT_MAX;
    const float *pC = (3 == cSteps) ? pC3 : pC4;
    const float *pD = (3 == cSteps) ? pD3 : pD4;

    HDRColorA X(1.0f, 1.0f, 1.0f, 0.0f);
    HDRColorA Y(0.0f, 0.0f, 0.0f, 0.0f);

    for(std::size_t iPoint = 0; iPoint < cPixels; iPoint++)
    {
        if(pPoints[pIndex[iPoint]].r < X.r) X.r = pPoints[pIndex[iPoint]].r;
        if(pPoints[pIndex[iPoint]].g < X.g) X.g = pPoints[pIndex[iPoint]].g;
        if(pPoints[pIndex[iPoint]].b < X.b) X.b = pPoints[pIndex[iPoint]].b;
        if(pPoints[pIndex[iPoint]].r > Y.r) Y.r = pPoints[pIndex[iPoint]].r;
        if(pPoints[pIndex[iPoint]].g > Y.g) Y.g = pPoints[pIndex[iPoint]].g;
        if(pPoints[pIndex[iPoint]].b > Y.b) Y.b = pPoints[pIndex[iPoint]].b;
    }

    HDRColorA AB;
    AB.r = Y.r - X.r;
    AB.g = Y.g - X.g;
    AB.b = Y.b - X.b;

    float fAB = AB.r * AB.r + AB.g * AB.g + AB.b * AB.b;

    if(fAB < FLT_MIN)
    {
        pX->r = X.r; pX->g = X.g; pX->b = X.b;
        pY->r = Y.r; pY->g = Y.g; pY->b = Y.b;
        return 0.0f;
    }

    float fABInv = 1.0f / fAB;

    HDRColorA Dir;
    Dir.r = AB.r * fABInv;
    Dir.g = AB.g * fABInv;
    Dir.b = AB.b * fABInv;

    HDRColorA Mid;
    Mid.r = (X.r + Y.r) * 0.5f;
    Mid.g = (X.g + Y.g) * 0.5f;
    Mid.b = (X.b + Y.b) * 0.5f;

    float fDir[4];
    fDir[0] = fDir[1] = fDir[2] = fDir[3] = 0.0f;

    for(std::size_t iPoint = 0; iPoint < cPixels; iPoint++)
    {
        HDRColorA Pt;
        Pt.r = (pPoints[pIndex[iPoint]].r - Mid.r) * Dir.r;
        Pt.g = (pPoints[pIndex[iPoint]].g - Mid.g) * Dir.g;
        Pt.b = (pPoints[pIndex[iPoint]].b - Mid.b) * Dir.b;

        float f;
        f = Pt.r + Pt.g + Pt.b; fDir[0] += f * f;
        f = Pt.r + Pt.g - Pt.b; fDir[1] += f * f;
        f = Pt.r - Pt.g + Pt.b; fDir[2] += f * f;
        f = Pt.r - Pt.g - Pt.b; fDir[3] += f * f;
    }

    float fDirMax = fDir[0];
    std::size_t  iDirMax = 0;

    for(std::size_t iDir = 1; iDir < 4; iDir++)
    {
        if(fDir[iDir] > fDirMax)
        {
            fDirMax = fDir[iDir];
            iDirMax = iDir;
        }
    }

    if(iDirMax & 2) Swap( X.g, Y.g );
    if(iDirMax & 1) Swap( X.b, Y.b );

    if(fAB < 1.0f / 4096.0f)
    {
        pX->r = X.r; pX->g = X.g; pX->b = X.b;
        pY->r = Y.r; pY->g = Y.g; pY->b = Y.b;
        return 0.0f;
    }

    float fSteps = (float) (cSteps - 1);

    for(std::size_t iIteration = 0; iIteration < 8; iIteration++)
    {
        HDRColorA pSteps[4];

        for(std::size_t iStep = 0; iStep < cSteps; iStep++)
        {
            pSteps[iStep].r = X.r * pC[iStep] + Y.r * pD[iStep];
            pSteps[iStep].g = X.g * pC[iStep] + Y.g * pD[iStep];
            pSteps[iStep].b = X.b * pC[iStep] + Y.b * pD[iStep];
        }

        Dir.r = Y.r - X.r;
        Dir.g = Y.g - X.g;
        Dir.b = Y.b - X.b;

        float fLen = (Dir.r * Dir.r + Dir.g * Dir.g + Dir.b * Dir.b);

        if(fLen < (1.0f / 4096.0f))
            break;

        float fScale = fSteps / fLen;

        Dir.r *= fScale;
        Dir.g *= fScale;
        Dir.b *= fScale;

        float d2X = 0.0f, d2Y = 0.0f;
        HDRColorA dX(0.0f, 0.0f, 0.0f, 0.0f), dY(0.0f, 0.0f, 0.0f, 0.0f);

        for(std::size_t iPoint = 0; iPoint < cPixels; iPoint++)
        {
            float fDot = (pPoints[pIndex[iPoint]].r - X.r) * Dir.r +
                (pPoints[pIndex[iPoint]].g - X.g) * Dir.g +
                (pPoints[pIndex[iPoint]].b - X.b) * Dir.b;

            std::size_t iStep;
            if(fDot <= 0.0f)
                iStep = 0;
            // NOTE: original has no else before this test, so for fDot of 0 or less the step comes from converting
            // fDot + 0.5, not from the branch above.
            if(fDot >= fSteps)
                iStep = cSteps - 1;
            else
                iStep = std::size_t(fDot + 0.5f);

            HDRColorA Diff;
            Diff.r = pSteps[iStep].r - pPoints[pIndex[iPoint]].r;
            Diff.g = pSteps[iStep].g - pPoints[pIndex[iPoint]].g;
            Diff.b = pSteps[iStep].b - pPoints[pIndex[iPoint]].b;

            float fC = pC[iStep] * (1.0f / 8.0f);
            float fD = pD[iStep] * (1.0f / 8.0f);

            d2X  += fC * pC[iStep];
            dX.r += fC * Diff.r;
            dX.g += fC * Diff.g;
            dX.b += fC * Diff.b;

            d2Y  += fD * pD[iStep];
            dY.r += fD * Diff.r;
            dY.g += fD * Diff.g;
            dY.b += fD * Diff.b;
        }

        if(d2X > 0.0f)
        {
            float f = -1.0f / d2X;

            X.r += dX.r * f;
            X.g += dX.g * f;
            X.b += dX.b * f;
        }

        if(d2Y > 0.0f)
        {
            float f = -1.0f / d2Y;

            Y.r += dY.r * f;
            Y.g += dY.g * f;
            Y.b += dY.b * f;
        }

        if((dX.r * dX.r < fEpsilon) && (dX.g * dX.g < fEpsilon) && (dX.b * dX.b < fEpsilon) &&
            (dY.r * dY.r < fEpsilon) && (dY.g * dY.g < fEpsilon) && (dY.b * dY.b < fEpsilon))
        {
            break;
        }
    }

    pX->r = X.r; pX->g = X.g; pX->b = X.b;
    pY->r = Y.r; pY->g = Y.g; pY->b = Y.b;
    return fError;
}
}  // namespace DirectX
