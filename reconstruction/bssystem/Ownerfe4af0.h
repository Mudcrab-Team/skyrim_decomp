// Source exposure: mixed (image RTTI; CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xfe48a0 (bssystem/BSIStream_fe48a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// BSTIOStream::TIStream, BSIOStreamTraits: EXE_RTTI; BSIStream derives from TIStream<BSIOStreamTraits>, which puts the traits at offset 8
// stream: CRASHLOGGER_PDB(59818@2026.10.24)
// Ownerfe4af0: GUESS(low) STANDIN
#pragma once
#include "BSIStream_fe48a0.h"

class Ownerfe4af0 : public BSTIOStream::TIStream<BSIOStreamTraits>
{
public:
    ~Ownerfe4af0() override;
};
static_assert(0x20 == sizeof(Ownerfe4af0), "input stream is thirty-two bytes");
