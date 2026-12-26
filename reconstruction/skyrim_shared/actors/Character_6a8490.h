// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: original, from the pinned image listing; the action classes follow the merged bsscript/ConsoleFunctions_376450.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESActionData, BGSActionData, ActionInput, ActionOutput, BGSAction, BGSDefaultObjectManager, objects, objectInit, kActionIdle, BSFixedString, Character, TESObjectREFR, TESForm, movementController, MovementControllerNPC, IMovementMotionDrivenControl: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSFixedString::Copy, ActionInput::ActionInput: CRASHLOGGER_PDB(59818@2026.10.24)
// Function6a8490, IdleRequest6a8490, IdleListener6a8490, MovementPart6a8490, QueryPart, GetSingleton1c8530, IsMotionDriven, g_partName*, SlotNN, all parameters and the members not named above: GUESS(low)
// Adapted bodies: none known. The origin check reports BGSDefaultObjectManager::GetObject as similar to CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/B/BGSDefaultObjectManager.h:1028 (MIT) and BGSDefaultObjectManager::GetObject as similar to powerof3/CommonLibSSE@654e55f include/RE/B/BGSDefaultObjectManager.h:476 (GPL-3.0); those bodies were not opened while drafting and nothing was adapted from them.
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
    ~BSFixedString();  // callee at 0xeb1100, declared only
    BSFixedString& Copy(const BSFixedString& a_rhs);  // callee at 0xeb11e0, merged in BSFixedString_eb11e0.cpp

    const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

class TESForm;
class BGSAction;
class TESObjectREFR
{
};

// The game's table of default forms.
class BGSDefaultObjectManager
{
public:
    static constexpr std::uint32_t kActionIdle = 64;
    static constexpr std::uint32_t kTotal = 372;

    static BGSDefaultObjectManager* GetSingleton1c8530();  // callee at 0x1c8530, declared only

    // The form at an index, or null when it was never set.
    TESForm* GetObject(std::uint32_t a_index) const { return objectInit[a_index] ? objects[a_index] : nullptr; }

    std::uint8_t unk00[0x20];         // 000
    TESForm*     objects[kTotal];     // 020
    bool         objectInit[kTotal];  // BC0
};
static_assert(offsetof(BGSDefaultObjectManager, objectInit) == 0xBC0, "BGSDefaultObjectManager::objectInit offset");

// The merged views of the action classes below come with a string class that cannot be assigned.
class ActionInput
{
public:
    ActionInput(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target);  // callee at 0x1f3a20, declared only
    virtual ~ActionInput();  // 00; callee at 0x1f3900, declared only
    virtual void Slot01();   // 01
    virtual void Slot02();   // 02
    virtual void Slot03();   // 03

    TESObjectREFR* source;  // 08
    TESObjectREFR* target;  // 10
    BGSAction*     action;  // 18
    std::uint32_t  unk20;   // 20
    std::uint32_t  unk24;   // 24
};
static_assert(sizeof(ActionInput) == 0x28, "ActionInput size");

struct ActionOutput
{
    ActionOutput();  // callee at 0x23fea0, declared only

    BSFixedString animEvent;        // 00
    BSFixedString targetAnimEvent;  // 08
    std::int32_t  result;           // 10
    std::uint32_t unk14;            // 14
    void*         sequence;         // 18
    const void*   animObjIdle;      // 20
    std::uint32_t sequenceIndex;    // 28
    std::uint32_t unk2C;            // 2C
};
static_assert(sizeof(ActionOutput) == 0x30, "ActionOutput size");

class BGSActionData : public ActionInput, public ActionOutput
{
public:
    // Starts without flags.
    BGSActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        ActionInput(a_unk20, a_source, a_action, a_target),
        flags(0)
    {}
    // Destroys the bases only.
    ~BGSActionData() override {}  // 00
    virtual void Slot04();        // 04
    virtual bool Process();       // 05

    std::uint32_t flags;  // 58
    std::uint32_t unk5C;  // 5C
};
static_assert(sizeof(BGSActionData) == 0x60, "BGSActionData size");

class TESActionData : public BGSActionData
{
public:
    // Passes everything on.
    TESActionData(std::uint32_t a_unk20, TESObjectREFR* a_source, BGSAction* a_action, TESObjectREFR* a_target) :
        BGSActionData(a_unk20, a_source, a_action, a_target)
    {}
    bool Process() override;  // 05; callee at 0x78db80, merged in TESActionData_78db20.cpp
};
static_assert(sizeof(TESActionData) == 0x60, "TESActionData size");

// A part of the movement controller that is looked up by name.
class MovementPart6a8490
{
public:
    virtual ~MovementPart6a8490();                      // 00
    virtual void Slot01(const BSFixedString& a_name);   // 01
    virtual void Slot02();                              // 02
    virtual void Slot03();                              // 03
    virtual void Slot04();                              // 04
};

class IMovementMotionDrivenControl
{
public:
    virtual ~IMovementMotionDrivenControl();  // 00
    virtual void Slot01();                    // 01
    virtual void Slot02();                    // 02
    virtual void Slot03();                    // 03
    virtual void Slot04();                    // 04
    virtual void Slot05();                    // 05
    virtual bool IsMotionDriven();            // 06
};

// Storage up to the motion control base of the community class.
class MovementControllerNPC
{
public:
    virtual ~MovementControllerNPC();                                  // 00
    virtual void Slot01();                                             // 01
    virtual void Slot02();                                             // 02
    virtual MovementPart6a8490* QueryPart(const BSFixedString& a_name);  // 03

    std::uint8_t                 unk008[0x120];  // 008
    IMovementMotionDrivenControl motionDriven;   // 128
};
static_assert(offsetof(MovementControllerNPC, motionDriven) == 0x128, "MovementControllerNPC::motionDriven offset");

// The names of the two parts looked up here.
extern const BSFixedString g_partName3350a38;
extern const BSFixedString g_partName3350a30;

// Hears whether the idle could be started.
class IdleListener6a8490
{
public:
    virtual ~IdleListener6a8490();                                   // 00
    virtual void Slot01(const BSFixedString& a_event, bool a_done);  // 01
};

// A request to start an idle animation.
struct IdleRequest6a8490
{
    std::uint8_t        unk00[0x10];  // 00
    BSFixedString       event;        // 10
    BSFixedString       unk18;        // 18
    std::uint8_t        unk20[0x80];  // 20
    IdleListener6a8490* listener;     // A0
};
static_assert(offsetof(IdleRequest6a8490, listener) == 0xA0, "IdleRequest6a8490::listener offset");

class Character : public TESObjectREFR
{
public:
    std::uint32_t Function6a8490(IdleRequest6a8490& a_request);  // compared: 0x6a8490

    std::uint8_t           unk000[0x150];       // 000
    MovementControllerNPC* movementController;  // 150
};
static_assert(offsetof(Character, movementController) == 0x150, "Character::movementController offset");
