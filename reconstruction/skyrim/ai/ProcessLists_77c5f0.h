// Source exposure: mixed (2013 map; CommonLibSSE-NG@b93280e; CrashLogger PDB; pinned image; FNV sibling).
// Code origin: shared middle-list declarations and middle-high layout checks.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this file. ProcessLists_77c280.h discloses its adapted bodies.
// ProcessLists: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// middleHighActorHandles, currentMiddleHighActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include "ProcessLists_77c280.h"

static_assert(offsetof(ProcessLists, middleHighActorHandles) == 0x60, "Middle-high actor array offset");
static_assert(offsetof(ProcessLists, currentMiddleHighActor) == 0x1DC, "Middle-high cursor offset");
