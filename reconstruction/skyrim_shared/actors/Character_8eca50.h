// Source exposure: mixed (community headers; the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPoint3, NiPoint3::x, NiPoint3::y, NiPoint3::z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Character::sub_14083B350: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR, TESObjectREFR::Function2f3d30, Character::Function8ecad0, PositionedRef, position, owner: GUESS(low); placeholder names
#pragma once

struct NiPoint3
{
    float x;
    float y;
    float z;
};

class TESObjectREFR
{
public:
    void* Function2f3d30();  // compared: 0x2f3d30
};

struct PositionedRef
{
    NiPoint3 position;
    void*    owner;
};

class Character : public TESObjectREFR
{
public:
    void Function8ecad0(PositionedRef* a_target, float a_value, unsigned int a_flags);  // compared: 0x8ecad0
    void sub_14083B350(const NiPoint3* a_position, float a_value, unsigned int a_flags);  // compared: 0x8eca50
};
