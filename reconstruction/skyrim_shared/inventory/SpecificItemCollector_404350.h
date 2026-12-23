// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SpecificItemCollector, hkpClosestRayHitCollector: CRASHLOGGER_PDB(59818@2026.10.24)
// SpecificItemCollector::Function404350: no community declaration; signature read from the listing
// field70, field74, unknown78: GUESS(low)
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0 (its licence).
// MIT License
//
// Copyright (c) 2018 Ryan-rsm-McKenzie
//
// Permission is hereby granted, free of charge, to any person obtaining a copy
// of this software and associated documentation files (the "Software"), to deal
// in the Software without restriction, including without limitation the rights
// to use, copy, modify, merge, publish, distribute, sublicense, and/or sell
// copies of the Software, and to permit persons to whom the Software is
// furnished to do so, subject to the following conditions:
//
// The above copyright notice and this permission notice shall be included in all
// copies or substantial portions of the Software.
//
// THE SOFTWARE IS PROVIDED "AS IS", WITHOUT WARRANTY OF ANY KIND, EXPRESS OR
// IMPLIED, INCLUDING BUT NOT LIMITED TO THE WARRANTIES OF MERCHANTABILITY,
// FITNESS FOR A PARTICULAR PURPOSE AND NONINFRINGEMENT. IN NO EVENT SHALL THE
// AUTHORS OR COPYRIGHT HOLDERS BE LIABLE FOR ANY CLAIM, DAMAGES OR OTHER
// LIABILITY, WHETHER IN AN ACTION OF CONTRACT, TORT OR OTHERWISE, ARISING FROM,
// OUT OF OR IN CONNECTION WITH THE SOFTWARE OR THE USE OR OTHER DEALINGS IN THE
// SOFTWARE.
//
// Declarations derived from powerof3/CommonLibSSE are GPL-3.0-or-later.
// This file is free software: you can redistribute it and/or modify it under the terms
// of the GNU General Public License as published by the Free Software Foundation,
// either version 3 of the License, or (at your option) any later version.
// This file is distributed in the hope that it will be useful, but WITHOUT ANY WARRANTY;
// without even the implied warranty of MERCHANTABILITY or FITNESS FOR A PARTICULAR PURPOSE.
// See the GNU General Public License for more details. A copy is provided in
// licenses/CommonLibSSE-GPL-3.0.txt; see also https://www.gnu.org/licenses/.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// Base form: shared header generated/crashlogger_pdb/types/hkpClosestRayHitCollector.h for
// hkpClosestRayHitCollector.
#pragma once

#include <cstdint>
#include <cstddef>
#include "generated/crashlogger_pdb/types/hkpClosestRayHitCollector.h"

struct hkpCdBody;
struct hkpShapeRayCastCollectorOutput;

class SpecificItemCollector : public hkpClosestRayHitCollector
{
public:
    ~SpecificItemCollector();  // 00
    void AddRayHit(const hkpCdBody& a_body, const hkpShapeRayCastCollectorOutput& a_hitInfo);  // 01
    void Function404350(int slot, std::uint32_t* pValue);  // compared: 0x404350

    // 70
    std::uint32_t field70;
    // 74
    std::uint32_t field74;
    // 78
    std::uint8_t unknown78[8];
};
static_assert(sizeof(SpecificItemCollector) == 0x80, "SpecificItemCollector size");
static_assert(offsetof(SpecificItemCollector, field70) == 0x70, "field70 offset");
static_assert(offsetof(SpecificItemCollector, field74) == 0x74, "field74 offset");
