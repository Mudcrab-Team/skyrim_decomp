// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0x1509ef0 (bsshader/BSImagespaceShaderBrightPassBlur5_1509ef0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// 0x1509e50 Owner1509e50::Function1509e50
#include "Owner1509e50.h"

// guess: same compiled code as matched 0x1509ef0 apart from relocated fields; its role here is not established.
ShaderDefineList Owner1509e50::Function1509e50() const
{
    ShaderDefineList list;
    list.defines[0].Set(kTapCountMacroName, kTapCount5Value);
    list.defines[1].Set(kBrightPassMacroName, kEmptyMacroValue);
    list.defines[2].Set(kColorRangeMacroName, kEmptyMacroValue);
    list.defines[3].Set(nullptr, nullptr);
    return list;
}
