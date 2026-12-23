// Source exposure: mixed (community declarations; CrashLogger PDB names through the merged header; 2013 map names; the pinned image listing).
// Code origin: written from the pinned image listing, after the merged twin 0x2ff030 (reconstruction/skyrim_shared/refs/TESObjectREFR_2ff030.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectRefHandle_2ff140, ExtraUsedMarkers_2ff140, ExtraRecord7e_2ff140, TESObjectREFR_2ff140: STANDIN GUESS(low); the handle, and the merged classes plus the member functions used here
// ObjectRefHandle_2ff140::handle, ObjectRefHandle_2ff140::operator==, g_nullRefHandle219e55c: GUESS(low)
// ExtraUsedMarkers_2ff140::GetMarkerUser: SYMBOLS(tesv-2013-map)
// ExtraRecord7e_2ff140::Function1824d0, TESObjectREFR_2ff140::GetMarkerUser, a_markerIndex, a_skipRecord7e: GUESS(low)
#pragma once

#include <cstdint>

#include "skyrim_shared/refs/TESObjectREFR_2ff030.h"

// A reference handle; zero until something is stored in it.
struct ObjectRefHandle_2ff140
{
    ObjectRefHandle_2ff140() : handle(0) {}

    bool operator==(const ObjectRefHandle_2ff140& a_other) const { return handle == a_other.handle; }

    std::uint32_t handle;  // 00
};
static_assert(sizeof(ObjectRefHandle_2ff140) == 0x4, "handle size");

// The null reference handle the image keeps in a global.
extern const ObjectRefHandle_2ff140 g_nullRefHandle219e55c;

class ExtraUsedMarkers_2ff140 : public ExtraUsedMarkers
{
public:
    ObjectRefHandle_2ff140 GetMarkerUser(std::uint32_t a_markerIndex);  // callee at 0x1820a0
};

class ExtraRecord7e_2ff140 : public ExtraRecord7e
{
public:
    ObjectRefHandle_2ff140 Function1824d0(std::uint32_t a_markerIndex);  // callee at 0x1824d0
};

class TESObjectREFR_2ff140 : public TESObjectREFR
{
public:
    ObjectRefHandle_2ff140 GetMarkerUser(std::uint32_t a_markerIndex, bool a_skipRecord7e);
};
