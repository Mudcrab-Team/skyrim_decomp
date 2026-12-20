// Code origin: original drafting by Hinkiii from a local listing of the pinned image; names and declarations adapted from CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a (MIT). Stamped as a twin of matched 0xcea710 (bscore/BSSmallBlockAllocator): the body is copied from that reconstruction, names replaced by placeholders.
// Source exposure: mixed (names and declarations from community headers; the listing of the pinned
// image).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// QBlockInStore: CRASHLOGGER_PDB(59818@2026.10.24); the PDB's class spelling is BSSmallBlockAllocator, this unit's class name is a stand-in
// 0xcea520 Ownercea520::QBlockInStore
#include "Ownercea520.h"

// Returns whether a_block lies inside the allocator's committed address range.
bool Ownercea520::QBlockInStore(const void* a_block) const
{
    const char* block = static_cast<const char*>(a_block);
    return block >= allocBase && block < blockPageCommit;
}
