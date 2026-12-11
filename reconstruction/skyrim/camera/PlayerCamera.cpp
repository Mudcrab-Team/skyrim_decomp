// Code origin: original camera-mode bodies from the pinned image and community declarations.
// 0x8fb1e0 PlayerCamera::GetCurrentNormalFOV
// 0x8f8de0 PlayerCamera::ForceFirstPerson
// 0x8f8f40 PlayerCamera::ForceThirdPerson
// CreateRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); output parameter declaration adapted from include/RE/M/Misc.h; target callee identity remains inferred.
// Source exposure: mixed
// Origin: independently decoded target, anonymous sibling and public declarations.
// PlayerCamera::SetCameraTarget: SIBLING(fo4-private@1b765c70, author-permission); adapted to target observations.
// Sibling source: fo4-private@1b765c70 src/Game/AI/Camera/PlayerCamera.cpp:272
// PlayerCamera, TESCamera, BSHandleRefObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e832f263dbef44e44cbe2936622a02f91a, MIT); declarations adapted from include/RE/P/PlayerCamera.h, include/RE/T/TESCamera.h, include/RE/T/TESObjectREFR.h, include/RE/B/BSHandleRefObject.h and include/RE/B/BSPointerHandle.h.
// names: GUESS(low); names and original signatures are tentative.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x8fb250 PlayerCamera::SetCameraTarget
// 0x8f9aa0 PlayerCamera::sub_14084BE40
// 0x8f8ed0 PlayerCamera::Function8f8ed0
// 0x8fa1e0 PlayerCamera::Function8fa1e0
// 0x8f9910 PlayerCamera::Function8f9910
#include "PlayerCamera.h"
#include <cstring>

// sub_14084BE40, Function673b40, Function8fc920, Function935090, g_unk1420B3EB8, g_unk143230778, g_unk14196DC30: GUESS(low)
// Code origin: original reconstruction from the pinned image listing
extern std::uint8_t g_unk1420B3EB8;
extern Actor* g_unk143230778;
extern std::uint8_t g_unk14196DC30;
bool Function673b40(TESObjectREFR* a_ref);
void Function8fc920(PlayerCamera* a_camera, std::int32_t a_index);
void Function935090(void* a_ptr);

void PlayerCamera::sub_14084BE40(TESObjectREFR** a_ref)
{
    if (currentState == cameraStates[10]) {
        return;
    }
    if (currentState == cameraStates[12]) {
        return;
    }

    TESObjectREFR* ref = *a_ref;
    if (!ref) {
        return;
    }

    unsigned handle;
    unsigned target;
    if (!(ref->refCount & 0x3ff)) {
        target = nullHandle;
    } else {
        CreateRefHandle(handle, ref);
        target = handle;
    }
    cameraTarget = target;

    std::int32_t idx = 10;
    if (Function673b40(*a_ref)) {
        idx = 12;
        if (g_unk1420B3EB8 != 0) {
            SetCameraTarget(g_unk143230778);
        }
    }

    TESCameraState* state = cameraStates[idx];
    TESObjectREFR* ref2 = *a_ref;
    if (ref2 && !(ref2->refCount & 0x3ff)) {
        handle = nullHandle;
    } else {
        CreateRefHandle(handle, ref2);
    }

    typedef void (*Fn48)(TESCameraState*, void*);
    typedef void (*Fn50)(TESCameraState*);
    auto** vtbl = *reinterpret_cast<Fn48**>(state);
    vtbl[9](state, &handle);
    auto** vtbl2 = *reinterpret_cast<Fn50**>(state);
    vtbl2[10](state);

    Function8fc920(this, idx);
    Function935090(&g_unk14196DC30);
}
__declspec(noinline) void PlayerCamera::SetCameraTarget(Actor* actor) { // noinline: 0x8f9aa0 emits direct call to 0x8fb250; inlining changes codegen
    if (actor) { if (!(actor->refCount & 0x3ff)) cameraTarget = nullHandle; else { unsigned bits; CreateRefHandle(bits, actor); cameraTarget = bits; } }
}

// defaultFirstPersonFOV, defaultWorldFOV, playerHandle: GUESS(low)
extern float defaultFirstPersonFOV;
extern float defaultWorldFOV;
extern unsigned playerHandle;

float PlayerCamera::GetCurrentNormalFOV() const
{
    if (currentState == cameraStates[CameraStates::kFirstPerson]) {
        return defaultFirstPersonFOV;
    }
    return defaultWorldFOV;
}

void PlayerCamera::ForceFirstPerson()
{
    if (cameraTarget == playerHandle && currentState != cameraStates[CameraStates::kFirstPerson]) {
        SetFirstPersonMode();
        SetState(cameraStates[CameraStates::kFirstPerson]);
    }
}

// IsThirdPersonOrLater: GUESS(low)
static bool IsThirdPersonOrLater(const TESCameraState* a_state)
{
    return a_state ? a_state->id >= CameraStates::kThirdPerson : false;
}

void PlayerCamera::ForceThirdPerson()
{
    if (!IsThirdPersonOrLater(currentState)) {
        auto* thirdPerson = static_cast<ThirdPersonState*>(cameraStates[CameraStates::kThirdPerson]);
        thirdPerson->PrepareThirdPerson(false, false);
        SetState(thirdPerson);
    }
}

// Function8f8ed0, Function7ae030, g_unk1431A5698: GUESS(low)
// Code origin: original reconstruction from the pinned image listing
extern void* g_unk1431A5698;
bool Function7ae030(void* a_ptr);

void PlayerCamera::Function8f8ed0()
{
    if (IsThirdPersonOrLater(currentState)) {
        return;
    }

    if (!Function7ae030(g_unk1431A5698)) {
        return;
    }

    auto* thirdPerson = static_cast<ThirdPersonState*>(cameraStates[CameraStates::kThirdPerson]);
    thirdPerson->PrepareThirdPerson(true, false);
    SetState(thirdPerson);
}

// Function8fa1e0, Function8fc200, Function8fc730, Function8fd920, unknown165: GUESS(low)
// Code origin: original reconstruction from the pinned image listing
void Function8fc200(CameraReturnStates* a_states, TESCameraState* a_state);
void Function8fc730(CameraReturnStates* a_states, TESCameraState** a_state);

void PlayerCamera::Function8fa1e0()
{
    if (IsThirdPersonOrLater(currentState)) {
        return;
    }

    auto* thirdPerson = static_cast<ThirdPersonState*>(cameraStates[CameraStates::kThirdPerson]);
    thirdPerson->Function8fd920(false, true);

    TESCameraState* tpState = cameraStates[CameraStates::kThirdPerson];
    if (currentState == cameraStates[7]) {
        Function8fc200(&tempReturnStates, tpState);
    } else {
        Function8fc730(&tempReturnStates, &currentState);
        SetState(tpState);
    }
    unknown165 = true;
}

// Function8f9910, g_unk1431A5478: GUESS(low)
// Code origin: original reconstruction from the pinned image listing
extern std::uint8_t* g_unk1431A5478;

void PlayerCamera::Function8f9910()
{
    if (currentState == cameraStates[7]) {
        return;
    }

    g_unk1431A5478[0x160] = 0;

    std::uint8_t buf[16];
    if (IsThirdPersonOrLater(currentState)) {
        reinterpret_cast<std::uint8_t*>(currentState)[0xDF] = 1;
    }
    typedef void (*Fn)(TESCameraState*, void*);
    auto** vtbl = *reinterpret_cast<Fn**>(currentState);
    vtbl[4](currentState, buf);

    TESCameraState* state7 = cameraStates[7];
    if (currentState == state7) {
        Function8fc200(&tempReturnStates, state7);
    } else {
        Function8fc730(&tempReturnStates, &currentState);
        SetState(state7);
    }
    std::memcpy(reinterpret_cast<char*>(state7) + 0x20, buf, 16);
}
