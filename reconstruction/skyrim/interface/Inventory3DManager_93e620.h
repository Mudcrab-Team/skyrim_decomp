// Source exposure: mixed (community declarations and the contributor-owned pack).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: local stand-ins (no ancestor has a shared header).
// Inventory3DManager, Inventory3DManager::ProcessMouseMove, Inventory3DManager::~Inventory3DManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSTSingletonSDM: STANDIN GUESS(low)
// Inventory3DManager::ProcessMouseMove: CRASHLOGGER_PDB(59818@2026.10.24)
// MouseMoveEvent, MouseMoveEvent::unk28, MouseMoveEvent::unk2c, MouseScaleSingleton, MouseScaleSingleton::Function7aeba0, Inventory3DManager::Function93f1c0, g_inventoryMouseFlag, g_deltaTime, g_mouseScaleConst, g_mouseScaleSingleton: GUESS(low); stand-in types and globals read from the listing
// BSTSingletonSDM::~BSTSingletonSDM, unknown08: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>

class MouseMoveEvent
{
public:
    std::uint8_t unk00[0x28];  // 00
    std::int32_t unk28;        // 28
    std::int32_t unk2c;        // 2C
};

class MouseScaleSingleton
{
public:
    void Function7aeba0(float* a_pair);
};

extern unsigned char g_inventoryMouseFlag;
extern float g_deltaTime;
extern const float g_mouseScaleConst;
extern MouseScaleSingleton* g_mouseScaleSingleton;

class BSTSingletonSDM
{
public:
    virtual ~BSTSingletonSDM() = default;
};

class Inventory3DManager : public BSTSingletonSDM
{
public:
    virtual ~Inventory3DManager() ;  // 00
    bool ProcessMouseMove(MouseMoveEvent* a_event);  // compared: 0x93e620
    void Function93f1c0(float* a_pair);

    std::uint8_t unknown08[0x158];  // 08
};
static_assert(sizeof(Inventory3DManager) == 0x160, "Inventory3DManager size");
