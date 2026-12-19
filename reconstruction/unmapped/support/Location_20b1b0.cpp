// Source exposure: binary-analysis (the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing. Names are inferred.
// 0x20b1b0 Location::~Location
// Adapted bodies: none
// Origin note: Location::~Location resembles CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/L/Location.cpp:15 (MIT); that file was not opened while drafting and nothing was adapted from it.
#include "Location_20b1b0.h"

// Releases the object through the release hook when the owned flag is set.
Location::~Location()
{
    if (owned08) {
        Function1417ff5c8(this);
    }
}
