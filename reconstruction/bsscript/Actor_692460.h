// Source exposure: mixed (community headers; sibling-build symbol names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names and layouts as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// Actor::CalculateFastWalkSpeed, Actor::CalculateCachedFastWalkSpeed, AIProcess::SetCachedFastWalkSpeed: SYMBOLS(tesv-2013-map)
// Actor::GetFastWalkSpeed: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the community gives the name to the virtual slot that the sibling-build map calls CalculateFastWalkSpeed; this unit follows the map and gives the name to the caching wrapper
// Actor, AIProcess, CachedValues: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only the members this unit reads
// currentProcess, cachedValues, cachedFastWalkSpeed, flags: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Slot position of CalculateFastWalkSpeed: OBSERVED
// kFastWalkSpeed, IsFastWalkSpeedCached, IsFastWalkSpeedStale, speed, newSpeed, actor, AIProcess::GetCachedFastWalkSpeed: GUESS(low)
// Unk000 through Unk0EC, unk00, unk000, unk08, unk28: GUESS(low); Unk000 through Unk0EC are the unnamed virtual slot placeholders
#pragma once

#include <cstddef>
#include <cstdint>

class Actor;

struct CachedValues
{
    enum Flags : std::uint32_t
    {
        kFastWalkSpeed = 1u << 10
    };

    // Returns whether the fastWalk speed flag bit is set.
    bool IsFastWalkSpeedCached() const { return (flags & kFastWalkSpeed) != 0; }

    // Returns whether the fastWalk speed flag bit is clear.
    bool IsFastWalkSpeedStale() const { return !IsFastWalkSpeedCached(); }

    // 00
    std::uint8_t  unk00[0x24];
    // 24
    float         cachedFastWalkSpeed;
    // 28
    std::uint8_t  unk28[0x4];
    // 2C
    std::uint32_t flags;
};
static_assert(offsetof(CachedValues, flags) == 0x2C, "flag word of the cached values");

class AIProcess
{
public:
    float GetCachedFastWalkSpeed(const Actor* actor) const;

    // Stores the fastWalk speed in the cached values, when present, and marks it valid.
    void SetCachedFastWalkSpeed(float newSpeed)
    {
        if (cachedValues) {
            cachedValues->cachedFastWalkSpeed = newSpeed;
            cachedValues->flags |= CachedValues::kFastWalkSpeed;
        }
    }

    // 00
    std::uint8_t  unk000[0x50];
    // 50
    CachedValues* cachedValues;
};
static_assert(offsetof(AIProcess, cachedValues) == 0x50, "cached values pointer of the process");

class Actor
{
public:
    virtual void Unk000();
    virtual void Unk001();
    virtual void Unk002();
    virtual void Unk003();
    virtual void Unk004();
    virtual void Unk005();
    virtual void Unk006();
    virtual void Unk007();
    virtual void Unk008();
    virtual void Unk009();
    virtual void Unk00A();
    virtual void Unk00B();
    virtual void Unk00C();
    virtual void Unk00D();
    virtual void Unk00E();
    virtual void Unk00F();
    virtual void Unk010();
    virtual void Unk011();
    virtual void Unk012();
    virtual void Unk013();
    virtual void Unk014();
    virtual void Unk015();
    virtual void Unk016();
    virtual void Unk017();
    virtual void Unk018();
    virtual void Unk019();
    virtual void Unk01A();
    virtual void Unk01B();
    virtual void Unk01C();
    virtual void Unk01D();
    virtual void Unk01E();
    virtual void Unk01F();
    virtual void Unk020();
    virtual void Unk021();
    virtual void Unk022();
    virtual void Unk023();
    virtual void Unk024();
    virtual void Unk025();
    virtual void Unk026();
    virtual void Unk027();
    virtual void Unk028();
    virtual void Unk029();
    virtual void Unk02A();
    virtual void Unk02B();
    virtual void Unk02C();
    virtual void Unk02D();
    virtual void Unk02E();
    virtual void Unk02F();
    virtual void Unk030();
    virtual void Unk031();
    virtual void Unk032();
    virtual void Unk033();
    virtual void Unk034();
    virtual void Unk035();
    virtual void Unk036();
    virtual void Unk037();
    virtual void Unk038();
    virtual void Unk039();
    virtual void Unk03A();
    virtual void Unk03B();
    virtual void Unk03C();
    virtual void Unk03D();
    virtual void Unk03E();
    virtual void Unk03F();
    virtual void Unk040();
    virtual void Unk041();
    virtual void Unk042();
    virtual void Unk043();
    virtual void Unk044();
    virtual void Unk045();
    virtual void Unk046();
    virtual void Unk047();
    virtual void Unk048();
    virtual void Unk049();
    virtual void Unk04A();
    virtual void Unk04B();
    virtual void Unk04C();
    virtual void Unk04D();
    virtual void Unk04E();
    virtual void Unk04F();
    virtual void Unk050();
    virtual void Unk051();
    virtual void Unk052();
    virtual void Unk053();
    virtual void Unk054();
    virtual void Unk055();
    virtual void Unk056();
    virtual void Unk057();
    virtual void Unk058();
    virtual void Unk059();
    virtual void Unk05A();
    virtual void Unk05B();
    virtual void Unk05C();
    virtual void Unk05D();
    virtual void Unk05E();
    virtual void Unk05F();
    virtual void Unk060();
    virtual void Unk061();
    virtual void Unk062();
    virtual void Unk063();
    virtual void Unk064();
    virtual void Unk065();
    virtual void Unk066();
    virtual void Unk067();
    virtual void Unk068();
    virtual void Unk069();
    virtual void Unk06A();
    virtual void Unk06B();
    virtual void Unk06C();
    virtual void Unk06D();
    virtual void Unk06E();
    virtual void Unk06F();
    virtual void Unk070();
    virtual void Unk071();
    virtual void Unk072();
    virtual void Unk073();
    virtual void Unk074();
    virtual void Unk075();
    virtual void Unk076();
    virtual void Unk077();
    virtual void Unk078();
    virtual void Unk079();
    virtual void Unk07A();
    virtual void Unk07B();
    virtual void Unk07C();
    virtual void Unk07D();
    virtual void Unk07E();
    virtual void Unk07F();
    virtual void Unk080();
    virtual void Unk081();
    virtual void Unk082();
    virtual void Unk083();
    virtual void Unk084();
    virtual void Unk085();
    virtual void Unk086();
    virtual void Unk087();
    virtual void Unk088();
    virtual void Unk089();
    virtual void Unk08A();
    virtual void Unk08B();
    virtual void Unk08C();
    virtual void Unk08D();
    virtual void Unk08E();
    virtual void Unk08F();
    virtual void Unk090();
    virtual void Unk091();
    virtual void Unk092();
    virtual void Unk093();
    virtual void Unk094();
    virtual void Unk095();
    virtual void Unk096();
    virtual void Unk097();
    virtual void Unk098();
    virtual void Unk099();
    virtual void Unk09A();
    virtual void Unk09B();
    virtual void Unk09C();
    virtual void Unk09D();
    virtual void Unk09E();
    virtual void Unk09F();
    virtual void Unk0A0();
    virtual void Unk0A1();
    virtual void Unk0A2();
    virtual void Unk0A3();
    virtual void Unk0A4();
    virtual void Unk0A5();
    virtual void Unk0A6();
    virtual void Unk0A7();
    virtual void Unk0A8();
    virtual void Unk0A9();
    virtual void Unk0AA();
    virtual void Unk0AB();
    virtual void Unk0AC();
    virtual void Unk0AD();
    virtual void Unk0AE();
    virtual void Unk0AF();
    virtual void Unk0B0();
    virtual void Unk0B1();
    virtual void Unk0B2();
    virtual void Unk0B3();
    virtual void Unk0B4();
    virtual void Unk0B5();
    virtual void Unk0B6();
    virtual void Unk0B7();
    virtual void Unk0B8();
    virtual void Unk0B9();
    virtual void Unk0BA();
    virtual void Unk0BB();
    virtual void Unk0BC();
    virtual void Unk0BD();
    virtual void Unk0BE();
    virtual void Unk0BF();
    virtual void Unk0C0();
    virtual void Unk0C1();
    virtual void Unk0C2();
    virtual void Unk0C3();
    virtual void Unk0C4();
    virtual void Unk0C5();
    virtual void Unk0C6();
    virtual void Unk0C7();
    virtual void Unk0C8();
    virtual void Unk0C9();
    virtual void Unk0CA();
    virtual void Unk0CB();
    virtual void Unk0CC();
    virtual void Unk0CD();
    virtual void Unk0CE();
    virtual void Unk0CF();
    virtual void Unk0D0();
    virtual void Unk0D1();
    virtual void Unk0D2();
    virtual void Unk0D3();
    virtual void Unk0D4();
    virtual void Unk0D5();
    virtual void Unk0D6();
    virtual void Unk0D7();
    virtual void Unk0D8();
    virtual void Unk0D9();
    virtual void Unk0DA();
    virtual void Unk0DB();
    virtual void Unk0DC();
    virtual void Unk0DD();
    virtual void Unk0DE();
    virtual void Unk0DF();
    virtual void Unk0E0();
    virtual void Unk0E1();
    virtual void Unk0E2();
    virtual void Unk0E3();
    virtual void Unk0E4();
    virtual void Unk0E5();
    virtual void Unk0E6();
    virtual void Unk0E7();
    virtual void Unk0E8();
    virtual void Unk0E9();
    virtual void Unk0EA();
    virtual void Unk0EB();
    virtual void Unk0EC();
    // 0ED
    virtual float CalculateFastWalkSpeed() const;

    float GetFastWalkSpeed() const;

    // Calculates the fastWalk speed and stores it in the current process, when there is one.
    float CalculateCachedFastWalkSpeed() const
    {
        float speed = CalculateFastWalkSpeed();
        if (currentProcess) {
            currentProcess->SetCachedFastWalkSpeed(speed);
        }
        return speed;
    }

    // 08
    std::uint8_t unk08[0xF0];
    // F8
    AIProcess*   currentProcess;
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "process pointer of the actor");

// Returns the cached speed, computing it when the process has no cache or the cached value is stale.
inline float AIProcess::GetCachedFastWalkSpeed(const Actor* actor) const
{
    if (!cachedValues) {
        return actor->CalculateFastWalkSpeed();
    }
    if (!cachedValues->IsFastWalkSpeedStale()) {
        return cachedValues->cachedFastWalkSpeed;
    }
    return actor->CalculateCachedFastWalkSpeed();
}
