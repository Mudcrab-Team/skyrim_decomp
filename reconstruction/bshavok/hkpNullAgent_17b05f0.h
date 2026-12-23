// Source exposure: mixed (the listing of the pinned image and its run-time type information; CrashLogger PDB names; community declarations through hkReferencedObjectInlineView.h).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// g_unk3261330: GUESS(low) STANDIN
// hkpNullAgent, hkpCollisionAgent: EXE_RTTI; partial views with the recorded bases, where hkReferencedObjectInlineView.h stands for hkReferencedObject
// hkpNullAgent::hkpNullAgent, contactMgr, hkpContactMgr: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once
#include "hkReferencedObjectInlineView.h"

class hkpContactMgr;

// A partial view: the virtual functions after the destructor are not declared.
class hkpCollisionAgent : public hkReferencedObjectInlineView
{
public:
    hkpContactMgr* contactMgr;  // 10
};

class hkpNullAgent : public hkpCollisionAgent
{
public:
    hkpNullAgent();  // external: 0xb3cb70
};
static_assert(sizeof(hkpNullAgent) == 0x18, "hkpNullAgent size");
