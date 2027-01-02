// Source exposure: mixed (community headers; CrashLogger PDB names; sibling declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; the handles, the smart pointer and the package data come from the included merged headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// IsDead, IsInCombat, GetCombatGroup, parentCell, extraList, currentProcess, formType: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); EnterCombat, InitiateAlarm, EndAlarm, GetRunOncePackage, GetPackageThatIsRunning, GetAggression, GetConfidence, GetTrespassPackage: as in skyrim/ai/ActorProcess_6f5520.h, skyrim/ai/Actor.h, skyrim_shared/actors/Actor_6c93b0.h and skyrim/ai/Actor_683c70.h
// Function71e230, every name ending in _71e230, Unk001 to Unk0E2, unk00 to unkEC, enabled, actor, target, GetActor, GetTarget, finished, Function6af250, Function6801d0, Function681420, Function687400, Function691aa0, Function727c70, Function8524d0, SetTarget, StartTrespass, Respond, a_request and the other parameters: GUESS(low); the PackageLocation call at 0x4a3710 is written as a free function because the included class has no such member
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim/ai/BGSPackageDataLocation_44f8c0.h"
#include "../../skyrim/ai/BSPointerHandleManagerInterface.h"

class Crime_71e230;
class CombatGroup_71e230;
class TrespassPackage_71e230;
class TESObjectCELL_71e230;

// The destructors of the package data that the included header only declares.
inline IAIWorldLocationHandle::~IAIWorldLocationHandle() {}
inline IPackageData::~IPackageData() {}
inline IPackageDataAIWorldLocationHandle::~IPackageDataAIWorldLocationHandle() {}

// Drops the flag bits before the value itself is destroyed.
template <class Parent>
BGSNamedPackageData<Parent>::~BGSNamedPackageData()
{
    data.bits &= ~TaggedPackageValue::kFlagBits;
}

// Deletes the object the value owns.
template <class Parent, class Pointee, const BSFixedString* kTypeName>
BGSPackageDataPointerTemplate<Parent, Pointee, kTypeName>::~BGSPackageDataPointerTemplate()
{
    delete pointer;
}

// Places a package location in a cell.
void SetCell_71e230(PackageLocation* a_location, TESObjectCELL_71e230* a_cell);  // callee at 0x4a3710

// The data attached to a placed object.
class ExtraDataList_71e230
{
public:
    TrespassPackage_71e230* GetTrespassPackage();  // callee at 0x164d50
};

// The common base of the game's data objects.
class TESForm_71e230
{
public:
    virtual ~TESForm_71e230();  // 000
    virtual void Unk001();  // 001
    virtual void Unk002();  // 002
    virtual void Unk003();  // 003
    virtual void Unk004();  // 004
    virtual void Unk005();  // 005
    virtual void Unk006();  // 006
    virtual void Unk007();  // 007
    virtual void Unk008();  // 008
    virtual void Unk009();  // 009
    virtual void Unk00A();  // 00A
    virtual void Unk00B();  // 00B
    virtual void Unk00C();  // 00C
    virtual void Unk00D();  // 00D
    virtual void Unk00E();  // 00E
    virtual void Unk00F();  // 00F
    virtual void Unk010();  // 010
    virtual void Unk011();  // 011
    virtual void Unk012();  // 012
    virtual void Unk013();  // 013
    virtual void Unk014();  // 014
    virtual void Unk015();  // 015
    virtual void Unk016();  // 016
    virtual void Unk017();  // 017
    virtual void Unk018();  // 018
    virtual void Unk019();  // 019
    virtual void Unk01A();  // 01A
    virtual void Unk01B();  // 01B
    virtual void Unk01C();  // 01C
    virtual void Unk01D();  // 01D
    virtual void Unk01E();  // 01E
    virtual void Unk01F();  // 01F
    virtual void Unk020();  // 020
    virtual void Unk021();  // 021
    virtual void Unk022();  // 022
    virtual void Unk023();  // 023
    virtual void Unk024();  // 024
    virtual void Unk025();  // 025
    virtual void Unk026();  // 026
    virtual void Unk027();  // 027
    virtual void Unk028();  // 028
    virtual void Unk029();  // 029
    virtual void Unk02A();  // 02A
    virtual void Unk02B();  // 02B
    virtual void Unk02C();  // 02C
    virtual void Unk02D();  // 02D
    virtual void Unk02E();  // 02E
    virtual void Unk02F();  // 02F
    virtual void Unk030();  // 030
    virtual void Unk031();  // 031
    virtual void Unk032();  // 032
    virtual void Unk033();  // 033
    virtual void Unk034();  // 034
    virtual void Unk035();  // 035
    virtual void Unk036();  // 036
    virtual void Unk037();  // 037
    virtual void Unk038();  // 038
    virtual void Unk039();  // 039
    virtual void Unk03A();  // 03A
    virtual void Unk03B();  // 03B
    virtual void Unk03C();  // 03C
    virtual void Unk03D();  // 03D
    virtual void Unk03E();  // 03E
    virtual void Unk03F();  // 03F
    virtual void Unk040();  // 040
    virtual void Unk041();  // 041
    virtual void Unk042();  // 042
    virtual void Unk043();  // 043
    virtual void Unk044();  // 044
    virtual void Unk045();  // 045
    virtual void Unk046();  // 046
    virtual void Unk047();  // 047
    virtual void Unk048();  // 048
    virtual void Unk049();  // 049
    virtual void Unk04A();  // 04A
    virtual void Unk04B();  // 04B
    virtual void Unk04C();  // 04C
    virtual void Unk04D();  // 04D
    virtual void Unk04E();  // 04E
    virtual void Unk04F();  // 04F
    virtual void Unk050();  // 050
    virtual void Unk051();  // 051
    virtual void Unk052();  // 052
    virtual void Unk053();  // 053
    virtual void Unk054();  // 054
    virtual void Unk055();  // 055
    virtual void Unk056();  // 056
    virtual void Unk057();  // 057
    virtual void Unk058();  // 058
    virtual void Unk059();  // 059
    virtual void Unk05A();  // 05A
    virtual void Unk05B();  // 05B
    virtual void Unk05C();  // 05C
    virtual void Unk05D();  // 05D
    virtual void Unk05E();  // 05E
    virtual void Unk05F();  // 05F
    virtual void Unk060();  // 060
    virtual void Unk061();  // 061
    virtual void Unk062();  // 062
    virtual void Unk063();  // 063
    virtual void Unk064();  // 064
    virtual void Unk065();  // 065
    virtual void Unk066();  // 066
    virtual void Unk067();  // 067
    virtual void Unk068();  // 068
    virtual void Unk069();  // 069
    virtual void Unk06A();  // 06A
    virtual void Unk06B();  // 06B
    virtual void Unk06C();  // 06C
    virtual void Unk06D();  // 06D
    virtual void Unk06E();  // 06E
    virtual void Unk06F();  // 06F
    virtual void Unk070();  // 070
    virtual void Unk071();  // 071
    virtual void Unk072();  // 072
    virtual void Unk073();  // 073
    virtual void Unk074();  // 074
    virtual void Unk075();  // 075
    virtual void Unk076();  // 076
    virtual void Unk077();  // 077
    virtual void Unk078();  // 078
    virtual void Unk079();  // 079
    virtual void Unk07A();  // 07A
    virtual void Unk07B();  // 07B
    virtual void Unk07C();  // 07C
    virtual void Unk07D();  // 07D
    virtual void Unk07E();  // 07E
    virtual void Unk07F();  // 07F
    virtual void Unk080();  // 080
    virtual void Unk081();  // 081
    virtual void Unk082();  // 082
    virtual void Unk083();  // 083
    virtual void Unk084();  // 084
    virtual void Unk085();  // 085
    virtual void Unk086();  // 086
    virtual void Unk087();  // 087
    virtual void Unk088();  // 088
    virtual void Unk089();  // 089
    virtual void Unk08A();  // 08A
    virtual void Unk08B();  // 08B
    virtual void Unk08C();  // 08C
    virtual void Unk08D();  // 08D
    virtual void Unk08E();  // 08E
    virtual void Unk08F();  // 08F
    virtual void Unk090();  // 090
    virtual void Unk091();  // 091
    virtual void Unk092();  // 092
    virtual void Unk093();  // 093
    virtual void Unk094();  // 094
    virtual void Unk095();  // 095
    virtual void Unk096();  // 096
    virtual void Unk097();  // 097
    virtual void Unk098();  // 098

    std::uint8_t unk08[0x18];  // 08
};
static_assert(sizeof(TESForm_71e230) == 0x20, "TESForm_71e230 size");

// An object placed in the world.
class TESObjectREFR : public TESForm_71e230, public BSHandleRefObject
{
public:
    virtual bool IsDead(bool a_notEssential) const;  // 099

    ObjectRefHandle CreateRefHandle();  // callee at 0x2f60c0

    std::uint8_t          unk30[0x30];  // 30
    TESObjectCELL_71e230* parentCell;   // 60
    void*                 unk68;        // 68
    ExtraDataList_71e230  extraList;    // 70
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");
static_assert(offsetof(TESObjectREFR, extraList) == 0x70, "TESObjectREFR::extraList offset");

// A package of actions that an actor runs.
class TESPackage_71e230
{
public:
    static constexpr std::uint8_t kAlarmFormType = 0x16;

    void SetTarget(const ObjectRefHandle& a_target);  // callee at 0x7baad0

    std::uint8_t unk00[0x24];  // 000
    std::uint8_t formType;     // 024
    std::uint8_t unk25[0xED];  // 025
    bool         finished;     // 112
};
static_assert(offsetof(TESPackage_71e230, formType) == 0x24, "TESPackage_71e230::formType offset");
static_assert(offsetof(TESPackage_71e230, finished) == 0x112, "TESPackage_71e230::finished offset");

// What drives an actor.
class AIProcess_71e230
{
public:
    void               EndAlarm(bool a_force);                                                  // callee at 0x6eb4f0
    bool               EnterCombat(Actor* a_actor, Actor* a_target, CombatGroup_71e230* a_group);  // callee at 0x6f5520
    TESPackage_71e230* GetRunOncePackage() const;                                               // callee at 0x721f50
    TESPackage_71e230* GetPackageThatIsRunning();                                               // callee at 0x6e9a80
    void               Function727c70(ActorHandle a_target);                                    // callee at 0x727c70
};

// A person or a creature.
class Actor : public TESObjectREFR
{
public:
    virtual void Unk09A();  // 09A
    virtual void Unk09B();  // 09B
    virtual void Unk09C();  // 09C
    virtual void Unk09D();  // 09D
    virtual void Unk09E();  // 09E
    virtual void Unk09F();  // 09F
    virtual void Unk0A0();  // 0A0
    virtual void Unk0A1();  // 0A1
    virtual void Unk0A2();  // 0A2
    virtual void Unk0A3();  // 0A3
    virtual void Unk0A4();  // 0A4
    virtual void Unk0A5();  // 0A5
    virtual void Unk0A6();  // 0A6
    virtual void Unk0A7();  // 0A7
    virtual void Unk0A8();  // 0A8
    virtual void Unk0A9();  // 0A9
    virtual void Unk0AA();  // 0AA
    virtual void Unk0AB();  // 0AB
    virtual void Unk0AC();  // 0AC
    virtual void Unk0AD();  // 0AD
    virtual void Unk0AE();  // 0AE
    virtual void Unk0AF();  // 0AF
    virtual void Unk0B0();  // 0B0
    virtual void Unk0B1();  // 0B1
    virtual void Unk0B2();  // 0B2
    virtual void Unk0B3();  // 0B3
    virtual void Unk0B4();  // 0B4
    virtual void Unk0B5();  // 0B5
    virtual void Unk0B6();  // 0B6
    virtual void Unk0B7();  // 0B7
    virtual void Unk0B8();  // 0B8
    virtual void Unk0B9();  // 0B9
    virtual void Unk0BA();  // 0BA
    virtual void Unk0BB();  // 0BB
    virtual void Unk0BC();  // 0BC
    virtual void Unk0BD();  // 0BD
    virtual void Unk0BE();  // 0BE
    virtual void Unk0BF();  // 0BF
    virtual void Unk0C0();  // 0C0
    virtual void Unk0C1();  // 0C1
    virtual void Unk0C2();  // 0C2
    virtual void Unk0C3();  // 0C3
    virtual void Unk0C4();  // 0C4
    virtual void Unk0C5();  // 0C5
    virtual void Unk0C6();  // 0C6
    virtual void Unk0C7();  // 0C7
    virtual void Unk0C8();  // 0C8
    virtual void Unk0C9();  // 0C9
    virtual void Unk0CA();  // 0CA
    virtual void Unk0CB();  // 0CB
    virtual void Unk0CC();  // 0CC
    virtual void Unk0CD();  // 0CD
    virtual void Unk0CE();  // 0CE
    virtual void Unk0CF();  // 0CF
    virtual void Unk0D0();  // 0D0
    virtual void Unk0D1();  // 0D1
    virtual void Unk0D2();  // 0D2
    virtual void Unk0D3();  // 0D3
    virtual CombatGroup_71e230* GetCombatGroup() const;  // 0D4
    virtual void Unk0D5();  // 0D5
    virtual void Unk0D6();  // 0D6
    virtual void StartTrespass(TrespassPackage_71e230* a_package);  // 0D7
    virtual void Unk0D8();  // 0D8
    virtual void Unk0D9();  // 0D9
    virtual void Unk0DA();  // 0DA
    virtual void Unk0DB();  // 0DB
    virtual void Unk0DC();  // 0DC
    virtual void Respond(TESObjectREFR* a_target, bool a_arg2, bool a_arg3, bool a_arg4, void* a_arg5, void* a_arg6, float a_arg7, float a_arg8);  // 0DD
    virtual void Unk0DE();  // 0DE
    virtual void Unk0DF();  // 0DF
    virtual void Unk0E0();  // 0E0
    virtual void Unk0E1();  // 0E1
    virtual void Unk0E2();  // 0E2
    virtual bool IsInCombat() const;  // 0E3

    std::int32_t Function6af250();                                                                                 // callee at 0x6af250; how closely the actor is simulated, 0 for fully
    void         InitiateAlarm(Crime_71e230* a_crime, std::int32_t a_arg2, bool a_arg3, Actor* a_arg4);            // callee at 0x68fb70
    std::int32_t GetAggression();                                                                                  // callee at 0x69d160
    std::int32_t GetConfidence();                                                                                  // callee at 0x69d1c0
    void         Function6801d0(ActorHandle a_target);                                                             // callee at 0x6801d0
    void         Function681420(Actor* a_target, BGSPackageDataLocation* a_location);                              // callee at 0x681420
    ActorHandle  Function687400();                                                                                 // callee at 0x687400
    bool         Function691aa0();                                                                                 // callee at 0x691aa0
    void         Function6818a0(Actor* a_target);                                                                  // callee at 0x6818a0

    std::uint8_t      unk78[0x80];     // 078
    AIProcess_71e230* currentProcess;  // 0F8
};
static_assert(offsetof(Actor, currentProcess) == 0xF8, "Actor::currentProcess offset");

// Keeps the fights that are going on.
class CombatManager_71e230
{
public:
    void Function8524d0(Actor* a_actor, Actor* a_target);  // callee at 0x8524d0
};

// Tells whether actors react to what they notice.
struct AlarmState_71e230
{
    std::uint8_t unk00;    // 00
    bool         enabled;  // 01
};
static_assert(offsetof(AlarmState_71e230, enabled) == 0x01, "AlarmState_71e230::enabled offset");

extern AlarmState_71e230*    g_alarmState_71e230;     // data at 0x219e570
extern Actor*                g_player_71e230;         // data at 0x3230778
extern CombatManager_71e230* g_combatManager_71e230;  // data at 0x3254a78

// The ways an actor may take another one; each tells whether it applies.
bool ShouldReportCrime_71e230(Actor* a_actor, Actor* a_target);     // callee at 0x71d610
bool ShouldJoinFight_71e230(Actor* a_actor, Actor* a_target);       // callee at 0x71d540
bool ShouldJoinGroup_71e230(Actor* a_actor, Actor* a_target);       // callee at 0x71d920
bool ShouldAttack_71e230(Actor* a_actor, Actor* a_target);          // callee at 0x71d470
bool ShouldNotifyCombat_71e230(Actor* a_actor, Actor* a_target);    // callee at 0x71dad0
bool ShouldMeetInCell_71e230(Actor* a_actor, Actor* a_target);      // callee at 0x71db80
bool ShouldWarnTrespasser_71e230(Actor* a_actor, Actor* a_target);  // callee at 0x71d8c0
bool ShouldRespond_71e230(Actor* a_actor, Actor* a_target);         // callee at 0x71d790
bool ShouldPursue_71e230(Actor* a_actor, Actor* a_target);          // callee at 0x71d9d0

// A request to let one actor react to another one it noticed.
struct DetectionRequest_71e230
{
    ActorHandle GetActor() const { return actor; }
    ActorHandle GetTarget() const { return target; }

    std::uint8_t unk00[0x10];  // 00
    ActorHandle  actor;        // 10
    ActorHandle  target;       // 14
};
static_assert(offsetof(DetectionRequest_71e230, actor) == 0x10, "DetectionRequest_71e230::actor offset");

// Lets the actor of a request react to its target; true when it had no reason to.
bool Function71e230(const DetectionRequest_71e230* a_request);  // compared: 0x71e230
