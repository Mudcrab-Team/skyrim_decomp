// Source exposure: binary-analysis (the pinned image listing and its run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// hkpRigidBody, hkpCharacterProxy, bhkCharacterController, bhkCharProxyController: EXE_RTTI STANDIN; only what these functions need is declared
// hkpCharacterObjectInteractionEvent, GetUnkb9ddf0, FindTarget, Function1066f50, InteractionListener, OnInteraction, g_interactionListener, characterInteractionCallback, unk08, controller: GUESS(low); offsets and sizes are from the listing
// Bases left out: hkpCharacterProxy (hkReferencedObject, hkpEntityListener, hkpPhantomListener); bhkCharacterController (NiRefObject, BSTEventSource<...>); bhkCharProxyController (hkpCharacterProxyListener, bhkCharacterController)
#pragma once

#include <cstddef>
#include <cstdint>

class hkpRigidBody;
struct hkpCharacterObjectInteractionEvent;

class hkpCharacterProxy
{
public:
    hkpRigidBody* GetUnkb9ddf0() const;  // callee at 0xb9ddf0
};

void* FindTarget(std::uint32_t a_unk1, hkpRigidBody* a_unk2);  // callee at 0x10668a0

struct bhkCharacterController
{
    void Function1066f50(void* a_unk1, const hkpCharacterObjectInteractionEvent& a_event);  // callee at 0x1066f50
};

// Hears of the things that characters run into.
class InteractionListener
{
public:
    virtual ~InteractionListener();
    virtual void OnInteraction(bhkCharacterController* a_controller, void* a_unk2);
};

extern InteractionListener* g_interactionListener;

class bhkCharProxyController
{
public:
    virtual void characterInteractionCallback(hkpCharacterProxy* a_proxy, hkpCharacterProxy* a_other, const hkpCharacterObjectInteractionEvent& a_event);

    std::uint8_t           unk08[0x8];  // 08
    bhkCharacterController controller;  // 10
};
