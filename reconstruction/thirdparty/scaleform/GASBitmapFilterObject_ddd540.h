// Source exposure: mixed (thirdparty/scaleform/GASFnCall_d0c840.h and FilterArrayd30970_d30970.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GASEnvironment, GASObject: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
// GFxPlaceObjectUnpackedData, GRenderer and their members: from thirdparty/scaleform/FilterArrayd30970_d30970.h, labelled there
// GASBitmapFilterObject, a_environment, a_filterType, a_mode, filter: GUESS(low) STANDIN; the constructors of the filter objects that scripts make call it with a mode of their own
// Options, kKnockout, kHideObject, UpdateOffset, SetDistance, SetAngle, SetKnockout, SetHideObject, a_distance, a_knockout, a_hideObject, Cosine_15a98e8, Sine_15a98ee, a_angle, record, tenths, twentieths, radians, length: GUESS(low); named after the script properties and the filter modes that go with them
#pragma once

#include <cstddef>
#include <cstdint>

#include "FilterArrayd30970_d30970.h"
#include "GASFnCall_d0c840.h"

// The cosine and the sine of the math library; the merged unmapped/support/FreeFunction_10c0e0.h declares the sine the same way.
float Cosine_15a98e8(float a_angle);  // callee at 0x15a98e8
float Sine_15a98ee(float a_angle);    // callee at 0x15a98ee

// The script object that the objects of the filter classes (blur, glow, drop shadow and so on) share.
// The merged constructors unmapped/support/FreeFunction_de1d90.h and FreeFunction_de5090.h call this one through
// stand-ins that leave out the members and give the parameters other types. So does the merged ScriptFilter_de03d0.h, which
// passes a GASStringContext. Here it is a GASEnvironment, because it goes on to the constructor at 0xd10f50, which the merged
// Ownerd85800_d85800.h declares with one.
class GASBitmapFilterObject : public GASObject
{
public:
    // Options in the first byte of the record, above the kind of the filter.
    enum Options : std::uint8_t
    {
        kKnockout = 0x20,
        kHideObject = 0x40
    };

    GASBitmapFilterObject(GASEnvironment* a_environment, std::uint32_t a_filterType, std::uint32_t a_mode);  // compared: 0xddd540
    ~GASBitmapFilterObject() override;

    // Works out the offset of the effect in pixels. The angle is kept in tenths of a degree, the distance in twentieths of a pixel.
    // forced inline: guess: scripts change the distance and the angle while an effect moves, so the library keeps such a change free of calls.
    __forceinline void UpdateOffset()
    {
        const GFxPlaceObjectUnpackedData::Filter& record = filter;
        const std::int16_t tenths = static_cast<std::int16_t>(record.angle);
        const std::int16_t twentieths = static_cast<std::int16_t>(record.distance);
        const float radians = static_cast<float>(tenths) * 3.1415927F / 1800.0F;
        const float length = static_cast<float>(twentieths);
        const float x = Cosine_15a98e8(radians) * length * 0.05F;
        const float y = Sine_15a98ee(radians) * length * 0.05F;
        filter.blurFilterParams.offset.SetPoint(x, y);
    }

    // Sets how far the effect is moved, in twentieths of a pixel. The offset is kept in step.
    // forced inline: as above
    __forceinline void SetDistance(std::uint16_t a_distance)
    {
        filter.distance = a_distance;
        UpdateOffset();
    }

    // Sets the direction the effect is moved in, in tenths of a degree. The offset is kept in step.
    // forced inline: as above
    __forceinline void SetAngle(std::uint16_t a_angle)
    {
        filter.angle = a_angle;
        UpdateOffset();
    }

    // Sets whether the effect leaves out the area of the object.
    void SetKnockout(bool a_knockout)
    {
        if (a_knockout) {
            filter.filterType |= kKnockout;
            filter.blurFilterParams.mode |= GRenderer::Filter_Knockout;
        } else {
            filter.filterType &= ~kKnockout;
            filter.blurFilterParams.mode &= ~GRenderer::Filter_Knockout;
        }
    }

    // Sets whether only the effect is drawn, without the object.
    void SetHideObject(bool a_hideObject)
    {
        if (a_hideObject) {
            filter.filterType |= kHideObject;
            filter.blurFilterParams.mode |= GRenderer::Filter_HideObject;
        } else {
            filter.filterType &= ~kHideObject;
            filter.blurFilterParams.mode &= ~GRenderer::Filter_HideObject;
        }
    }

    GFxPlaceObjectUnpackedData::Filter filter;  // 68
};
static_assert(offsetof(GASBitmapFilterObject, filter) == 0x68, "GASBitmapFilterObject::filter offset");
static_assert(sizeof(GASBitmapFilterObject) == 0x108, "GASBitmapFilterObject size");
