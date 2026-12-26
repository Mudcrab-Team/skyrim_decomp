// Source exposure: mixed (community headers; CrashLogger PDB names; the run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ActorMagicCaster, MagicCaster, SimpleAnimationGraphManagerHolder, IAnimationGraphManagerHolder: EXE_RTTI
// BSTEventSink, BSTEventSource, ProcessEvent, BSEventNotifyControl, kContinue, kStop, BSAnimationGraphEvent, tag, holder, payload, actor, BSFixedString, Get3D: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSSoundHandle, soundID, assumeSuccess, state, SetObjectToFollow, Play, BSAudioManager, GetSoundHandleByName: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; Functioncca610 as in the merged bsaudio units
// FixedStrings1544f0, Function1544f0, Function1f4ff0, Functioneb1380, Function2a3af0, Function2a3f20, kSoundFlags, unk000 to unkC0, unk4C0, unk4C8, Slot01 to Slot6F, a_name, a_text: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class NiAVObject;
class TESObjectREFR;

// A pooled string; equal texts share one entry.
class BSFixedString
{
public:
    std::uint32_t Functioneb1380() const;  // callee at 0xeb1380; the length of the text

    bool operator==(const BSFixedString& a_other) const { return data == a_other.data; }

    const char* data;  // 00
};

enum class BSEventNotifyControl : std::uint32_t
{
    kContinue = 0,
    kStop = 1
};

struct BSAnimationGraphEvent
{
    BSFixedString        tag;      // 00
    const TESObjectREFR* holder;   // 08
    BSFixedString        payload;  // 10
};
static_assert(sizeof(BSAnimationGraphEvent) == 0x18, "BSAnimationGraphEvent size");

template <class Event>
class BSTEventSource;

template <class Event>
class BSTEventSink
{
public:
    virtual ~BSTEventSink();  // 00

    virtual BSEventNotifyControl ProcessEvent(const Event* a_event, BSTEventSource<Event>* a_eventSource) = 0;  // 01
};

class Actor
{
public:
    virtual ~Actor();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual void Slot15();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual void Slot2F();  // 2F
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual NiAVObject* Get3D() const;  // 70
};

class BSSoundHandle
{
public:
    // A handle that holds no sound yet.
    BSSoundHandle() : soundID(0xFFFFFFFF), assumeSuccess(false), state(0) {}

    void SetObjectToFollow(NiAVObject* a_object);  // callee at 0xcc9bb0
    bool Play();                                   // callee at 0xcc95d0

    std::uint32_t soundID;        // 00
    bool          assumeSuccess;  // 04
    std::uint32_t state;          // 08
};
static_assert(sizeof(BSSoundHandle) == 0xC, "BSSoundHandle size");

class BSAudioManager
{
public:
    static BSAudioManager* Functioncca610();  // callee at 0xcca610

    void GetSoundHandleByName(BSSoundHandle* a_handle, const char* a_name, std::uint32_t a_flags);  // callee at 0xccb290
};

// The game's table of often used pooled strings.
class FixedStrings1544f0
{
public:
    static FixedStrings1544f0* Function1544f0();  // callee at 0x1544f0

    std::uint8_t  unk000[0x4C0];  // 000
    BSFixedString unk4C0;         // 4C0
    BSFixedString unk4C8;         // 4C8
};
static_assert(offsetof(FixedStrings1544f0, unk4C0) == 0x4C0, "FixedStrings1544f0::unk4C0 offset");

const BSFixedString& Function1f4ff0();                  // callee at 0x1f4ff0; the tag of the sound events
void                 Function2a3af0(const BSFixedString& a_text);  // callee at 0x2a3af0
void                 Function2a3f20(const BSFixedString& a_text);  // callee at 0x2a3f20

class MagicCaster
{
public:
    virtual ~MagicCaster();  // 00

    std::uint8_t unk08[0x40];  // 08
};
static_assert(sizeof(MagicCaster) == 0x48, "MagicCaster size");

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00
};

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    std::uint8_t unk08[0x10];  // 08
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

class ActorMagicCaster : public MagicCaster, public SimpleAnimationGraphManagerHolder, public BSTEventSink<BSAnimationGraphEvent>
{
public:
    static constexpr std::uint32_t kSoundFlags = 0x10;

    ~ActorMagicCaster() override;                                                                                                              // 00
    BSEventNotifyControl ProcessEvent(const BSAnimationGraphEvent* a_event, BSTEventSource<BSAnimationGraphEvent>* a_eventSource) override;  // 01, compared: 0x5c1fe0

    std::uint8_t unk68[0x50];  // 68
    Actor*       actor;        // B8
    std::uint8_t unkC0[0x40];  // C0
};
static_assert(sizeof(ActorMagicCaster) == 0x100, "ActorMagicCaster size");
