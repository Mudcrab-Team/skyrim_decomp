// Source exposure: mixed (the pinned image listing; the runtime library's header text for the vector; merged headers).
// Code origin: the vector is the compiler's standard header template; record, texts, allocator base and callees come from merged headers.
// SPDX-License-Identifier: CC0-1.0
// 0x1415c90 std::vector<TextRecord1416050, RecordAllocator_1415c90<TextRecord1416050>>::_Resize
// CI hash: 0x1415c90 ??$_Resize@V<lambda_968f9ba07a41c403ab3eec3d0e1092b3>@@@?$vector@VTextRecord1416050@@V?$RecordAllocator_1415c90@VTextRecord1416050@@@@@std@@AEAAX_KV<lambda_968f9ba07a41c403ab3eec3d0e1092b3>@@@Z
// Adapted bodies: none, the compared body comes from the standard header.
#include "FreeFunction_1415c90.h"

// The program holds this library step as a function of its own.
extern template void Records_1415c90::_Change_array(TextRecord1416050* const, const std::size_t, const std::size_t);  // callee at 0x1416f50

// Resizing with value-initialized records brings in the library step that grows or trims.
template void Records_1415c90::resize(const std::size_t);
