// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original; the listing and community declarations only
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x63a5f0 LoadStorageWrapper::ctor
// Adapted bodies: none
#include "LoadStorageWrapper_63a5f0.h"

LoadStorageWrapper::LoadStorageWrapper(BSFile* a_file)
{
    file = a_file;
    startingPosition = (a_file->auxTrueFilePos != -1) ? static_cast<std::uint32_t>(a_file->auxTrueFilePos) : a_file->trueFilePos;
    swapBytes = false;
}
