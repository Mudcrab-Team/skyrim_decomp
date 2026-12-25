// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: community declarations for CombatPath and its virtual functions; the compared body, its helper types and names are an original reconstruction from the pinned image listing.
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
// Base form: shared header skyrim/ai/combat/CombatObject.h for CombatObject.
// CombatPath, CombatPath::~CombatPath, CombatPath::SaveGame, CombatPath::LoadGame, CombatPath::Unk_06, CombatPath::Unk_07, CombatPath::Unk_08, CombatPath::Unk_09, CombatPath::Unk_0A, CombatPath::Unk_0B, CombatPath::Unk_0C: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0)
// unknown10: GUESS(low)
// CombatPath::GetRequest, CombatPath::GetInnerRequest, PathRequest_8ede90, GetClassType, WrappingRequest_8ede90, ClassType, innerRequest, GenerateCRC32_ce2240, g_requestClassName_1969080, a_crc, a_text, a_seed, request, classType, crc: GUESS(low) STANDIN
// Slot00 to Slot01, unk08: GUESS(low) STANDIN; placeholders that keep the slot order
#pragma once

#include <cstdint>
#include <cstddef>
#include "skyrim/ai/combat/CombatObject.h"

// Computes the checksum of a_text into a_crc, starting from a_seed.
void GenerateCRC32_ce2240(std::uint32_t& a_crc, const char* a_text, std::uint32_t a_seed);  // callee at 0xce2240

// The name of the request class that wraps another request.
extern const char g_requestClassName_1969080[];  // data at 0x1969080

// A pathing request; its class is told apart by a checksum of the class name.
class PathRequest_8ede90
{
public:
    virtual void Slot00();                       // 00
    virtual std::uint32_t GetClassType() const;  // 01

    std::uint8_t unk08[0x110];  // 008
};

// A request that keeps the request it wraps.
class WrappingRequest_8ede90 : public PathRequest_8ede90
{
public:
    // The checksum of the class name, computed once.
    static std::uint32_t ClassType()
    {
        static const std::uint32_t classType = [] {
            std::uint32_t crc = 0;
            GenerateCRC32_ce2240(crc, g_requestClassName_1969080, 0);
            return crc;
        }();
        return classType;
    }

    PathRequest_8ede90* innerRequest;  // 118
};
static_assert(offsetof(WrappingRequest_8ede90, innerRequest) == 0x118, "WrappingRequest_8ede90 innerRequest");

class CombatPath : public CombatObject
{
public:
    virtual ~CombatPath() ;  // 00
    virtual void SaveGame(BGSSaveGameBuffer* a_buf) ;  // 03
    virtual void LoadGame(BGSLoadGameBuffer* a_buf) ;  // 04
    virtual PathRequest_8ede90* GetRequest() = 0;  // 05
    virtual void Unk_06(void) = 0;  // 06
    virtual void Unk_07(void) = 0;  // 07
    virtual void Unk_08(void) = 0;  // 08
    virtual void Unk_09(void) = 0;  // 09
    virtual void Unk_0A(void) = 0;  // 0A
    virtual void Unk_0B(void) = 0;  // 0B
    virtual void Unk_0C(void) = 0;  // 0C
    PathRequest_8ede90* GetInnerRequest();  // compared: 0x8ede90

    std::uint8_t unknown10[0x28];  // 10
};
static_assert(sizeof(CombatPath) == 0x38, "CombatPath size");
