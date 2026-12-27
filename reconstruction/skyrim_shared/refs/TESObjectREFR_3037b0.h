// Source exposure: mixed (community headers; CrashLogger PDB names; sibling decompilation; the pinned image listing; and through TESObjectREFR_1d9d90.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from alphatech-development's draft drafts/sse-steam-1-7-104/3037b0.cpp (pull request 1833; the draft carries the same MIT licence line) and written from the pinned image listing.
// TESObjectREFR::Function3037b0: GUESS(low)
// operator!, a_handle: GUESS(low); the test of the handle number that other handle classes of the project make in their operator bool
// child, children, entry, found, handle, node: GUESS(low) STANDIN; placeholder names
// AttachToNode3044d0, BSSimpleList, empty, Function165e20, Get3D2, GetObjectByName, ObjectRefHandle, RefPtr17ed00, g_nodeName207bcf8, item, next, extraList, NiAVObject, BSFixedString, NiNode, AsNode, get: from skyrim_shared/refs/TESObjectREFR_1d9d90.h, labelled there
#pragma once

#include "TESObjectREFR_1d9d90.h"

// Whether the handle names nothing.
inline bool operator!(const ObjectRefHandle& a_handle) { return a_handle.handle == 0; }
