// Source exposure: mixed (pinned image listing; CrashLogger PDB names; community source).
// Code origin: twin of the matched 0x38c3f0 (reconstruction/unmapped/support/Obj38c3f0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// Adapted bodies: MapBase7693c0::~MapBase7693c0 (inline helper), treated as adapted: shaped like NiTMapBase::~NiTMapBase (CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/N/NiTMapBase.h:209, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Cookbook: 0x7693c0 14
// 0x7693c0 Obj7693c0::~Obj7693c0
// CI hash: 0x7693c0 ??_GObj7693c0@@UEAAPEAXI@Z
#include "Obj7693c0.h"

// PDB prototype: void (hkpWorldExtension*), which does not fit a deleting destructor.
// Note: CrashLogger PDB lists an AutoRegisterCreator::Func1 name here, which disagrees with this deleting destructor.
// Not compared: defined so that the compiler emits the vftable and, beside it, the
// deleting destructor that is compared (cookbook rule 14).
Obj7693c0::Obj7693c0() = default;
