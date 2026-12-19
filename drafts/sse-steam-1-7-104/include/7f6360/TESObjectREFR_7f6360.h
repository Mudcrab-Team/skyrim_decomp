// Source exposure: mixed (community declarations; CrashLogger PDB name and size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESForm, TESForm::formType, Actor, Actor::currentProcess, AIProcess: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::sub_140748700, TESObjectREFR size: CRASHLOGGER_PDB(59818@2026.10.24)
// TESObjectREFR::Function7f6360, kActor, AIProcess::GetData6ff360, AIProcess::ClearData6ff380, AIProcess::SetData6ff2b0, Source7f6360, Source7f6360::value, Owner7f6360, Owner7f6360::source, Owner7f6360::extra, ProcessData7f6360, ProcessData7f6360::active, ProcessData7f6360::timer, ProcessData7f6360::pending, ProcessData7f6360::value, ProcessData7f6360::source, ProcessData7f6360::extra, Manager7f6360, Manager7f6360::Add, g_manager7f6360, formPad, formPad2, actorPad, sourcePad, ownerPad, ownerPad2, dataPad, dataPad2, dataPad3: GUESS(low)
#pragma once

#include <cstdint>

class TESObjectREFR;

struct Source7f6360
{
    std::uint8_t sourcePad[0xC0];
    // C0
    std::uint32_t value;
};

class Owner7f6360
{
public:
    std::uint8_t ownerPad[0x40];
    // 40
    Source7f6360* source;
    std::uint8_t ownerPad2[0x170];
    // 1B8
    void* extra;
};

struct ProcessData7f6360
{
    bool active;
    std::uint8_t dataPad;
    // 02
    bool pending;
    std::uint8_t dataPad2;
    // 04
    float timer;
    // 08
    std::uint32_t value;
    std::uint8_t dataPad3[0x1C];
    // 28
    Source7f6360* source;
    // 30
    void* extra;
};

class AIProcess
{
public:
    ProcessData7f6360* GetData6ff360();
    void ClearData6ff380();
    void SetData6ff2b0(Owner7f6360* owner, TESObjectREFR* ref);
};

class Manager7f6360
{
public:
    void Add(Owner7f6360* owner, TESObjectREFR* ref);
};

extern Manager7f6360* g_manager7f6360;

class TESForm
{
public:
    enum : std::uint8_t
    {
        kActor = 0x3E
    };

    virtual ~TESForm();

    std::uint8_t formPad[0x12];
    // 1A
    std::uint8_t formType;
    std::uint8_t formPad2[0x5];
};

class TESObjectREFR : public TESForm
{
public:
    static void Function7f6360(TESObjectREFR* ref, Owner7f6360* owner);
};

class Actor : public TESObjectREFR
{
public:
    std::uint8_t actorPad[0xD8];
    // F8
    AIProcess* currentProcess;
};
