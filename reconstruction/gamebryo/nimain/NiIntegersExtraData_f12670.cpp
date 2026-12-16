// Source exposure: mixed (the pinned image listing; CrashLogger PDB; cited public declarations).
// Code origin: original reconstruction from the pinned image listing; the stream helpers are adapted from the cited community source.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf12670 NiIntegersExtraData::Functionf12670
// Adapted bodies: NiBinaryStream::write and NiBinaryStream::binary_write (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiBinaryStream.h and src/RE/N/NiBinaryStream.cpp, MIT).
#include "NiIntegersExtraData_f12670.h"

// Writes the base extra data, then the integer count and the integer array through the
// stream's write callback, advancing the stream position by the bytes written.
void NiIntegersExtraData::Functionf12670(NiStream& a_stream)
{
    NiExtraData::SaveBinary(a_stream);
    a_stream.oStr->write(&size, 1);
    a_stream.oStr->write(value, size);
}
