// Source exposure: mixed (the executable's run-time type information; community declarations; the pinned image listing; Fallout 4 sibling (f4_decomp) body named by the origin check only, not opened).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IAnimationGraphManagerLoadingTask, BShkbHkxDB::QueuedHandles, BSResource::IEntryDB, BSResource::IEntryDB::PostFlushNotify, AnimationSystemUtils::QueuedReferenceAnimationTask: STANDIN EXE_RTTI; declared again because the merged headers give the task no constructor with arguments; the bases between them are left out
// TESForm, TESObjectREFR, BSHandleRefObject, BSHandleRefObject::DeleteThis, IAnimationGraphManagerHolder, BSTEventSink, BSAnimationGraphEvent: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// GraphReferencePtr, GraphReferencePtr::object, QueuedReferenceAnimationTask::reference, IAnimationGraphManagerHolder::Function553eb0, BSHandleRefObject::IncRefCount, BSHandleRefObject::DecRefCount, kRefCountMask, refCount: GUESS(low)
// unk08, unk0C, unk40, a_reference, a_rhs, a_path, a_unk2, a_unk3: GUESS(low)
// Adapted bodies: none known. The origin check reports the bodies below as similar; none of those files was opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403754a0.cpp:53 resembles BSHandleRefObject::IncRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140000000_9_f4.cpp:18 resembles BSHandleRefObject::DecRefCount (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

class BSHandleRefObject
{
public:
    static constexpr long kRefCountMask = 0x3FF;

    virtual ~BSHandleRefObject();  // 00
    virtual void DeleteThis();     // 01

    void IncRefCount()
    {
        // The count is shared between threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // The count is shared between threads.
        if ((_InterlockedDecrement(&refCount) & kRefCountMask) == 0) {
            DeleteThis();
        }
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(BSHandleRefObject) == 0x10, "BSHandleRefObject size");

struct BSAnimationGraphEvent;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    void Function553eb0();  // callee at 0x553eb0
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm) == 0x20, "TESForm size");

class TESObjectREFR :
    public TESForm,                              // 00
    public BSHandleRefObject,                    // 20
    public BSTEventSink<BSAnimationGraphEvent>,  // 30
    public IAnimationGraphManagerHolder          // 38
{
};
static_assert(sizeof(TESObjectREFR) == 0x40, "the four bases of TESObjectREFR");

// Holds one reference to a game reference.
class GraphReferencePtr
{
public:
    GraphReferencePtr(const GraphReferencePtr& a_rhs) :
        object(a_rhs.object)
    {
        TESObjectREFR* const held = a_rhs.object;
        if (held) {
            held->IncRefCount();
        }
        object = held;
    }

    ~GraphReferencePtr()
    {
        if (object) {
            object->DecRefCount();
        }
    }

    TESObjectREFR* object;  // 00
};
static_assert(sizeof(GraphReferencePtr) == 0x8, "GraphReferencePtr size");

namespace BSResource
{
    class IEntryDB
    {
    public:
        class PostFlushNotify
        {
        public:
            virtual ~PostFlushNotify();  // 00
        };
    };
}

namespace BShkbHkxDB
{
    // Declared with the storage of the bases that are left out.
    class QueuedHandles
    {
    public:
        virtual ~QueuedHandles();  // 00

        std::uint8_t unk08[0x30];  // 08
    };
    static_assert(sizeof(QueuedHandles) == 0x38, "the part in front of the second table");
}

class IAnimationGraphManagerLoadingTask :
    public BShkbHkxDB::QueuedHandles,             // 000
    public BSResource::IEntryDB::PostFlushNotify  // 038
{
public:
    IAnimationGraphManagerLoadingTask(const char* a_path, std::uint32_t a_unk2);                        // callee at 0x554c40
    IAnimationGraphManagerLoadingTask(const char* a_path, std::uint32_t a_unk2, std::uint32_t a_unk3);  // callee at 0x554d30
    ~IAnimationGraphManagerLoadingTask() override;                                                      // callee at 0x554780

    std::uint8_t unk40[0x290];  // 040
};
static_assert(sizeof(IAnimationGraphManagerLoadingTask) == 0x2D0, "IAnimationGraphManagerLoadingTask size");

namespace AnimationSystemUtils
{
    // Loads the animations of a reference and keeps the reference until it is done.
    class QueuedReferenceAnimationTask : public IAnimationGraphManagerLoadingTask
    {
    public:
        QueuedReferenceAnimationTask(const GraphReferencePtr& a_reference, const char* a_path, std::uint32_t a_unk2);                        // compared: 0x5465a0
        QueuedReferenceAnimationTask(const GraphReferencePtr& a_reference, const char* a_path, std::uint32_t a_unk2, std::uint32_t a_unk3);  // callee at 0x546620
        ~QueuedReferenceAnimationTask() override;

        GraphReferencePtr reference;  // 2D0
    };
    static_assert(offsetof(QueuedReferenceAnimationTask, reference) == 0x2D0, "QueuedReferenceAnimationTask::reference offset");
    static_assert(sizeof(QueuedReferenceAnimationTask) == 0x2D8, "QueuedReferenceAnimationTask size");
}
