// Source exposure: mixed (community-generated CrashLogger names; the pinned image listing).
// Code origin: original; call-only declarations of the callee and the global read from the listing.
// SPDX-License-Identifier: CC0-1.0
// Function6e52b0, Detection3250828, g_detection3250828: GUESS(low)
// DoDetectionJob: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

// An opaque view of the object the global holds; no member is accessed here.
struct Detection3250828;

void DoDetectionJob(Detection3250828* a_object);  // callee at 0x7c5220, not compared here

extern Detection3250828* g_detection3250828;  // global pointer at 0x3250828

void Function6e52b0();
