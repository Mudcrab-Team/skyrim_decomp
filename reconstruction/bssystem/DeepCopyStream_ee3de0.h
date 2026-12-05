// Source exposure: mixed (community headers, symbol tables, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// DeepCopyStream: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// DeepCopyStream::AddObject: CRASHLOGGER_PDB(59818@2026.10.24)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#pragma once

#include "NiStream_ee3980.h"

class DeepCopyStream : public NiStream
{
public:
    void AddObject(NiObject* a_object);
};
