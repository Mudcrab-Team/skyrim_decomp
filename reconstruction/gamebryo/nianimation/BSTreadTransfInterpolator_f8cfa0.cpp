// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf8cfa0 BSTreadTransfInterpolator::~BSTreadTransfInterpolator
// CI hash: 0xf8cfa0 ??1BSTreadTransfInterpolator@@UEAA@XZ
// Adapted bodies: none
#include "BSTreadTransfInterpolator_f8cfa0.h"

BSTreadTransfInterpolator::~BSTreadTransfInterpolator()
{
    delete[] treadArray;
}
