// Source exposure: mixed (thirdparty/scaleform/GASBitmapFilterObject_ddd540.h and through it GASFnCall_d0c840.h and FilterArrayd30970_d30970.h, thirdparty/scaleform/GASArrayProto_d67a50.h, labelled there; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; no Scaleform SDK source was used; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// GASColorMatrixFilterObject: GUESS(low) STANDIN; the filter class is the one whose global name the merged GASColorMatrixFilterCtorFunction_de5d80.h registers
// GASColorMatrixFilterObject::SetMemberRaw, GASColorMatrixFilterObject::GetMemberRaw, kArrayPrototype, kMatrixSize, a_env, a_name, a_value, a_flags: GUESS(low); the first two are the slots of the script object interface that take a member by name
// GASBitmapFilterObject, filter: from thirdparty/scaleform/GASBitmapFilterObject_ddd540.h, labelled there
// GFxPlaceObjectUnpackedData and its members: from thirdparty/scaleform/FilterArrayd30970_d30970.h, labelled there
// GASEnvironment, GASValue, ASConstString, GASObject, GASGlobalContext and their members: from thirdparty/scaleform/GASFnCall_d0c840.h, labelled there
// GASArrayObject and its members: from thirdparty/scaleform/GASArrayProto_d67a50.h, labelled there
#pragma once

#include "GASArrayProto_d67a50.h"
#include "GASBitmapFilterObject_ddd540.h"

// The script object of a color matrix filter.
class GASColorMatrixFilterObject : public GASBitmapFilterObject
{
public:
    static constexpr std::int32_t kArrayPrototype = 2;  // the array constructor at 0xd6aaf0 asks for the same number
    static constexpr std::int32_t kMatrixSize = 20;     // four rows of five values

    ~GASColorMatrixFilterObject() override;  // declared only
    bool SetMemberRaw(GASEnvironment* a_env, const ASConstString& a_name, const GASValue& a_value, const std::uint8_t& a_flags) override;  // compared: 0xde6140
    bool GetMemberRaw(GASEnvironment* a_env, const ASConstString& a_name, GASValue* a_value) override;                                     // compared: 0xde5630
};
static_assert(sizeof(GASColorMatrixFilterObject) == 0x108, "GASColorMatrixFilterObject size");
