// Near miss: 63.3% | register-schedule
// Source exposure: mixed (local observations, cited community declarations in the included headers and names from the 2013 linker map and CrashLogger PDB).
// Code origin: original reconstruction for the pinned build.
// SPDX-License-Identifier: CC0-1.0
// 0x9bb300 BSStorage::Write
// Owner unresolved: the historical BSStorage::Write candidate conflicts with the CrashLogger SaveStorageWrapper attribution.
// Adapted bodies: none.
// local and parameter names: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
#include "include/9bb300/BSStorage_9bb300.h"

// Write a serialized word, using the buffered fast path when it is available.
template <>
BSStorage::ErrorCode BSStorage::Write(std::uint16_t value)
{
    EndianSwap(value);
    if (bWriteToBuffer && buffer) {
        auto error = Function2fec00(sizeof(value));
        if (error == ErrorCode::kNone) {
            std::memcpy(buffer->curPtr, &value, sizeof(value));
            buffer->curPtr = static_cast<std::uint8_t*>(buffer->curPtr) + sizeof(value);
        }
        return error;
    }
    return Write(sizeof(value), reinterpret_cast<const std::uint8_t*>(&value));
}
