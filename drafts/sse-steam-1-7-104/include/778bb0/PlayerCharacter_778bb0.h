// Source exposure: mixed (the pinned image listing and its RTTI; CrashLogger PDB names; community declarations).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// PlayerCharacter, AIProcess, InventoryEntryData, TESBoundObject: EXE_RTTI
// PlayerCharacter::AttachArrow, Actor::AttachArrow: CRASHLOGGER_PDB(59818@2026.10.24); the second is the callee at 0x6c82d0, used here as a member of the unit's class
// PlayerCharacter::currentProcess, PlayerCharacter::unk08, InventoryEntryData::object: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// PlayerCharacter::Function778bb0, PlayerCharacter::Function68ab20, PlayerCharacter::Function6c82d0, PlayerCharacter::Slot7E, PlayerCharacter::Function935800, AIProcess::Function7206a0, InventoryEntryData::Function22a560, InventoryEntryData::Function229670, InventoryEntryData::Function228e80, InventoryEntryData::unk08, HeldItem778bb0, SlotNN: GUESS(low)
#pragma once

#include <cstdint>

class TESBoundObject;
class HeldItem778bb0;

class InventoryEntryData
{
public:
    void Function22a560(std::uint32_t a_heldCount);
    const char* Function229670();
    std::uint32_t Function228e80();

    // 00
    TESBoundObject* object;
    // 08
    std::uint8_t unk08[0x10];
};

class AIProcess
{
public:
    InventoryEntryData* Function7206a0();
};

class PlayerCharacter
{
public:
    virtual ~PlayerCharacter();
    virtual void Slot01(); virtual void Slot02(); virtual void Slot03(); virtual void Slot04(); virtual void Slot05(); virtual void Slot06();
    virtual void Slot07(); virtual void Slot08(); virtual void Slot09(); virtual void Slot0A(); virtual void Slot0B(); virtual void Slot0C();
    virtual void Slot0D(); virtual void Slot0E(); virtual void Slot0F(); virtual void Slot10(); virtual void Slot11(); virtual void Slot12();
    virtual void Slot13(); virtual void Slot14(); virtual void Slot15(); virtual void Slot16(); virtual void Slot17(); virtual void Slot18();
    virtual void Slot19(); virtual void Slot1A(); virtual void Slot1B(); virtual void Slot1C(); virtual void Slot1D(); virtual void Slot1E();
    virtual void Slot1F(); virtual void Slot20(); virtual void Slot21(); virtual void Slot22(); virtual void Slot23(); virtual void Slot24();
    virtual void Slot25(); virtual void Slot26(); virtual void Slot27(); virtual void Slot28(); virtual void Slot29(); virtual void Slot2A();
    virtual void Slot2B(); virtual void Slot2C(); virtual void Slot2D(); virtual void Slot2E(); virtual void Slot2F(); virtual void Slot30();
    virtual void Slot31(); virtual void Slot32(); virtual void Slot33(); virtual void Slot34(); virtual void Slot35(); virtual void Slot36();
    virtual void Slot37(); virtual void Slot38(); virtual void Slot39(); virtual void Slot3A(); virtual void Slot3B(); virtual void Slot3C();
    virtual void Slot3D(); virtual void Slot3E(); virtual void Slot3F(); virtual void Slot40(); virtual void Slot41(); virtual void Slot42();
    virtual void Slot43(); virtual void Slot44(); virtual void Slot45(); virtual void Slot46(); virtual void Slot47(); virtual void Slot48();
    virtual void Slot49(); virtual void Slot4A(); virtual void Slot4B(); virtual void Slot4C(); virtual void Slot4D(); virtual void Slot4E();
    virtual void Slot4F(); virtual void Slot50(); virtual void Slot51(); virtual void Slot52(); virtual void Slot53(); virtual void Slot54();
    virtual void Slot55(); virtual void Slot56(); virtual void Slot57(); virtual void Slot58(); virtual void Slot59(); virtual void Slot5A();
    virtual void Slot5B(); virtual void Slot5C(); virtual void Slot5D(); virtual void Slot5E(); virtual void Slot5F(); virtual void Slot60();
    virtual void Slot61(); virtual void Slot62(); virtual void Slot63(); virtual void Slot64(); virtual void Slot65(); virtual void Slot66();
    virtual void Slot67(); virtual void Slot68(); virtual void Slot69(); virtual void Slot6A(); virtual void Slot6B(); virtual void Slot6C();
    virtual void Slot6D(); virtual void Slot6E(); virtual void Slot6F(); virtual void Slot70(); virtual void Slot71(); virtual void Slot72();
    virtual void Slot73(); virtual void Slot74(); virtual void Slot75(); virtual void Slot76(); virtual void Slot77(); virtual void Slot78();
    virtual void Slot79(); virtual void Slot7A(); virtual void Slot7B(); virtual void Slot7C(); virtual void Slot7D();
    virtual HeldItem778bb0* Slot7E(bool a_flag);

    // Refreshes the ammunition entry shown on the HUD and attaches an arrow to each hand.
    void Function778bb0();

    std::uint32_t Function68ab20(TESBoundObject* a_object);
    void Function6c82d0(HeldItem778bb0* a_item);
    static void Function935800(const char* a_name, std::uint32_t a_count, bool a_flag);

    // 08
    std::uint8_t unk08[0xF0];
    // F8
    AIProcess* currentProcess;
};
