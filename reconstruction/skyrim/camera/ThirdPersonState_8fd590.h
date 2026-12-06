// Source exposure: mixed (community declarations and the pinned image listing).
// Code origin: minimal layout declarations for the locally observed function, with community names and signatures.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ThirdPersonState, ThirdPersonState::Update, ThirdPersonState::HandleLookInput, ThirdPersonState::UpdateRotation, TESCameraState, TESCamera, BSTSmartPointer, PlayerInputHandler, PlayerControls, PlayerControlsData, PlayerCharacter, BSInputDeviceManager, NiPoint2, NiPoint3, NiQuaternion, NiMatrix3, NiPointer, NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiNode, NiTransform, NiUpdateData, camera, thirdPersonFOVControl, translation, rotation, targetZoomOffset, currentZoomOffset, freeRotation, toggleAnimCam, moveInputVec, lookInputVec, fovSlideMode: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ThirdPersonState::UpdateDelayedParameters, NiAVObject::UpdateObjectUpwards: CRASHLOGGER_PDB(59818@2026.10.24)
// PropagateTransform, UpdateCameraOffset, BuildCameraOrientation, ClearCameraNotification, SetCameraNotification, ApplyPosition, ToCameraQuaternion, ApplyAdditionalTransform, globals and unknown fields: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct NiPoint2 { float x, y; };
struct NiPoint3 { float x, y, z; };
struct NiMatrix3 { float entry[3][3]; };
struct NiQuaternion
{
    float w, x, y, z;
    void ToRotation(NiMatrix3& result) const;
    void ToCameraQuaternion(const NiMatrix3& value);
};
struct NiTransform { NiMatrix3 rotate; NiPoint3 translate; };
struct NiUpdateData { float time; std::uint32_t flags; };

class NiRefObject
{
public:
    virtual ~NiRefObject();
    virtual void DeleteThis();
    volatile long _refCount;
};
class NiAVObject : public NiRefObject
{
public:
    std::uint64_t unknown10[7];
    NiTransform local;
    void UpdateObjectUpwards(NiUpdateData& data);

    void PropagateTransform()
    {
        NiUpdateData update{ 0.0F, 0 };
        UpdateObjectUpwards(update);
    }
};
class NiNode : public NiAVObject {};

template <class T>
struct NiPointer
{
    T* pointer;
    ~NiPointer()
    {
        if (auto* object = pointer) {
            // Releases the node reference atomically and checks whether it was the last.
            const long remaining = _InterlockedDecrement(&object->_refCount);
            if (remaining == 0) {
                object->DeleteThis();
            }
        }
    }
};

template <class T> class BSTSmartPointer;
class TESCamera
{
public:
    void UpdateCameraOffset();
    NiQuaternion& BuildCameraOrientation(NiQuaternion& result, const NiQuaternion& initial);
    bool GetNode(NiPointer<NiNode>& node);
};
class PlayerCharacter
{
public:
    void ClearCameraNotification(bool enabled);
    void SetCameraNotification(int horizontal, float vertical);
};
class BSInputDeviceManager
{
public:
    bool Functioncf9840();
};
struct PlayerControlsData
{
    NiPoint2 moveInputVec;
    NiPoint2 lookInputVec;
    std::uint32_t unknown10[5];
    std::uint16_t unknown24;
    std::uint8_t unknown26;
    bool fovSlideMode;
};
struct PlayerControls
{
    std::uint32_t unknown00[9];
    PlayerControlsData data;
};
extern PlayerCharacter* g_playerCharacter;
extern PlayerControls* g_playerControls;
extern BSInputDeviceManager* g_inputDeviceManager;
extern float g_zoomInputScale, g_zoomMinimum, g_rotationInputScale, g_rotationSensitivity;
extern float g_cameraTranslationX, g_cameraTranslationY, g_cameraTranslationZ, g_cameraFovOffset;

class TESCameraState
{
public:
    virtual ~TESCameraState();
    virtual void Begin();
    virtual void End();
    virtual void Update(BSTSmartPointer<TESCameraState>& nextState);
    virtual void GetRotation(NiQuaternion& value);
    virtual void GetTranslation(NiPoint3& value);
    virtual void SaveGame(void* buffer);
    virtual void LoadGame(void* buffer);
    virtual void Revert(void* buffer);
    std::uint64_t unknown08;
    TESCamera* camera;
    std::uint64_t unknown18;
};
class PlayerInputHandler
{
public:
    virtual ~PlayerInputHandler();
    std::uint64_t unknown08;
};
class ThirdPersonState : public TESCameraState, public PlayerInputHandler
{
public:
    void Update(BSTSmartPointer<TESCameraState>& nextState) override;
    virtual void SetCameraHandle(void* handle);
    virtual void Unk_0A();
    virtual void ProcessWeaponDrawnChange(bool drawn);
    virtual bool GetFreeRotationMode() const;
    virtual void SetFreeRotationMode(bool enabled);
    virtual void UpdateRotation();
    virtual void HandleLookInput(const NiPoint2& input);
    void UpdateDelayedParameters();
    void ApplyPosition(NiPoint3& value, const NiMatrix3& orientation);
    void ApplyAdditionalTransform(const NiMatrix3& orientation);

    NiAVObject* thirdPersonCameraObj;
    NiNode* thirdPersonFOVControl;
    NiPoint3 translation;
    NiQuaternion rotation;
    NiPoint3 posOffsetExpected, posOffsetActual;
    float targetZoomOffset, currentZoomOffset, targetYaw, currentYaw, savedZoomOffset, pitchZoomOffset;
    float zoomDelta;
    std::uint32_t unknown90[17];
    NiPoint2 freeRotation;
    bool freeRotationEnabled, stateNotActive, resetCameraNotification;
    std::uint8_t unknownDF;
    bool toggleAnimCam;
};
static_assert(offsetof(ThirdPersonState, freeRotation) == 0xD4, "camera rotation offset");
static_assert(offsetof(NiAVObject, local) == 0x48, "node transform offset");
