// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESQuestStartStopEvent, ScriptEventSourceHolder, ScriptEventSourceHolder::GetSingleton: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESQuestStageItemDoneEvent, BGSEventProcessedEvent, BSTEventSink, StageDoneSource, RemoveEventSink, unk00, StartStopSource, ProcessedSource, unk000, processed, stageDone, startStop, DiscardStage, DiscardStartStop, DiscardProcessed, ProcessedMap, Clear, StartStopMap, StageMap, QuestCallbackMgr, g_questCallbackMgr, CallbackSingleton: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct TESQuestStageItemDoneEvent;
struct TESQuestStartStopEvent;
struct BGSEventProcessedEvent;
template <class T>
class BSTEventSink
{
public:
    virtual ~BSTEventSink() {}
};
struct StageDoneSource
{
    void RemoveEventSink(BSTEventSink<TESQuestStageItemDoneEvent>* a_sink);  // callee at 0x53dfa0

    std::uint8_t unk00[0x58];  // 00
};
struct StartStopSource
{
    void RemoveEventSink(BSTEventSink<TESQuestStartStopEvent>* a_sink);  // callee at 0x9ccaa0

    std::uint8_t unk00[0x58];  // 00
};
struct ProcessedSource
{
    void RemoveEventSink(BSTEventSink<BGSEventProcessedEvent>* a_sink);  // callee at 0x9cc910

    std::uint8_t unk000[0xAA8];  // 000
};
class ScriptEventSourceHolder
{
public:
    static ScriptEventSourceHolder* GetSingleton();                          // callee at 0x1da8f0

    ProcessedSource processed;  // 000
    StageDoneSource stageDone;  // AA8
    StartStopSource startStop;  // B00
};
void DiscardStage();     // callee at 0x9cb8f0
void DiscardStartStop(); // callee at 0x9cb910
void DiscardProcessed(); // callee at 0x9cb920
struct ProcessedMap
{
    ~ProcessedMap() { Clear(&DiscardProcessed, true); }
    void Clear(void (*a_discard)(), bool a_free);  // callee at 0x9ca390

    std::uint8_t unk00[0x38];  // 00
};
struct StartStopMap
{
    ~StartStopMap() { Clear(&DiscardStartStop, true); }
    void Clear(void (*a_discard)(), bool a_free);  // callee at 0x9ca290

    std::uint8_t unk00[0x38];  // 00
};
struct StageMap
{
    ~StageMap() { Clear(&DiscardStage, true); }
    void Clear(void (*a_discard)(), bool a_free);  // callee at 0x9ca190

    std::uint8_t unk00[0x38];  // 00
};
class QuestCallbackMgr;
extern QuestCallbackMgr* g_questCallbackMgr;
struct CallbackSingleton
{
    ~CallbackSingleton() { g_questCallbackMgr = nullptr; }
};
class QuestCallbackMgr :
    public CallbackSingleton,
    public BSTEventSink<TESQuestStageItemDoneEvent>,
    public BSTEventSink<TESQuestStartStopEvent>,
    public BSTEventSink<BGSEventProcessedEvent>
{
public:
    ~QuestCallbackMgr() override;

    std::uint8_t unk18[0x18];  // 18
    ProcessedMap processed;    // 30
    StartStopMap startStop;    // 68
    StageMap     stages;       // A0
};
