// Source exposure: mixed (community declarations; the pinned image listing; Fallout 4 decompilation momusdigital/f4_decomp@ac7151ed, names only).
// Code origin: original reconstruction from the pinned image listing
// Adapted bodies: none; the sibling function for the cell event (0x737360) is adapted from the Fallout 4 decompilation, this one is not
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPlayerMusicChanger, BSTEventSource, BSTEventSink, BSMusicEvent, BGSActorCellEvent, BGSActorDeathEvent, PlayerCharacter, Actor, TESObjectREFR, BGSMusicType: STANDIN EXE_RTTI COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSIMusicType, flags, musicType, msgType, kAdd, kRemove, BSEventNotifyControl, kContinue, ProcessEvent, SendEvent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// MESSAGE_TYPE: GUESS(low); NG calls the enumeration MUSIC_MESSAGE_TYPE
// lastCellMusic: GUESS(low); the Fallout source has pLastCellMusic
// TESForm, BGSDefaultObjectManager, objects, objectInit: from the shared header skyrim_shared/world/BGSDefaultObjectManager.h, labelled there
// BSHandleRefObject, NiPointer, BSPointerHandle, BSPointerHandleManagerInterface, BSPointerHandleSmartPointer: from the shared header skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// sourceState, player, actor, kDeathMusicObject, kPlaysOneSound, GetDefaultObjectManager: GUESS(low); the default object number 10 and the first music flag
// a_eventSource: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include "../refs/BSPointerHandleLookup.h"
#include "../world/BGSDefaultObjectManager.h"

#include <cstddef>
#include <cstdint>

class TESObjectREFR : public TESForm, public BSHandleRefObject
{
};

class Actor : public TESObjectREFR
{
};

using ActorHandle = BSPointerHandle<Actor>;
using ActorPointer = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<Actor>>;

class PlayerCharacter : public Actor
{
};

class BSIMusicType
{
public:
    virtual ~BSIMusicType();

    std::uint32_t flags;  // 08
};

class BGSMusicType : public TESForm, public BSIMusicType
{
};
static_assert(sizeof(BGSMusicType) == 0x30, "BGSMusicType size");

// Tells the listeners to start or to finish a kind of music.
struct BSMusicEvent
{
    enum class MESSAGE_TYPE : std::uint32_t
    {
        kAdd = 0,
        kRemove = 1
    };

    BSIMusicType* musicType;  // 00
    MESSAGE_TYPE  msgType;    // 08
};

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0
};

struct BGSActorCellEvent;

// Sent when an actor dies.
struct BGSActorDeathEvent
{
    ActorHandle actor;  // 00
};

template <class Event>
class BSTEventSource
{
public:
    void SendEvent(const Event* a_event);  // callee at 0x644ca0 for the music event, declared only

    std::uint64_t sourceState[0x0B];  // 00
};

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();
    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;
};

class BGSPlayerMusicChanger :
    public BSTEventSource<BSMusicEvent>,
    public BSTEventSink<BGSActorCellEvent>,
    public BSTEventSink<BGSActorDeathEvent>
{
public:
    BSEventNotifyControl ProcessEvent(const BGSActorCellEvent* a_event, BSTEventSource<BGSActorCellEvent>* a_eventSource) override;
    BSEventNotifyControl ProcessEvent(const BGSActorDeathEvent* a_event, BSTEventSource<BGSActorDeathEvent>* a_eventSource) override;

    PlayerCharacter* player;         // 68
    BGSMusicType*    lastCellMusic;  // 70
};
static_assert(offsetof(BGSPlayerMusicChanger, player) == 0x68, "BGSPlayerMusicChanger::player offset");
static_assert(sizeof(BGSPlayerMusicChanger) == 0x78, "BGSPlayerMusicChanger size");
