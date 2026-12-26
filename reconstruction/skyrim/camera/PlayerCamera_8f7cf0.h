// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing; sibling sources through the included headers).
// Code origin: original reconstruction from the pinned image listing; members of the VATS, tween and dragon states as in the accepted headers VATSCameraState_8ffa20.h, TweenMenuCameraState_8ff2a0.h and DragonCameraState.h beside this one
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140b10000_d_o2.cpp:462 resembles BSTSmartPointer::operator= (found by the origin check after drafting; not opened; nothing was adapted from it; CC0-1.0)
// TESCamera, PlayerCamera, FirstPersonState, AutoVanityState, VATSCameraState, FreeCameraState, IronSightsState, FurnitureCameraState, PlayerCameraTransitionState, TweenMenuCameraState, HorseCameraState, BleedoutCameraState, DragonCameraState, NiAVObject, NiNode: EXE_RTTI
// PlayerCamera::SetCameraRoot, TESCamera::SetCameraRoot, a_root, a_state, TESCamera::rotationInput, TESCamera::translationInput, TESCamera::zoomInput, TESCamera::cameraRoot, TESCamera::currentState, TESCamera::enabled, PlayerCamera::cameraTarget, PlayerCamera::tempReturnStates, PlayerCamera::cameraStates: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CameraStates, CameraState, kFirstPerson, kAutoVanity, kVATS, kFree, kIronSights, kFurniture, kPCTransition, kTween, kAnimated, kThirdPerson, kMount, kBleedout, kDragon, kTotal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// lastPosition, lastFrameSpringVelocity, dampeningOffset, firstPersonCameraObj, firstPersonFOVControl, sittingRotation, currentPitchOffset, targetPitchOffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// translation, rotation, zUpDown, verticalDirection, useRunSpeed, lockToZPlane, transitionFrom, transitionTo, horseRefHandle, horseCurrentDirection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// rotationMtx, zoom, pitch, yaw, randHeading, animatedBone, activeSound, useCurrentHeading, BSTSmartPointer, get, NiMatrix3, NiMatrix3::entry: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); partial declarations
// BSTPoint2, BSTPoint3: GUESS(low) STANDIN; plain forms of the community templates in BSTPoint.h
// x, y, z: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera::SetState: CRASHLOGGER_PDB(59818@2026.10.24)
// ThirdPersonState, TESCameraState, PlayerInputHandler, NiPoint2, NiPoint3, NiQuaternion, g_zeroPoint331c458: from ThirdPersonState_8fd210.h, labelled there
// NiRefObject, NiPointer: from gamebryo/nimain/NiPointer.h; BSSoundHandle: from bsaudio/BSSoundHandle_164a40.h; AutoMemContext: from bscore/AutoMemContext.h; labelled there
// furnitureYaw, savedAutoVanityMode, togglePressed: GUESS(low); named as in the accepted FurnitureCameraState_8f6630.h and FirstPersonState_8f54b0.h beside this one
// AutoVanityState::rotation, cameraHandle, initialRotation, currentRotation, targetRotation, object, a_object, a_camera, a_id, g_zeroPoint20ccb20, g_identityMatrix20ced98: GUESS(low)
// every member called unk with its offset: GUESS(low); offset, size and starting value from the constructor's listing
// refCount, applyOffsets: from skyrim/camera/ThirdPersonState_8fd210.h, labelled there
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../../bsaudio/BSSoundHandle_164a40.h"
#include "../../bscore/AutoMemContext.h"
#include "../../gamebryo/nimain/NiPointer.h"
#include "ThirdPersonState_8fd210.h"

struct BSTPoint2
{
    BSTPoint2(const BSTPoint2& a_rhs) : x(a_rhs.x), y(a_rhs.y) {}

    float x;  // 00
    float y;  // 04
};

struct BSTPoint3
{
    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// The rows of a rotation.
struct NiMatrix3
{
    float entry[3][3];  // 00
};
static_assert(sizeof(NiMatrix3) == 0x24, "NiMatrix3 size");

extern const BSTPoint2 g_zeroPoint20ccb20;       // rva: 0x20ccb20
extern const NiMatrix3 g_identityMatrix20ced98;  // rva: 0x20ced98

class NiAVObject : public NiRefObject
{
};

class NiNode : public NiAVObject
{
};

// Holds one reference to a shared object, as bscore/BSTSmartPointer_8f9eb0.h describes it. That header has a declaration
// of the count of its own, which cannot stand beside the one the camera states bring.
template <class T>
class BSTSmartPointer
{
public:
    BSTSmartPointer& operator=(T* a_object)
    {
        T* old = object;
        if (a_object != old) {
            if (a_object) {
                // the count is shared across threads
                _InterlockedIncrement(reinterpret_cast<volatile long*>(&a_object->refCount));
            }
            object = a_object;
            // the count is shared across threads
            if (old && _InterlockedDecrement(reinterpret_cast<volatile long*>(&old->refCount)) == 0) {
                delete old;
            }
        }
        return *this;
    }

    // The object, still owned by this pointer.
    T* get() const { return object; }

    T* object;  // 00
};

// The view from the eyes. It starts with a position no real one can equal.
class FirstPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    FirstPersonState(TESCamera* a_camera, std::uint32_t a_id) :
        TESCameraState(a_camera, a_id),
        lastPosition(FLT_MAX, FLT_MAX, FLT_MAX),
        lastFrameSpringVelocity(0.0f, 0.0f, 0.0f),
        dampeningOffset(0.0f, 0.0f, 0.0f),
        firstPersonCameraObj(nullptr),
        firstPersonFOVControl(nullptr),
        sittingRotation(0.0f),
        unk6C(1.0f),
        unk70(1.0f),
        currentPitchOffset(0.0f),
        targetPitchOffset(0.0f),
        unk80(1.0f),
        unk84(0.0f),
        unk88(false),
        unk89(false),
        unk8A(true),
        unk8B(false),
        togglePressed(false)
    {
    }

    NiPoint3    lastPosition;             // 30
    NiPoint3    lastFrameSpringVelocity;  // 3C
    NiPoint3    dampeningOffset;          // 48
    NiAVObject* firstPersonCameraObj;     // 58
    NiNode*     firstPersonFOVControl;    // 60
    float       sittingRotation;          // 68
    float       unk6C;                    // 6C
    float       unk70;                    // 70
    float       currentPitchOffset;       // 74
    float       targetPitchOffset;        // 78
    float       unk7C;                    // 7C
    float       unk80;                    // 80
    float       unk84;                    // 84
    bool        unk88;                    // 88
    bool        unk89;                    // 89
    bool        unk8A;                    // 8A
    bool        unk8B;                    // 8B
    bool        togglePressed;            // 8C
};
static_assert(sizeof(FirstPersonState) == 0x90, "FirstPersonState size");

// Turns around the player when nothing is pressed for a while.
class AutoVanityState : public TESCameraState
{
public:
    AutoVanityState(TESCamera* a_camera, std::uint32_t a_id) : TESCameraState(a_camera, a_id), rotation(0.0f) {}

    float rotation;  // 20
};
static_assert(sizeof(AutoVanityState) == 0x28, "AutoVanityState size");

class VATSCameraState : public TESCameraState
{
public:
    VATSCameraState(TESCamera* a_camera, std::uint32_t a_id);  // callee at 0x8ffa20

    float         unk20;  // 20
    float         unk24;  // 24
    float         unk28;  // 28
    std::uint32_t unk2C;  // 2C
    std::uint32_t unk30;  // 30
    std::uint32_t unk34;  // 34
};
static_assert(sizeof(VATSCameraState) == 0x38, "VATSCameraState size");

// The free flying camera of the console.
class FreeCameraState : public TESCameraState, public PlayerInputHandler
{
public:
    FreeCameraState(TESCamera* a_camera, std::uint32_t a_id) :
        TESCameraState(a_camera, a_id),
        translation(g_zeroPoint331c458),
        rotation(g_zeroPoint20ccb20),
        zUpDown(g_zeroPoint20ccb20),
        verticalDirection(0),
        useRunSpeed(false),
        lockToZPlane(false)
    {
    }

    NiPoint3     translation;        // 30
    BSTPoint2    rotation;           // 3C
    BSTPoint2    zUpDown;            // 44
    std::int16_t verticalDirection;  // 4C
    bool         useRunSpeed;        // 4E
    bool         lockToZPlane;       // 4F
};
static_assert(sizeof(FreeCameraState) == 0x50, "FreeCameraState size");

class IronSightsState : public TESCameraState
{
public:
    IronSightsState(TESCamera* a_camera, std::uint32_t a_id) : TESCameraState(a_camera, a_id), unk20(nullptr) {}

    void* unk20;  // 20
};
static_assert(sizeof(IronSightsState) == 0x28, "IronSightsState size");

// Used while the player sits or works at a piece of furniture.
class FurnitureCameraState : public TESCameraState
{
public:
    FurnitureCameraState(TESCamera* a_camera, std::uint32_t a_id) :
        TESCameraState(a_camera, a_id),
        furnitureYaw(0.0f),
        unk24(g_zeroPoint331c458),
        unk30(0.0f),
        unk34(0.0f),
        unk38(0.0f),
        unk3C(false),
        unk3D(false),
        savedAutoVanityMode(false)
    {
    }

    float    furnitureYaw;         // 20
    NiPoint3 unk24;                // 24
    float    unk30;                // 30
    float    unk34;                // 34
    float    unk38;                // 38
    bool     unk3C;                // 3C
    bool     unk3D;                // 3D
    bool     savedAutoVanityMode;  // 3E
};
static_assert(sizeof(FurnitureCameraState) == 0x40, "FurnitureCameraState size");

// Leads from one state over to another.
class PlayerCameraTransitionState : public TESCameraState
{
public:
    PlayerCameraTransitionState(TESCamera* a_camera, std::uint32_t a_id) :
        TESCameraState(a_camera, a_id),
        unk20(0),
        unk24(0),
        transitionFrom(nullptr),
        transitionTo(nullptr),
        unk38(0),
        unk3C(false),
        unk3D(false)
    {
    }

    std::uint32_t   unk20;           // 20
    std::uint32_t   unk24;           // 24
    TESCameraState* transitionFrom;  // 28
    TESCameraState* transitionTo;    // 30
    std::uint32_t   unk38;           // 38
    bool            unk3C;           // 3C
    bool            unk3D;           // 3D
};
static_assert(sizeof(PlayerCameraTransitionState) == 0x40, "PlayerCameraTransitionState size");

class TweenMenuCameraState : public TESCameraState
{
public:
    TweenMenuCameraState(TESCamera* a_camera, std::uint32_t a_id);  // callee at 0x8ff2a0

    NiQuaternion  initialRotation;  // 20
    std::uint32_t unk30;            // 30
    NiPoint2      currentRotation;  // 34
    NiPoint2      targetRotation;   // 3C
    std::uint32_t unk44;            // 44
    std::uint32_t unk48;            // 48
    bool          unk4C;            // 4C
};
static_assert(sizeof(TweenMenuCameraState) == 0x50, "TweenMenuCameraState size");

class HorseCameraState : public ThirdPersonState
{
public:
    HorseCameraState(TESCamera* a_camera, std::uint32_t a_id);  // callee at 0x8f6c00

    std::uint32_t horseRefHandle;         // E8
    float         horseCurrentDirection;  // EC
    std::uint64_t unkF0;                  // F0
};
static_assert(sizeof(HorseCameraState) == 0xF8, "HorseCameraState size");

// Circles around the fallen player.
class BleedoutCameraState : public ThirdPersonState
{
public:
    BleedoutCameraState(TESCamera* a_camera, std::uint32_t a_id) :
        ThirdPersonState(a_camera, a_id),
        rotationMtx(g_identityMatrix20ced98),
        zoom(200.0f),
        pitch(0.5235988f),  // 30 degrees
        yaw(0.0f),
        useCurrentHeading(false)
    {
    }

    NiMatrix3             rotationMtx;        // 0E8
    float                 zoom;               // 10C
    float                 pitch;              // 110
    float                 yaw;                // 114
    float                 randHeading;        // 118
    NiPointer<NiAVObject> animatedBone;       // 120
    BSSoundHandle         activeSound;        // 128
    bool                  useCurrentHeading;  // 134
};
static_assert(sizeof(BleedoutCameraState) == 0x138, "BleedoutCameraState size");

class DragonCameraState : public ThirdPersonState
{
public:
    DragonCameraState(TESCamera* a_camera, std::uint32_t a_id);  // callee at 0x55c690

    std::uint32_t cameraHandle;  // E8
    float         unkEC;         // EC
    bool          unkF0;         // F0
    bool          unkF1;         // F1
    float         unkF4;         // F4
    bool          unkF8;         // F8
    NiPoint2      unkFC;         // FC
    NiPoint2      unk104;        // 104
    std::uint32_t unk10C;        // 10C
};
static_assert(sizeof(DragonCameraState) == 0x110, "DragonCameraState size");

struct CameraStates
{
    enum CameraState
    {
        kFirstPerson = 0,
        kAutoVanity = 1,
        kVATS = 2,
        kFree = 3,
        kIronSights = 4,
        kFurniture = 5,
        kPCTransition = 6,
        kTween = 7,
        kAnimated = 8,
        kThirdPerson = 9,
        kMount = 10,
        kBleedout = 11,
        kDragon = 12,
        kTotal = 13
    };
};

class TESCamera
{
public:
    virtual ~TESCamera();
    virtual void SetCameraRoot(NiNode* a_root);

    void SetState(TESCameraState* a_state);  // callee at 0x558f90

    BSTPoint2                       rotationInput;     // 08
    BSTPoint3                       translationInput;  // 10
    float                           zoomInput;         // 1C
    NiPointer<NiNode>               cameraRoot;        // 20
    BSTSmartPointer<TESCameraState> currentState;      // 28
    bool                            enabled;           // 30
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class PlayerCamera : public TESCamera
{
public:
    void SetCameraRoot(NiNode* a_root) override;  // compared: 0x8f7cf0

    std::uint32_t                   unk38;                               // 38
    std::uint32_t                   cameraTarget;                        // 3C
    std::uint64_t                   tempReturnStates[0xF];               // 40, a small array; only its size matters here
    BSTSmartPointer<TESCameraState> cameraStates[CameraStates::kTotal];  // B8
};
static_assert(offsetof(PlayerCamera, cameraStates) == 0xB8, "cameraStates offset");
