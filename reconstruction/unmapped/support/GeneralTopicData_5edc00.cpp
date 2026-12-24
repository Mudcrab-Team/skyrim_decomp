// Source exposure: mixed (the pinned image listing; the public CrashLogger PDB layouts of the class that owns the data; the private Fallout 4 sibling through the accepted BSSimpleList header).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x5edc00 GeneralTopicData_5edc00::~GeneralTopicData_5edc00
// CI hash: 0x5edc00 ??1GeneralTopicData_5edc00@@QEAA@XZ
// Adapted bodies: none.
#include "GeneralTopicData_5edc00.h"

// Deletes the responses, unless they belong to someone else.
GeneralTopicData_5edc00::~GeneralTopicData_5edc00()
{
    if (!keepsResponses) {
        ResponseList5edc00::DeleteAll(&responses, nullptr);
    }
}
