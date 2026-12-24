// Source exposure: mixed (community declarations; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the class comes from bssystem/ArchiveStream_ec6700.h
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xec6700 Functionec6700
// 0xeca650 BSResource::ArchiveStream::~ArchiveStream (scalar deleting destructor)
// CI hash: 0xec6700 ?Functionec6700@@YAXPEAVArchiveStream@BSResource@@@Z
// CI hash: 0xeca650 ??_GArchiveStream@BSResource@@UEAAPEAXI@Z
// Adapted bodies: none
#include "FreeFunction_ec6700.h"

// Destroys an archive stream in place: its name, its share of the archive source and its base.
void Functionec6700(BSResource::ArchiveStream* a_stream)
{
    a_stream->BSResource::ArchiveStream::~ArchiveStream();
}
