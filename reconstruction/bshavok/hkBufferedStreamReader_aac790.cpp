// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; community declarations through the included header, whose other bodies follow a sibling).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header and below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xaac790 hkBufferedStreamReader::FillBuffer
// CI hash: 0xaac790 ?FillBuffer@hkBufferedStreamReader@@UEAAHH@Z
// kReadAlignment, wanted, total, partial, got: GUESS(low)
// Adapted bodies: none
#include "hkBufferedStreamReader_aac790.h"

namespace
{
    // Reads are made in whole blocks of this many bytes.
    constexpr std::int32_t kReadAlignment = 32;
}

// Reads more bytes from the stream, up to the asked number or the free room; a negative number asks for all of the room.
// Only whole blocks are read, so less than one block asks the stream for nothing.
std::int32_t hkBufferedStreamReader::FillBuffer(std::int32_t a_wanted)
{
    if (!m_stream->isOk()) {
        return 1;
    }
    Functionaac6b0();
    std::int32_t wanted = m_size - m_end;
    if (a_wanted >= 0) {
        wanted = wanted < a_wanted ? wanted : a_wanted;
    }
    std::int32_t total = 0;
    // NOTE: original loops, although a read that gives everything ends the loop and any other read returns.
    while (total < wanted) {
        const std::int32_t partial = wanted & (kReadAlignment - 1);
        // NOTE: original tests for a partial block, although taking away zero would change nothing.
        if (partial != 0) {
            wanted -= partial;
        }
        // NOTE: original reads to the current position, while the end of the held bytes moves on.
        const std::int32_t got = m_stream->read(m_buffer + m_current, wanted);
        m_end += got;
        total += got;
        if (got != wanted) {
            return total == 0 ? 1 : 0;
        }
    }
    return 0;
}
