// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original
// 0x275f10 TESObject::ReplaceModel_1402208A0
#include "TESObject_275f10.h"

// Builds the model under a scoped thread-local memory context, updates it with zeroed data, and returns true.
bool TESObject::ReplaceModel_1402208A0()
{
    MemContextGuard guard(0x67);
    ModelNode* node = CreateModel(nullptr);
    ModelUpdateData data;
    data.time = 0.0f;
    data.flags = 0;
    node->Update(data);
    return true;
}
