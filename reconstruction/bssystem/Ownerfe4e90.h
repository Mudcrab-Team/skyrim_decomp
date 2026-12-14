// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xfe4e10 (bssystem/BSIStream_fe4e10): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTIOStream, BSTIOStream::TIStream, BSIOStreamTraits: EXE_RTTI
// stream: CRASHLOGGER_PDB(59818@2026.10.24)
// Adapted bodies: none
// Ownerfe4e90: GUESS(low) STANDIN
#pragma once
#include "BSIStream_fe4e10.h"

class Ownerfe4e90 : public BSTIOStream::TIStream<BSIOStreamTraits>
{
public:
    Ownerfe4e90();
    ~Ownerfe4e90() override;
};
static_assert(0x20 == sizeof(Ownerfe4e90), "a reader is the stream, a flag and a name");
