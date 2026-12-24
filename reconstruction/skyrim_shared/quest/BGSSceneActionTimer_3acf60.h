// Source exposure: mixed (momusdigital/f4_decomp; community declarations; the executable's RTTI; the pinned image listing).
// Code origin: the compared body is adapted from the Fallout 4 decompilation; types, offsets and callees follow the pinned image listing
// Adapted bodies: BGSSceneActionTimer_3acf60::EndAction, from BGSSceneActionTimer::EndAction (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_d_o2.cpp:355, CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140590000_d_o2.cpp:355
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140580000_c_f4.cpp:235 resembles IEventCallback::operator new (operatornew in the origin check; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140870000_b_f4.cpp:24 resembles BSTSmartPointer::BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140780000_a_f2.cpp:245 resembles BSTSmartPointer::~BSTSmartPointer (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// SceneActionResultsCallBack: EXE_RTTI
// BGSScene, BGSScene::parentQuest, BGSScene::formID, TESQuest, TESQuest::formID, BSTSmartPointer: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SendSceneAction: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSceneActionTimer_3acf60::EndAction, BGSSceneActionTimer_3acf60::IsDone, BGSSceneActionTimer_3acf60::ending, BGSSceneActionTimer_3acf60::started: GUESS(low); EndAction, IsDone, bEnding and bStarted of BGSSceneActionTimer in momusdigital/f4_decomp
// MemoryManager: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// g_369a810, g_369ac98: GUESS(low); the heap and its state, named by their addresses
// MemoryManager::SetUpOnce, MemoryManager::GetBlock, TakeBlock, a_state, SceneActionResultsCallBack::SceneActionResultsCallBack, SceneActionResultsCallBack::sceneID, SceneActionResultsCallBack::actionID, IEventCallback, IEventCallback::refCount, IEventCallback::AddRef, IEventCallback::Release, BSTSmartPointer::ptr, SceneActionEvent, SceneActionEvent::callback, SceneActionEvent::sceneID, SceneActionEvent::actionID, SceneActionEvent::questID, SceneActionEvent::actorID, SceneEventSource, SceneEventSource::Send_3ad4e0, ReferenceEvents, ReferenceEvents::ReferenceEvents, ReferenceEvents::~ReferenceEvents, ReferenceEvents::GetSingleton, ReferenceEvents::unk000, ReferenceEvents::sceneActions, BGSScene::unk00, BGSScene::unk18, TESQuest::unk00, BGSSceneActionTimer_3acf60, BGSSceneActionTimer_3acf60::Slot00, BGSSceneActionTimer_3acf60::Slot01, BGSSceneActionTimer_3acf60::Slot02, BGSSceneActionTimer_3acf60::Slot03, BGSSceneActionTimer_3acf60::Slot04, BGSSceneActionTimer_3acf60::actorID, BGSSceneActionTimer_3acf60::unk0C, BGSSceneActionTimer_3acf60::flags, BGSSceneActionTimer_3acf60::index, BGSSceneActionTimer_3acf60::unk1C, kRunning, kUnfinished, a_sceneID, a_actionID, a_questID, a_actorID, a_callback, a_event, a_scene, event, callback, actor, quest, action, scene, held, singleton: GUESS(low)
// a_ptr: GUESS(low); the constructor from a pointer; CommonLibSSE-NG calls that parameter a_rhs
// a_rhs: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter name of the BSTSmartPointer constructors there
// a_size, a_alignment, a_aligned: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the parameter names of MemoryManager::Allocate and MemoryManager::Reallocate there
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

// The engine heap.
class MemoryManager
{
public:
    void  SetUpOnce(std::uint32_t* a_state);                                        // callee at 0xcde810
    void* GetBlock(std::size_t a_size, std::uint32_t a_alignment, bool a_aligned);  // callee at 0xcde250
};

extern MemoryManager g_369a810;
extern std::uint32_t g_369ac98;

// Takes a block from the engine heap, which is set up on first use.
inline void* TakeBlock(std::size_t a_size)
{
    if (g_369ac98 != 2) {
        g_369a810.SetUpOnce(&g_369ac98);
    }
    return g_369a810.GetBlock(a_size, 0, false);
}

// Told about the end of what it was sent with; shared by those who hold it.
class IEventCallback
{
public:
    IEventCallback() : refCount(0) {}
    virtual ~IEventCallback() {}          // 00
    virtual void operator()() = 0;       // 01

    static void* operator new(std::size_t a_size) { return TakeBlock(a_size); }

    void AddRef() { _InterlockedIncrement(&refCount); }  // the count is shared between threads

    void Release()
    {
        if (_InterlockedDecrement(&refCount) == 0) {  // the count is shared between threads
            delete this;
        }
    }

    long refCount;  // 08
};

template <class T>
class BSTSmartPointer
{
public:
    explicit BSTSmartPointer(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->AddRef();
        }
    }
    BSTSmartPointer(const BSTSmartPointer& a_rhs) : ptr(a_rhs.ptr)
    {
        if (ptr) {
            ptr->AddRef();
        }
    }
    ~BSTSmartPointer()
    {
        T* const held = ptr;
        if (held) {
            held->Release();
        }
    }

    T* ptr;  // 00
};

struct SceneActionEvent
{
    BSTSmartPointer<IEventCallback> callback;  // 00
    std::uint32_t                   sceneID;   // 08
    std::uint32_t                   actionID;  // 0C
    std::uint32_t                   questID;   // 10
    std::uint32_t                   actorID;   // 14
};
static_assert(sizeof(SceneActionEvent) == 0x18, "SceneActionEvent size");

class SceneEventSource
{
public:
    void Send_3ad4e0(const SceneActionEvent& a_event);  // callee at 0x3ad4e0

    void* unk00;  // 00
};

// The sources of all events about references.
class ReferenceEvents
{
public:
    ReferenceEvents();   // callee at 0x1acfc0
    ~ReferenceEvents();  // run at exit, 0x173f650

    static ReferenceEvents& GetSingleton()
    {
        static ReferenceEvents singleton;
        return singleton;
    }

    std::uint8_t     unk000[0xC60];  // 000
    SceneEventSource sceneActions;   // C60
};
static_assert(offsetof(ReferenceEvents, sceneActions) == 0xC60, "ReferenceEvents::sceneActions offset");

// Tells everyone who listens that a scene action was sent.
inline void SendSceneAction(std::uint32_t a_sceneID, std::uint32_t a_actionID, std::uint32_t a_questID, std::uint32_t a_actorID,
                            const BSTSmartPointer<IEventCallback>& a_callback)
{
    ReferenceEvents&       events = ReferenceEvents::GetSingleton();
    const SceneActionEvent event = { a_callback, a_sceneID, a_actionID, a_questID, a_actorID };
    events.sceneActions.Send_3ad4e0(event);
}

class TESQuest
{
public:
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
};

class BGSScene
{
public:
    std::uint8_t  unk00[0x14];  // 00
    std::uint32_t formID;       // 14
    std::uint8_t  unk18[0x80];  // 18
    TESQuest*     parentQuest;  // 98
};
static_assert(offsetof(BGSScene, parentQuest) == 0x98, "BGSScene::parentQuest offset");

constexpr std::uint8_t kRunning = 1 << 0;
constexpr std::uint8_t kUnfinished = 1 << 1;

// The timer action with the function that ends it.
class BGSSceneActionTimer_3acf60
{
public:
    virtual void Slot00();        // 00
    virtual void Slot01();        // 01
    virtual void Slot02();        // 02
    virtual void Slot03();        // 03
    virtual void Slot04();        // 04
    virtual bool IsDone() const;  // 05

    void EndAction(BGSScene* a_scene);  // compared: 0x3acf60

    std::uint32_t actorID;     // 08
    std::uint8_t  unk0C[0x8];  // 0C
    std::uint8_t  flags;       // 14
    std::uint32_t index : 30;  // 18
    std::uint32_t unk1C[3];    // 1C
    bool          started;     // 28
    bool          ending;      // 29
};
static_assert(offsetof(BGSSceneActionTimer_3acf60, flags) == 0x14, "BGSSceneActionTimer_3acf60::flags offset");
static_assert(offsetof(BGSSceneActionTimer_3acf60, started) == 0x28, "BGSSceneActionTimer_3acf60::started offset");
