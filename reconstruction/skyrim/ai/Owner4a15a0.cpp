// Source exposure: mixed (community headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: Stamped as a twin of matched 0x49eb10 (skyrim/ai/TESAmbushPackageData_49eb10): source copied, names replaced by placeholders; the declarations that the included header of that unit provides are left out.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x4a15a0 Owner4a15a0::Function4a15a0
// CI hash: 0x4a15a0 ?Function4a15a0@Owner4a15a0@@QEAAXPEAVBGSLoadGameBuffer@@@Z
#include "Owner4a15a0.h"

// Reads a flag from the buffer and, when it is set, creates the payload and loads it from the buffer.
void Owner4a15a0::Function4a15a0(BGSLoadGameBuffer* buffer)
{
    bool hasPayload = false;
    buffer->LoadDataEndian(&hasPayload, 1, 1);
    if (hasPayload)
    {
        payload = new AmbushPayload49eb10();
        payload->Function4a5460(buffer);
    }
}
