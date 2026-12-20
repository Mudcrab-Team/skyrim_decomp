// Code origin: original reconstruction from binary analysis by Taylor Turner; class and member names come from CommonLibSSE-NG (MIT), and no external implementation body or layout is copied.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (a local listing of the contributor's own copy of the pinned image; CommonLibSSE-NG declarations, CrashLogger PDB names labelled below).
// Adapted bodies: none
// BSTriShape, BSTriShape::AsTriShape, IsEqual, NiObject, NiPoint3, NiMatrix3, NiTransform, rotate, translate, scale, local, world, previousWorld: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTriShape::sub_140C56F70: CRASHLOGGER_PDB(59818@2026.10.24)
#pragma once

#include <cstdint>

class NiObject;

// The three-component vector every unit of the tree declares; no member function, so the
// per-unit copies agree on one body (R1).
// NiPoint3: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
struct NiPoint3 {
    float x;
    float y;
    float z;
};

struct NiMatrix3 {
    float entry[3][3];
};

struct NiTransform {
    NiMatrix3 rotate;
    NiPoint3  translate;
    float     scale;
};
static_assert(sizeof(NiTransform) == 0x34, "NiTransform size");

class BSTriShape {
public:
    virtual ~BSTriShape();

    // The virtual slot order is not compared here; only the two bodies below are.
    virtual BSTriShape* AsTriShape();            // compared: 0x26d4d0
    virtual bool        IsEqual(NiObject* a_object);  // compared: 0xef2120

    void sub_140C56F70(const BSTriShape* a_other);

    std::uint8_t unk08[0x40];      // 08
    NiTransform  local;            // 48
    NiTransform  world;            // 7C
    NiTransform  previousWorld;    // B0
};
