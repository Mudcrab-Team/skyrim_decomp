// Source exposure: mixed (CommonLibSSE-NG declarations; the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with types, offsets and calls from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee71d0 NiStream::LoadRTTI
// Adapted bodies: NiStream::LoadRTTI, NiStream::LoadRTTIString, from momusdigital/f4_decomp src/f4staging/f4blk_141bb0000_b_f4.cpp, revision ac7151ed, CC0-1.0.
#include "NiStream_ee71d0.h"

#include <string.h>

// Reads the class names of the file, then creates an empty object for every entry of the object table.
bool NiStream::LoadRTTI()
{
    std::uint16_t count;
    iStr->ReadValue(count);

    AutoScrapBuffer buffer(count * sizeof(NiStreamCreateObjectFn), 8);
    NiStreamCreateObjectFn* creators = static_cast<NiStreamCreateObjectFn*>(buffer.QPtr());

    std::uint32_t i;
    for (i = 0; i < count; ++i) {
        char className[256];
        LoadRTTIString(className);
        if (!g_objectLoaders->GetAt(className, creators[i])) {
            lastError = 5;
            strcpy_s(lastErrorMessage, sizeof(lastErrorMessage), className);
            strcat_s(lastErrorMessage, sizeof(lastErrorMessage), g_missingLoaderText1a47478);
            creators[i] = nullptr;
        }
    }

    for (i = 0; i < objects._capacity; ++i) {
        bool skippable = false;
        std::uint16_t classIndex;
        iStr->ReadValue(classIndex);
        if (classIndex & kSkippable) {
            skippable = true;
            classIndex &= ~kSkippable;
        }
        if (!creators[classIndex]) {
            if (!skippable) {
                return false;
            }
            objects.SetAt(i, nullptr);
        } else {
            objects.SetAt(i, creators[classIndex]());
        }
    }
    return true;
}
