// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: Stamped as a twin of matched 0xd928b0 (thirdparty/scaleform/IndexedBufferd928b0_d928b0): source copied, names replaced by placeholders.
// Adapted bodies: none
// 0xe406c0 IndexedBuffere406c0::FindClamped
// CI hash: 0xe406c0 ?FindClamped@IndexedBuffere406c0@@QEAA?AUBufferCursore406c0@@_J@Z
#include "IndexedBuffere406c0_e406c0.h"

// Finds the key and returns a cursor on this buffer, with the index clamped to the valid range.
BufferCursore406c0 IndexedBuffere406c0::FindClamped(std::int64_t key)
{
    BufferCursore406c0 result;
    const std::int64_t found = Functione3e770(key);
    result.owner = this;
    if (found < 0) {
        result.index = 0;
    } else if (static_cast<std::uint64_t>(found) >= size) {
        result.index = size - 1;
    } else {
        result.index = found;
    }
    return result;
}
