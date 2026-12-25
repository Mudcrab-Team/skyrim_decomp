// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xcfd780 GString_cfd780::Append
// Adapted bodies: none.
#include "GString_cfd780.h"

// Return a copy of this string with the other string's text appended.
GString_cfd780 GString_cfd780::Append(const GString_cfd780& other) const
{
    GString_cfd780 result(*this);
    StringData_cfd780* data = result.GetData();
    StringData_cfd780* otherData = other.GetData();
    std::size_t size = data->GetSize();
    std::size_t otherSize = otherData->GetSize();
    std::uint64_t lengthFlag = data->size & otherData->size & StringData_cfd780::kLengthFlag;
    StringData_cfd780* joined = result.AllocDataCopy2_cfdad0(result.GetHeap(), size + otherSize, lengthFlag,
                                                             data->text, size, otherData->text, otherSize);
    result.dataBits = reinterpret_cast<std::uintptr_t>(joined) | result.GetHeapType();
    data->Release();
    return result;
}
