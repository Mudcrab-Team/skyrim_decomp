// Source exposure: mixed (community headers, symbol tables, and the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Labels: v2
// NiStream__BackgroundLoadProcedure: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN
// Functionee4720, _stream, SignalPendingLoad: GUESS(low)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#pragma once

#include "NiStream_ee3980.h"

class NiStream__BackgroundLoadProcedure
{
public:
    virtual ~NiStream__BackgroundLoadProcedure();
    virtual std::uint32_t Functionee4720();

    NiStream* _stream;  // 08
};
static_assert(sizeof(NiStream__BackgroundLoadProcedure) == 0x10, "NiStream__BackgroundLoadProcedure size");
