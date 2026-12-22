// Source exposure: mixed (the executable's run-time type information; CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xed57d0 BSResource::LooseFileAsyncStream::`scalar deleting destructor'
// CI hash: 0xed57d0 ??_GLooseFileAsyncStream@BSResource@@UEAAPEAXI@Z
// Adapted bodies: none
#include "LooseFileAsyncStream_ed57d0.h"

// Nothing of its own to do; the members and the base clean up after themselves.
BSResource::LooseFileAsyncStream::~LooseFileAsyncStream()
{
}

// Emission helper, not compared (docs/declaration-kit.md): without a constructor the compiler leaves out this
// class's vftable and, with it, the compared deleting destructor.
BSResource::LooseFileAsyncStream::LooseFileAsyncStream()
{
}
