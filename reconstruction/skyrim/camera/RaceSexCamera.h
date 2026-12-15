// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RaceSexCamera, RaceSexCamera::~RaceSexCamera, RaceSexCamera::SetCameraRoot, RaceSexCamera::Update, TESCamera, TESCamera::~TESCamera, TESCamera::SetCameraRoot, TESCamera::Update, TESCameraState, NiRefObject, NiRefObject::DeleteThis, NiRefObject::_refCount, NiNode, NiPointer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESCamera::Release, TESCamera::refCount, BSTSmartPointer: GUESS(low); the smart pointer release is reconstructed from the pinned listing
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadernolighting.cpp:1253 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp:906 resembles NiPointer::~NiPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports NiPointer::~NiPointer as similar to momusdigital/fnv_decomp@2b07cb3e src/bsshader/bsshadernolighting.cpp and momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/nimain/nipersistentsrctexturerendererdata.cpp (CC0-1.0); those files were not opened while drafting and nothing was adapted from them.
#pragma once

#include <cstdint>
#include <cstddef>
#include <intrin.h>

template <class T> class BSTSmartPointer;

class TESCameraState
{
public:
    // noexcept: the target's exception data has a terminate state for this call
    virtual void Release(std::uint32_t a_free) noexcept;  // 00
    virtual void Begin();  // 01
    virtual void End();  // 02
    virtual void Update(BSTSmartPointer<TESCameraState>& a_nextState);  // 03

    volatile long refCount;  // 08; volatile: updated by the interlocked helpers
    std::uint32_t unk0C;     // 0C
};

class NiRefObject
{
public:
    virtual ~NiRefObject();     // 00
    virtual void DeleteThis();  // 01

    volatile long _refCount;  // 08; volatile: updated by the interlocked helpers
    std::uint32_t pad0C;      // 0C
};

class NiNode : public NiRefObject
{
};

template <class T>
class NiPointer
{
public:
    ~NiPointer()
    {
        T* object = pointer;
        if (object) {
            // atomic refcount decrement
            const long remaining = _InterlockedDecrement(&object->_refCount);
            if (remaining == 0) {
                object->DeleteThis();
            }
        }
    }

    T* pointer;  // 00
};

template <class T>
class BSTSmartPointer
{
public:
    ~BSTSmartPointer()
    {
        T* object = ptr;
        if (object) {
            // atomic refcount decrement
            const long remaining = _InterlockedDecrement(&object->refCount);
            if (remaining == 0) {
                object->Release(1);
            }
        }
    }

    T* ptr;  // 00
};

struct BSTPoint2
{
    float x;
    float y;
};

struct BSTPoint3
{
    float x;
    float y;
    float z;
};

class TESCamera
{
public:
    virtual ~TESCamera();  // 00
    virtual void SetCameraRoot(NiPointer<NiNode> a_root);  // 01
    virtual void Update();  // 02

    BSTPoint2                       rotationInput;     // 08
    BSTPoint3                       translationInput;  // 10
    float                           zoomInput;         // 1C
    NiPointer<NiNode>               cameraRoot;        // 20
    BSTSmartPointer<TESCameraState> currentState;      // 28
    bool                            enabled;           // 30
    std::uint8_t                    pad31;             // 31
    std::uint16_t                   pad32;             // 32
    std::uint32_t                   pad34;             // 34
};
static_assert(sizeof(TESCamera) == 0x38, "TESCamera size");

class RaceSexCamera : public TESCamera
{
public:
    virtual ~RaceSexCamera();  // 00
    virtual void SetCameraRoot(NiPointer<NiNode> a_root);  // 01
    virtual void Update();  // 02

    std::uint8_t unknown38[0x20];  // 38
};
static_assert(sizeof(RaceSexCamera) == 0x58, "RaceSexCamera size");


