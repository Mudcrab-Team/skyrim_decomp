// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned-image analysis and community boundary metadata).
// Code origin: original reconstruction from pinned-image container patterns. Adapted bodies: none.
// Container helper callees, strides, offsets and unwind targets: OBSERVED
// Boundary source: CRASHLOGGER_PDB(59818@2026.10.24)
// Helper types, member names and stand-in layouts: GUESS(low) STANDIN
// 0x124abf0 EhBSTSmallArrayAppend3::Host_124abf0::Append
// CI hash: 0x124abf0 ?Append@Host_124abf0@EhBSTSmallArrayAppend3@@QEAAIXZ
// 0x14a1620 EhBSTSmallArrayAppend3::Host_14a1620::Append
// CI hash: 0x14a1620 ?Append@Host_14a1620@EhBSTSmallArrayAppend3@@QEAAIXZ
#include "EhBSTSmallArrayAppend3.h"

// Append slot for 0xa8-byte element in BSTSmallArray (base +0x2a8).
std::uint32_t EhBSTSmallArrayAppend3::Host_124abf0::Append()
{
    Functor f(this);
    return base.AppendIndex(f, capacityFlags & 0x7FFFFFFFu, 0xa8u);
}

// Append slot for 0x10-byte element in BSTSmallArray (base +0x38).
std::uint32_t EhBSTSmallArrayAppend3::Host_14a1620::Append()
{
    Functor f(this);
    return base.AppendIndex(f, capacityFlags & 0x7FFFFFFFu, 0x10u);
}

