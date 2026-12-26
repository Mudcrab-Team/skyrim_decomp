// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, here and through unmapped/support/D3DX_BC7.h, labelled there; sibling decompilation; the pinned image listing).
// Code origin: adapted from DirectXTex/BC6HBC7.cpp; debug checks are left out; adapted bodies: DirectX::D3DX_BC7::MapColors.
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// 0x10430c0 DirectX::D3DX_BC7::MapColors
// CI hash: 0x10430c0 ?MapColors@D3DX_BC7@DirectX@@AEBAMPEBUEncodeParams@12@QEBVLDRColorA@2@_K2AEBULDREndPntPair@2@M@Z
// Adapted bodies: DirectX::D3DX_BC7::MapColors, from DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d61e60.cpp holds the same library text as D3DX_BC7::MapColors; the text here is from DirectXTex.
#include "D3DX_BC7_10430c0.h"

#include <cfloat>

namespace DirectX
{

// Returns the summed error of the colours against the palette of the end points, or FLT_MAX once it exceeds fMinErr.
float D3DX_BC7::MapColors(const EncodeParams* pEP, const LDRColorA aColors[], std::size_t np, std::size_t uIndexMode,
                          const LDREndPntPair& endPts, float fMinErr) const
{
    const std::uint8_t uIndexPrec = uIndexMode ? ms_aInfo[pEP->uMode].uIndexPrec2 : ms_aInfo[pEP->uMode].uIndexPrec;
    const std::uint8_t uIndexPrec2 = uIndexMode ? ms_aInfo[pEP->uMode].uIndexPrec : ms_aInfo[pEP->uMode].uIndexPrec2;
    LDRColorA aPalette[BC7_MAX_INDICES];
    float fTotalErr = 0.0f;

    GeneratePaletteQuantized(pEP, uIndexMode, endPts, aPalette);
    for (std::size_t i = 0; i < np; ++i)
    {
        fTotalErr += ComputeError(aColors[i], aPalette, uIndexPrec, uIndexPrec2, nullptr, nullptr);
        if (fTotalErr > fMinErr)
        {
            fTotalErr = FLT_MAX;
            break;
        }
    }

    return fTotalErr;
}

}  // namespace DirectX
