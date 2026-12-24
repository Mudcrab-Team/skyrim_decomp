// Source exposure: mixed (community library source: DirectXTex at 8fe9c87, MIT, also through D3DX_BC6H.h, labelled there; momusdigital/f4_decomp@ac7151ed read to find the library revision; DirectXTex at 6157187 (Ms-PL) read to see what the game's copy lacks; the pinned image listing).
// SPDX-License-Identifier: MIT (DirectXTex, Copyright (c) Microsoft Corporation; full text: licenses/DirectXTex.txt)
// Code origin: adapted from DirectXTex/BC.h and BC6HBC7.cpp; debug checks are left out, and helpers that are not compared here are marked inline. D3DX_BC6H::PerturbOne, OptimizeOne, OptimizeEndPoints and Refine are declared and not reconstructed here.
// Recipe: reconstruction/recipes/o2-fpfast-noeh.json
// Adapted bodies: DirectX::D3DX_BC6H::Decode, DirectX::D3DX_BC6H::Encode, DirectX::D3DX_BC6H::GeneratePaletteQuantized, DirectX::D3DX_BC6H::MapColorsQuantized, DirectX::D3DX_BC6H::QuantizeEndPts, DirectX::D3DX_BC6H::EmitBlock, DirectX::D3DX_BC6H::MapColors, DirectX::D3DX_BC6H::RoughMSE, EncodeParams, IsFixUpOffset, TransformInverse, Norm, FillWithErrorColors, Quantize, DirectX::D3DX_BC6H::Unquantize, FinishUnquantize, GeneratePaletteUnquantized, DirectXTex/BC6HBC7.cpp at 8fe9c87, MIT
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_d_f2.cpp:326 holds the same library text as TransformInverse, D3DX_BC6H::GeneratePaletteQuantized, D3DX_BC6H::AssignIndices, D3DX_BC6H::QuantizeEndPts, D3DX_BC6H::EmitBlock; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d5de10.cpp:41 holds the same library text as Norm, D3DX_BC6H::MapColors; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_c_o2.cpp:121 holds the same library text as D3DX_BC6H::Unquantize; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141d50000_b_o2.cpp:480 holds the same library text as D3DX_BC6H::Encode, D3DX_BC6H::FinishUnquantize, D3DX_BC6H::Decode, IsFixUpOffset, FillWithErrorColors, EncodeParams::EncodeParams; the text here is from DirectXTex
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d5dd00.cpp:58 holds the same library text as D3DX_BC6H::GeneratePaletteUnquantized; the text here is from DirectXTex
// 0x103a9e0 DirectX::D3DX_BC6H::Decode
// CI hash: 0x103a9e0 ?Decode@D3DX_BC6H@DirectX@@QEBAX_NPEAVHDRColorA@2@@Z
// 0x103b290 DirectX::D3DX_BC6H::Encode
// CI hash: 0x103b290 ?Encode@D3DX_BC6H@DirectX@@QEAAX_NQEBVHDRColorA@2@@Z
// 0x103bba0 DirectX::D3DX_BC6H::MapColorsQuantized
// CI hash: 0x103bba0 ?MapColorsQuantized@D3DX_BC6H@DirectX@@AEBAMPEBUEncodeParams@12@QEBVINTColor@2@_KAEBUINTEndPntPair@2@@Z
// 0x103ce40 DirectX::D3DX_BC6H::AssignIndices
// CI hash: 0x103ce40 ?AssignIndices@D3DX_BC6H@DirectX@@AEBAXPEBUEncodeParams@12@QEBUINTEndPntPair@2@QEA_KQEAM@Z
// 0x103d3d0 DirectX::D3DX_BC6H::QuantizeEndPts
// CI hash: 0x103d3d0 ?QuantizeEndPts@D3DX_BC6H@DirectX@@AEBAXPEBUEncodeParams@12@PEAUINTEndPntPair@2@@Z
// 0x103d6f0 DirectX::D3DX_BC6H::EmitBlock
// CI hash: 0x103d6f0 ?EmitBlock@D3DX_BC6H@DirectX@@AEAAXPEBUEncodeParams@12@QEBUINTEndPntPair@2@QEB_K@Z
// 0x103df70 DirectX::D3DX_BC6H::MapColors
// CI hash: 0x103df70 ?MapColors@D3DX_BC6H@DirectX@@AEBAMPEBUEncodeParams@12@_K1PEB_K@Z
// 0x103e2f0 DirectX::D3DX_BC6H::RoughMSE
// CI hash: 0x103e2f0 ?RoughMSE@D3DX_BC6H@DirectX@@AEBAMPEAUEncodeParams@12@@Z
// 0x1043e60 DirectX::D3DX_BC6H::EncodeParams::EncodeParams
// CI hash: 0x1043e60 ??0EncodeParams@D3DX_BC6H@DirectX@@QEAA@QEBVHDRColorA@2@_N@Z
#define NDEBUG
#include "D3DX_BC6H.h"

#include <algorithm>
#include <cstring>
#include <utility>

namespace DirectX
{
// Adds the first end point back to the differences.
inline static void TransformInverse(INTEndPntPair aEndPts[], const LDRColorA& Prec, bool bSigned)
{
    INTColor WrapMask((1 << Prec.r) - 1, (1 << Prec.g) - 1, (1 << Prec.b) - 1);
    aEndPts[0].B += aEndPts[0].A; aEndPts[0].B &= WrapMask;
    aEndPts[1].A += aEndPts[0].A; aEndPts[1].A &= WrapMask;
    aEndPts[1].B += aEndPts[0].A; aEndPts[1].B &= WrapMask;
    if(bSigned)
    {
        aEndPts[0].B.SignExtend(Prec);
        aEndPts[1].A.SignExtend(Prec);
        aEndPts[1].B.SignExtend(Prec);
    }
}

// The sum of the squared differences of the three channels.
inline static float Norm(const INTColor& a, const INTColor& b)
{
    float dr = float(a.r) - float(b.r);
    float dg = float(a.g) - float(b.g);
    float db = float(a.b) - float(b.b);
    return dr * dr + dg * dg + db * db;
}

// Packs 16 colours into the block, trying every mode and its likeliest shapes.
void D3DX_BC6H::Encode(bool bSigned, const HDRColorA* const pIn)
{
    EncodeParams EP(pIn, bSigned);

    for(EP.uMode = 0; EP.uMode < (sizeof(ms_aInfo) / sizeof(ms_aInfo[0])) && EP.fBestErr > 0; ++EP.uMode)
    {
        const std::uint8_t uShapes = ms_aInfo[EP.uMode].uPartitions ? 32 : 1;
        // Number of rough cases to look at. reasonable values of this are 1, uShapes/4, and uShapes
        // uShapes/4 gets nearly all the cases; you can increase that a bit (say by 3 or 4) if you really want to squeeze the last bit out
        const std::size_t uItems = std::max<std::size_t>(1, uShapes >> 2);
        float afRoughMSE[BC6H_MAX_SHAPES];
        std::uint8_t auShape[BC6H_MAX_SHAPES];

        // pick the best uItems shapes and refine these.
        for(EP.uShape = 0; EP.uShape < uShapes; ++EP.uShape)
        {
            std::size_t uShape = EP.uShape;
            afRoughMSE[uShape] = RoughMSE(&EP);
            auShape[uShape] = static_cast<std::uint8_t>(uShape);
        }

        // Bubble up the first uItems items
        for(std::size_t i = 0; i < uItems; i++)
        {
            for(std::size_t j = i + 1; j < uShapes; j++)
            {
                if(afRoughMSE[i] > afRoughMSE[j])
                {
                    std::swap(afRoughMSE[i], afRoughMSE[j]);
                    std::swap(auShape[i], auShape[j]);
                }
            }
        }

        for(std::size_t i = 0; i < uItems && EP.fBestErr > 0; i++)
        {
            EP.uShape = auShape[i];
            Refine(&EP);
        }
    }
}

// Narrows a 16-bit scale value to prec bits.
inline int D3DX_BC6H::Quantize(int iValue, int prec, bool bSigned)
{
    // didn't bother to make it work for 1
    int q, s = 0;
    if(bSigned)
    {
        if(iValue < 0)
        {
            s = 1;
            iValue = -iValue;
        }
        q = (prec >= 16) ? iValue : (iValue << (prec-1)) / (F16MAX+1);
        if(s)
            q = -q;
    }
    else
    {
        q = (prec >= 15) ? iValue : (iValue << prec) / (F16MAX+1);
    }

    return q;
}

// Widens a value of uBitsPerComp bits to the 16-bit scale.
// NOTE: not compared here; it stands in view for the functions that call it.
inline int D3DX_BC6H::Unquantize(int comp, std::uint8_t uBitsPerComp, bool bSigned)
{
    int unq = 0, s = 0;
    if(bSigned)
    {
        if(uBitsPerComp >= 16)
        {
            unq = comp;
        }
        else
        {
            if(comp < 0)
            {
                s = 1;
                comp = -comp;
            }

            if(comp == 0) unq = 0;
            else if(comp >= ((1 << (uBitsPerComp - 1)) - 1)) unq = 0x7FFF;
            else unq = ((comp << 15) + 0x4000) >> (uBitsPerComp-1);

            if(s) unq = -unq;
        }
    }
    else
    {
        if(uBitsPerComp >= 15) unq = comp;
        else if(comp == 0) unq = 0;
        else if(comp == ((1 << uBitsPerComp) - 1)) unq = 0xFFFF;
        else unq = ((comp << 16) + 0x8000) >> uBitsPerComp;
    }

    return unq;
}

// Scales an interpolated value by 31/32 when signed and 31/64 when not.
inline int D3DX_BC6H::FinishUnquantize(int comp, bool bSigned)
{
    if(bSigned)
    {
        return (comp < 0) ? -(((-comp) * 31) >> 5) : (comp * 31) >> 5;  // scale the magnitude by 31/32
    }
    else
    {
        return (comp * 31) >> 6;                                        // scale the magnitude by 31/64
    }
}

// Fills the palette between two quantized end points.
// NOTE: not compared here; it stands in view for the functions that call it.
inline void D3DX_BC6H::GeneratePaletteQuantized(const EncodeParams* pEP, const INTEndPntPair& endPts, INTColor aPalette[]) const
{
    const std::size_t uIndexPrec = ms_aInfo[pEP->uMode].uIndexPrec;
    const std::size_t uNumIndices = std::size_t(1) << uIndexPrec;
    const LDRColorA& Prec = ms_aInfo[pEP->uMode].RGBAPrec[0][0];

    // scale endpoints
    INTEndPntPair unqEndPts;
    unqEndPts.A.r = Unquantize(endPts.A.r, Prec.r, pEP->bSigned);
    unqEndPts.A.g = Unquantize(endPts.A.g, Prec.g, pEP->bSigned);
    unqEndPts.A.b = Unquantize(endPts.A.b, Prec.b, pEP->bSigned);
    unqEndPts.B.r = Unquantize(endPts.B.r, Prec.r, pEP->bSigned);
    unqEndPts.B.g = Unquantize(endPts.B.g, Prec.g, pEP->bSigned);
    unqEndPts.B.b = Unquantize(endPts.B.b, Prec.b, pEP->bSigned);

    // interpolate
    const int* aWeights = nullptr;
    switch(uIndexPrec)
    {
    case 3: aWeights = g_aWeights3; break;
    case 4: aWeights = g_aWeights4; break;
    default:
        for(std::size_t i = 0; i < uNumIndices; ++i)
        {
            aPalette[i] = INTColor(0,0,0);
        }
        return;
    }

    for (std::size_t i = 0; i < uNumIndices; ++i)
    {
        aPalette[i].r = FinishUnquantize(
            (unqEndPts.A.r * (BC67_WEIGHT_MAX - aWeights[i]) + unqEndPts.B.r * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT,
            pEP->bSigned);
        aPalette[i].g = FinishUnquantize(
            (unqEndPts.A.g * (BC67_WEIGHT_MAX - aWeights[i]) + unqEndPts.B.g * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT,
            pEP->bSigned);
        aPalette[i].b = FinishUnquantize(
            (unqEndPts.A.b * (BC67_WEIGHT_MAX - aWeights[i]) + unqEndPts.B.b * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT,
            pEP->bSigned);
    }
}

// Sums the error of the colours against the palette of the end points.
float D3DX_BC6H::MapColorsQuantized(const EncodeParams* pEP, const INTColor aColors[], std::size_t np, const INTEndPntPair &endPts) const
{
    const std::uint8_t uIndexPrec = ms_aInfo[pEP->uMode].uIndexPrec;
    const std::uint8_t uNumIndices = 1 << uIndexPrec;
    INTColor aPalette[BC6H_MAX_INDICES];
    GeneratePaletteQuantized(pEP, endPts, aPalette);

    float fTotErr = 0;
    for(std::size_t i = 0; i < np; ++i)
    {
        float fBestErr = Norm(aColors[i], aPalette[0]);

        for(int j = 1; j < uNumIndices && fBestErr > 0; ++j)
        {
            float fErr = Norm(aColors[i], aPalette[j]);
            if(fErr > fBestErr) break;     // error increased, so we're done searching
            if(fErr < fBestErr) fBestErr = fErr;
        }
        fTotErr += fBestErr;
    }
    return fTotErr;
}

// Gives each pixel a palette entry of its region, stopping the search when the error rises, and sums the error of each region.
void D3DX_BC6H::AssignIndices(const EncodeParams* pEP, const INTEndPntPair aEndPts[], std::size_t aIndices[], float aTotErr[]) const
{
    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;
    const std::uint8_t uNumIndices = 1 << ms_aInfo[pEP->uMode].uIndexPrec;

    INTColor aPalette[BC6H_MAX_REGIONS][BC6H_MAX_INDICES];

    for(std::size_t p = 0; p <= uPartitions; ++p)
    {
        GeneratePaletteQuantized(pEP, aEndPts[p], aPalette[p]);
        aTotErr[p] = 0;
    }

    for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
    {
        const std::uint8_t uRegion = g_aPartitionTable[uPartitions][pEP->uShape][i];
        float fBestErr = Norm(pEP->aIPixels[i], aPalette[uRegion][0]);
        aIndices[i] = 0;

        for(std::uint8_t j = 1; j < uNumIndices && fBestErr > 0; ++j)
        {
            float fErr = Norm(pEP->aIPixels[i], aPalette[uRegion][j]);
            if(fErr > fBestErr) break;
            if(fErr < fBestErr)
            {
                fBestErr = fErr;
                aIndices[i] = j;
            }
        }
        aTotErr[uRegion] += fBestErr;
    }
}

// Narrows the unquantized end points to the mode's precisions.
void D3DX_BC6H::QuantizeEndPts(const EncodeParams* pEP, INTEndPntPair* aQntEndPts) const
{
    const INTEndPntPair* aUnqEndPts = pEP->aUnqEndPts[pEP->uShape];
    const LDRColorA& Prec = ms_aInfo[pEP->uMode].RGBAPrec[0][0];
    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;

    for(std::size_t p = 0; p <= uPartitions; ++p)
    {
        aQntEndPts[p].A.r = Quantize(aUnqEndPts[p].A.r, Prec.r, pEP->bSigned);
        aQntEndPts[p].A.g = Quantize(aUnqEndPts[p].A.g, Prec.g, pEP->bSigned);
        aQntEndPts[p].A.b = Quantize(aUnqEndPts[p].A.b, Prec.b, pEP->bSigned);
        aQntEndPts[p].B.r = Quantize(aUnqEndPts[p].B.r, Prec.r, pEP->bSigned);
        aQntEndPts[p].B.g = Quantize(aUnqEndPts[p].B.g, Prec.g, pEP->bSigned);
        aQntEndPts[p].B.b = Quantize(aUnqEndPts[p].B.b, Prec.b, pEP->bSigned);
    }
}

// Writes the header and the indices into the block.
void D3DX_BC6H::EmitBlock(const EncodeParams* pEP, const INTEndPntPair aEndPts[], const std::size_t aIndices[])
{
    const std::uint8_t uRealMode = ms_aInfo[pEP->uMode].uMode;
    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;
    const std::uint8_t uIndexPrec = ms_aInfo[pEP->uMode].uIndexPrec;
    const std::size_t uHeaderBits = uPartitions > 0 ? 82 : 65;
    const ModeDescriptor* desc = ms_aDesc[pEP->uMode];
    std::size_t uStartBit = 0;

    while(uStartBit < uHeaderBits)
    {
        switch(desc[uStartBit].m_eField)
        {
        case M:  SetBit(uStartBit, std::uint8_t(uRealMode >> desc[uStartBit].m_uBit) & 0x01); break;
        case D:  SetBit(uStartBit, std::uint8_t(pEP->uShape >> desc[uStartBit].m_uBit) & 0x01); break;
        case RW: SetBit(uStartBit, std::uint8_t(aEndPts[0].A.r >> desc[uStartBit].m_uBit) & 0x01); break;
        case RX: SetBit(uStartBit, std::uint8_t(aEndPts[0].B.r >> desc[uStartBit].m_uBit) & 0x01); break;
        case RY: SetBit(uStartBit, std::uint8_t(aEndPts[1].A.r >> desc[uStartBit].m_uBit) & 0x01); break;
        case RZ: SetBit(uStartBit, std::uint8_t(aEndPts[1].B.r >> desc[uStartBit].m_uBit) & 0x01); break;
        case GW: SetBit(uStartBit, std::uint8_t(aEndPts[0].A.g >> desc[uStartBit].m_uBit) & 0x01); break;
        case GX: SetBit(uStartBit, std::uint8_t(aEndPts[0].B.g >> desc[uStartBit].m_uBit) & 0x01); break;
        case GY: SetBit(uStartBit, std::uint8_t(aEndPts[1].A.g >> desc[uStartBit].m_uBit) & 0x01); break;
        case GZ: SetBit(uStartBit, std::uint8_t(aEndPts[1].B.g >> desc[uStartBit].m_uBit) & 0x01); break;
        case BW: SetBit(uStartBit, std::uint8_t(aEndPts[0].A.b >> desc[uStartBit].m_uBit) & 0x01); break;
        case BX: SetBit(uStartBit, std::uint8_t(aEndPts[0].B.b >> desc[uStartBit].m_uBit) & 0x01); break;
        case BY: SetBit(uStartBit, std::uint8_t(aEndPts[1].A.b >> desc[uStartBit].m_uBit) & 0x01); break;
        case BZ: SetBit(uStartBit, std::uint8_t(aEndPts[1].B.b >> desc[uStartBit].m_uBit) & 0x01); break;
        default:
            break;
        }
    }

    for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
    {
        if(IsFixUpOffset(ms_aInfo[pEP->uMode].uPartitions, pEP->uShape, i))
            SetBits(uStartBit, uIndexPrec - 1, static_cast<std::uint8_t>( aIndices[i] ));
        else
            SetBits(uStartBit, uIndexPrec, static_cast<std::uint8_t>( aIndices[i] ));
    }
}

// Fills the palette between two unquantized end points.
inline void D3DX_BC6H::GeneratePaletteUnquantized(const EncodeParams* pEP, std::size_t uRegion, INTColor aPalette[])
{
    const INTEndPntPair& endPts = pEP->aUnqEndPts[pEP->uShape][uRegion];
    const std::uint8_t uIndexPrec = ms_aInfo[pEP->uMode].uIndexPrec;
    const std::uint8_t uNumIndices = 1 << uIndexPrec;

    const int* aWeights = nullptr;
    switch(uIndexPrec)
    {
    case 3: aWeights = g_aWeights3; break;
    case 4: aWeights = g_aWeights4; break;
    default:
        for(std::size_t i = 0; i < uNumIndices; ++i)
        {
            aPalette[i] = INTColor(0,0,0);
        }
        return;
    }

    for(std::size_t i = 0; i < uNumIndices; ++i)
    {
        aPalette[i].r = (endPts.A.r * (BC67_WEIGHT_MAX - aWeights[i]) + endPts.B.r * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT;
        aPalette[i].g = (endPts.A.g * (BC67_WEIGHT_MAX - aWeights[i]) + endPts.B.g * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT;
        aPalette[i].b = (endPts.A.b * (BC67_WEIGHT_MAX - aWeights[i]) + endPts.B.b * aWeights[i] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT;
    }
}

// Sums the error of some pixels against a region's palette.
float D3DX_BC6H::MapColors(const EncodeParams* pEP, std::size_t uRegion, std::size_t np, const std::size_t* auIndex) const
{
    const std::uint8_t uIndexPrec = ms_aInfo[pEP->uMode].uIndexPrec;
    const std::uint8_t uNumIndices = 1 << uIndexPrec;
    INTColor aPalette[BC6H_MAX_INDICES];
    GeneratePaletteUnquantized(pEP, uRegion, aPalette);

    float fTotalErr = 0.0f;
    for(std::size_t i = 0; i < np; ++i)
    {
        float fBestErr = Norm(pEP->aIPixels[auIndex[i]], aPalette[0]);
        for(std::uint8_t j = 1; j < uNumIndices && fBestErr > 0.0f; ++j)
        {
            float fErr = Norm(pEP->aIPixels[auIndex[i]], aPalette[j]);
            if(fErr > fBestErr) break;      // error increased, so we're done searching
            if(fErr < fBestErr) fBestErr = fErr;
        }
        fTotalErr += fBestErr;
    }

    return fTotalErr;
}

// Finds end points for the current shape and estimates their error.
float D3DX_BC6H::RoughMSE(EncodeParams* pEP) const
{
    INTEndPntPair* aEndPts = pEP->aUnqEndPts[pEP->uShape];

    const std::uint8_t uPartitions = ms_aInfo[pEP->uMode].uPartitions;

    std::size_t auPixIdx[NUM_PIXELS_PER_BLOCK];

    float fError = 0.0f;
    for(std::size_t p = 0; p <= uPartitions; ++p)
    {
        std::size_t np = 0;
        for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
        {
            if(g_aPartitionTable[uPartitions][pEP->uShape][i] == p)
            {
                auPixIdx[np++] = i;
            }
        }

        // handle simple cases
        if(np == 1)
        {
            const INTColor& c = pEP->aIPixels[auPixIdx[0]];
            aEndPts[p].A = c;
            aEndPts[p].B = c;
            continue;
        }
        else if(np == 2)
        {
            aEndPts[p].A = pEP->aIPixels[auPixIdx[0]];
            aEndPts[p].B = pEP->aIPixels[auPixIdx[1]];
            continue;
        }

        HDRColorA epA, epB;
        OptimizeRGB(pEP->aHDRPixels, &epA, &epB, 4, np, auPixIdx);
        aEndPts[p].A.Set(epA, pEP->bSigned);
        aEndPts[p].B.Set(epB, pEP->bSigned);
        if(pEP->bSigned)
        {
            aEndPts[p].A.Clamp(-F16MAX, F16MAX);
            aEndPts[p].B.Clamp(-F16MAX, F16MAX);
        }
        else
        {
            aEndPts[p].A.Clamp(0, F16MAX);
            aEndPts[p].B.Clamp(0, F16MAX);
        }

        fError += MapColors(pEP, p, np, auPixIdx);
    }

    return fError;
}

// Unpacks the block into 16 colours.
void D3DX_BC6H::Decode(bool bSigned, HDRColorA* pOut) const
{
    std::size_t uStartBit = 0;
    std::uint8_t uMode = GetBits(uStartBit, 2);
    if(uMode != 0x00 && uMode != 0x01)
    {
        uMode = (GetBits(uStartBit, 3) << 2) | uMode;
    }

    if ( ms_aModeToInfo[uMode] >= 0 )
    {
        const ModeDescriptor* desc = ms_aDesc[ms_aModeToInfo[uMode]];

        const ModeInfo& info = ms_aInfo[ms_aModeToInfo[uMode]];

        INTEndPntPair aEndPts[BC6H_MAX_REGIONS];
        memset(aEndPts, 0, BC6H_MAX_REGIONS * 2 * sizeof(INTColor));
        std::uint32_t uShape = 0;

        // Read header
        const std::size_t uHeaderBits = info.uPartitions > 0 ? 82 : 65;
        while(uStartBit < uHeaderBits)
        {
            std::size_t uCurBit = uStartBit;
            if(GetBit(uStartBit))
            {
                switch(desc[uCurBit].m_eField)
                {
                case D:  uShape |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case RW: aEndPts[0].A.r |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case RX: aEndPts[0].B.r |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case RY: aEndPts[1].A.r |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case RZ: aEndPts[1].B.r |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case GW: aEndPts[0].A.g |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case GX: aEndPts[0].B.g |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case GY: aEndPts[1].A.g |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case GZ: aEndPts[1].B.g |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case BW: aEndPts[0].A.b |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case BX: aEndPts[0].B.b |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case BY: aEndPts[1].A.b |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                case BZ: aEndPts[1].B.b |= 1 << std::uint32_t(desc[uCurBit].m_uBit); break;
                default:
                    {
                        FillWithErrorColors( pOut );
                        return;
                    }
                }
            }
        }

        // Sign extend necessary end points
        if(bSigned)
        {
            aEndPts[0].A.SignExtend(info.RGBAPrec[0][0]);
        }
        if(bSigned || info.bTransformed)
        {
            for(std::size_t p = 0; p <= info.uPartitions; ++p)
            {
                if(p != 0)
                {
                    aEndPts[p].A.SignExtend(info.RGBAPrec[p][0]);
                }
                aEndPts[p].B.SignExtend(info.RGBAPrec[p][1]);
            }
        }

        // Inverse transform the end points
        if(info.bTransformed)
        {
            TransformInverse(aEndPts, info.RGBAPrec[0][0], bSigned);
        }

        // Read indices
        for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
        {
            std::size_t uNumBits = IsFixUpOffset(info.uPartitions, uShape, i) ? info.uIndexPrec-1 : info.uIndexPrec;
            if ( uStartBit + uNumBits > 128 )
            {
                FillWithErrorColors( pOut );
                return;
            }
            std::uint8_t uIndex = GetBits(uStartBit, uNumBits);

            if ( uIndex >= ((info.uPartitions > 0) ? 8 : 16) )
            {
                FillWithErrorColors( pOut );
                return;
            }

            std::size_t uRegion = g_aPartitionTable[info.uPartitions][uShape][i];

            // Unquantize endpoints and interpolate
            int r1 = Unquantize(aEndPts[uRegion].A.r, info.RGBAPrec[0][0].r, bSigned);
            int g1 = Unquantize(aEndPts[uRegion].A.g, info.RGBAPrec[0][0].g, bSigned);
            int b1 = Unquantize(aEndPts[uRegion].A.b, info.RGBAPrec[0][0].b, bSigned);
            int r2 = Unquantize(aEndPts[uRegion].B.r, info.RGBAPrec[0][0].r, bSigned);
            int g2 = Unquantize(aEndPts[uRegion].B.g, info.RGBAPrec[0][0].g, bSigned);
            int b2 = Unquantize(aEndPts[uRegion].B.b, info.RGBAPrec[0][0].b, bSigned);
            const int* aWeights = info.uPartitions > 0 ? g_aWeights3 : g_aWeights4;
            INTColor fc;
            fc.r = FinishUnquantize((r1 * (BC67_WEIGHT_MAX - aWeights[uIndex]) + r2 * aWeights[uIndex] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT, bSigned);
            fc.g = FinishUnquantize((g1 * (BC67_WEIGHT_MAX - aWeights[uIndex]) + g2 * aWeights[uIndex] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT, bSigned);
            fc.b = FinishUnquantize((b1 * (BC67_WEIGHT_MAX - aWeights[uIndex]) + b2 * aWeights[uIndex] + std::uint32_t(BC67_WEIGHT_ROUND)) >> BC67_WEIGHT_SHIFT, bSigned);

            PackedVector::HALF rgb[3];
            fc.ToF16(rgb, bSigned);

            pOut[i].r = PackedVector::XMConvertHalfToFloat( rgb[0] );
            pOut[i].g = PackedVector::XMConvertHalfToFloat( rgb[1] );
            pOut[i].b = PackedVector::XMConvertHalfToFloat( rgb[2] );
            pOut[i].a = 1.0f;
        }
    }
    else
    {
        // Per the BC6H format spec, we must return opaque black
        for(std::size_t i = 0; i < NUM_PIXELS_PER_BLOCK; ++i)
        {
            pOut[i] = HDRColorA(0.0f, 0.0f, 0.0f, 1.0f);
        }
    }
}
}  // namespace DirectX
