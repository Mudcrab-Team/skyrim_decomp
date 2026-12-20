// Source exposure: mixed (community-generated CrashLogger names; the pinned image listing).
// Code origin: original; call-only declarations of the callee and the global read from the listing.
// SPDX-License-Identifier: CC0-1.0
// Function6e53b0, AvoidBox3230010, g_avoidBox3230010: GUESS(low)
// ProcessAvoidBoxChecks: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

// An opaque view of the object the global holds; no member is accessed here.
struct AvoidBox3230010;

void ProcessAvoidBoxChecks(AvoidBox3230010* a_object);  // callee at 0x1210f20, not compared here

extern AvoidBox3230010* g_avoidBox3230010;  // global pointer at 0x3230010

void Function6e53b0();
