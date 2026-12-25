// Source exposure: mixed (community headers; CrashLogger PDB names and layouts through hkBufferedStreamReader_aac790.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-root-includes.json
// 0xaac790 hkBufferedStreamReader::Unk_0C
// CI hash: 0xaac790 ?Unk_0C@hkBufferedStreamReader@@UEAA?AW4hkResult@@H@Z
// kReadAlignment, wanted, total, partial, got: GUESS(low)
// Adapted bodies: none
#include "hkBufferedStreamReader_aac790.h"

namespace
{
    // Reads are made in whole blocks of this many bytes.
    constexpr int kReadAlignment = 32;
}

// Fetches at most the asked number of bytes, in whole blocks; a negative number asks for a full buffer.
// NOTE: original loops although one full read already ends it, and tests for a partial block although taking away zero would change nothing.
hkResult hkBufferedStreamReader::Unk_0C(int a_minimum)
{
    if (!stream->IsGood()) {
        return kFailure;
    }
    Functionaac6b0();
    int wanted = buffer.size - buffer.left;
    if (a_minimum >= 0) {
        wanted = wanted < a_minimum ? wanted : a_minimum;
    }
    int total = 0;
    while (total < wanted) {
        const int partial = wanted & (kReadAlignment - 1);
        if (partial) {
            wanted -= partial;
        }
        const int got = stream->Read(buffer.begin + buffer.current, wanted);
        buffer.left += got;
        total += got;
        if (got != wanted) {
            return total == 0 ? kFailure : kSuccess;
        }
    }
    return kSuccess;
}
