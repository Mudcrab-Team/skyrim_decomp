// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x439450 BSFaceGenNiNode::Function439450
// BSFaceGenNiNode::Function439450: GUESS(low); signature read from the listing
// CopyChildTransformsAndCollision: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFaceGenAnimationData, AnimationDataPtr, DeleteAnimationData: STANDIN GUESS(low); pointee view read from the listing
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSFaceGenAnimationData
{
public:
    virtual ~BSFaceGenAnimationData();
    virtual void DeleteThis();
    std::uint32_t refCount;
};

struct AnimationDataPtr
{
    BSFaceGenAnimationData* ptr;

    AnimationDataPtr& operator=(const AnimationDataPtr& a_source)
    {
        BSFaceGenAnimationData* old = ptr;
        BSFaceGenAnimationData* a_new = a_source.ptr;
        if (old != a_new) {
            if (a_new) {
                // increment the new pointee reference count atomically
                _InterlockedIncrement(reinterpret_cast<long*>(&a_new->refCount));
            }
            ptr = a_new;
            if (old) {
                // decrement the old pointee reference count atomically
                if (_InterlockedExchangeAdd(reinterpret_cast<long*>(&old->refCount), -1) == 1) {
                    old->DeleteThis();
                }
            }
        }
        return *this;
    }
};

struct FaceGenRotation
{
    float values[9];
};

class BSFaceGenNiNode
{
public:
    virtual ~BSFaceGenNiNode();
    void Function439450(BSFaceGenNiNode* a_destination);
    void CopyChildTransformsAndCollision();

    std::uint8_t unk08[0x120];
    FaceGenRotation rotation;
    std::uint32_t unk14c;
    AnimationDataPtr animationData;
    float lastTime;
    std::uint32_t unk15c;
    std::uint16_t flags;
    std::uint16_t unk162;
    std::uint32_t unk164;
};
static_assert(sizeof(BSFaceGenNiNode) == 0x168, "BSFaceGenNiNode size");
static_assert(offsetof(BSFaceGenNiNode, rotation) == 0x128, "rotation offset");
static_assert(offsetof(BSFaceGenNiNode, animationData) == 0x150, "animationData offset");
static_assert(offsetof(BSFaceGenNiNode, lastTime) == 0x158, "lastTime offset");
static_assert(offsetof(BSFaceGenNiNode, flags) == 0x160, "flags offset");
