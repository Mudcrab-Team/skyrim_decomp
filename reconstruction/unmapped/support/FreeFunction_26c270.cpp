// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/o2-fpfast.json
// 0x26c270 Function26c270
// CI hash: 0x26c270 ?Function26c270@@YAXAEBUShaderForm_26c270@@AEAUShaderMaterial_26c270@@PEBUEffectContext_26c270@@PEAVNiTexture_26c270@@33@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403116d0.cpp:1
// Adapted bodies: Function26c270, from src/f4global/f4g_1403116d0.cpp (0x1403116d0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_26c270.h"

// Fills the material of an effect from the shader form: textures, colours, blend settings and options.
void Function26c270(const ShaderForm_26c270& form, ShaderMaterial_26c270& material, const EffectContext_26c270* context, NiTexture_26c270* fillTexture,
                    NiTexture_26c270* holesTexture, NiTexture_26c270* paletteTexture)
{
    std::uint32_t fill = form.fillColor;
    std::uint32_t edge = form.edgeColor;
    if (fillTexture) {
        setTexture_26c270(material.fillTexture, fillTexture);
    } else {
        setTexture_26c270(material.fillTexture, g_pointer3336440);
    }
    if ((form.flag(1) || form.flag(2)) && !paletteTexture) {
        paletteTexture = reinterpret_cast<NiTexture_26c270*>(g_defaultTexture3336448);
    }
    if (paletteTexture) {
        setTexture_26c270(material.paletteTexture, paletteTexture);
    }
    if (holesTexture) {
        setTexture_26c270(material.holesTexture, holesTexture);
    }
    const float channelScale = 1.0f / 255.0f;
    material.fill = Color_26c270(red_26c270(fill), green_26c270(fill), blue_26c270(fill), 0.0f) * channelScale;
    // NOTE: original stores the edge colour here and stores it again at the end.
    material.edge = Color_26c270(red_26c270(edge), green_26c270(edge), blue_26c270(edge), 0.0f) * channelScale;
    material.fillLevel = form.fillFadeIn == 0.0f && form.fillHold == 0.0f ? form.fillAlpha : 0.0f;
    material.edgeLevel = form.edgeFadeIn == 0.0f && form.edgeHold == 0.0f ? form.edgeAlpha : 0.0f;
    material.offset = NiPoint2_26c270(0.0f, 0.0f);
    material.scaleU = form.scaleU;
    material.scaleV = form.scaleV;
    material.edgeFalloff = form.edgeFalloff;
    if (context) {
        material.diameter = context->radius * 2.0f;
    }
    material.sourceBlend = g_table_207ac08[form.sourceBlend];
    material.destinationBlend = g_table_207ac08[form.destinationBlend];
    material.depthCompare = g_table_207ac38[form.depthCompare];
    const std::uint32_t threshold = static_cast<std::uint32_t>(form.alphaTest);
    material.alphaTest = static_cast<std::uint8_t>(threshold);
    material.option1 = form.flag(1);
    material.option2 = form.flag(2);
    material.option6 = form.flag(6);
    material.option7 = form.flag(7);
    material.option8 = form.flag(8);
    material.option9 = form.flag(9);
    if (form.flag(4)) {
        material.edge = Color_26c270(red_26c270(edge) - 255.0f, green_26c270(edge) - 255.0f, blue_26c270(edge) - 255.0f, 0.0f) * channelScale;
    } else {
        material.edge = Color_26c270(red_26c270(edge), green_26c270(edge), blue_26c270(edge), 0.0f) * channelScale;
    }
}
