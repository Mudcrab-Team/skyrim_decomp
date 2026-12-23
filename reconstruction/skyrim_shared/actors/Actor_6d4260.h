// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// RemoveShout, TESSpellList, HasShout, ScriptEventSourceHolder, TESShout: CRASHLOGGER_PDB(59818@2026.10.24)
// data, objectReference, formID, formType, selectedPower: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Actor_6d4260, TESForm_6d4260, TESObjectREFR_6d4260, TESNPC_6d4260, OBJ_REFR_6d4260, TESSpellList_6d4260, TESShout_6d4260, ScriptEventSourceHolder_6d4260, Unk160_6d4260, RefPtr17ed00_6d4260, Function1f1d10, Function2f60c0, Function1da8f0, Function6c2af0, Function388040, Function388080, Function150b80, Function150df0, Function561c00, SetSelectedPower, spellList, unk160, Slot00 to Slot53, gap00, gap08, gap1B, gap30, gap48, gap168: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/refs/BSPointerHandleLookup.h"

class TESShout_6d4260;

class TESForm_6d4260
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A(std::uint32_t a_flag);
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual std::uint32_t Slot53();

    void Function388040();
    void Function388080();
    void Function150b80();
    void Function150df0(bool a_flag);

    std::uint8_t gap08[12];
    std::uint32_t formID;
    std::uint16_t gap18;
    std::uint8_t formType;
    std::uint8_t gap1B[5];
};

static_assert(offsetof(TESForm_6d4260, formID) == 0x14, "TESForm_6d4260::formID offset");
static_assert(offsetof(TESForm_6d4260, formType) == 0x1A, "TESForm_6d4260::formType offset");
static_assert(sizeof(TESForm_6d4260) == 0x20, "TESForm_6d4260 size");

class TESSpellList_6d4260
{
public:
    bool HasShout(TESShout_6d4260* a_shout);
    void Function1f1d10(TESShout_6d4260* a_shout, std::uint32_t a_arg2);

    std::uint64_t gap00;
};

class TESNPC_6d4260 : public TESForm_6d4260
{
public:
    std::uint8_t gap20[128];
    TESSpellList_6d4260 spellList;
};

static_assert(offsetof(TESNPC_6d4260, spellList) == 0xA0, "TESNPC_6d4260::spellList offset");

struct OBJ_REFR_6d4260
{
    TESNPC_6d4260* objectReference;
};

class TESObjectREFR_6d4260 : public TESForm_6d4260, public BSHandleRefObject
{
public:
    BSPointerHandle<TESObjectREFR_6d4260>* Function2f60c0(BSPointerHandle<TESObjectREFR_6d4260>* a_out);

    std::uint8_t gap30[16];
    OBJ_REFR_6d4260 data;
};

static_assert(offsetof(TESObjectREFR_6d4260, refCount) == 0x28, "TESObjectREFR_6d4260::refCount offset");
static_assert(offsetof(TESObjectREFR_6d4260, data) == 0x40, "TESObjectREFR_6d4260::data offset");

using RefPtr17ed00_6d4260 = BSPointerHandleSmartPointer<BSPointerHandleManagerInterface<TESObjectREFR_6d4260>>;

class ScriptEventSourceHolder_6d4260
{
public:
    static ScriptEventSourceHolder_6d4260* Function1da8f0();
    void Function6c2af0(
        const NiPointer<TESObjectREFR_6d4260>* a_actor,
        std::uint32_t a_formID,
        std::uint16_t a_uniqueID,
        std::uint32_t a_arg4,
        bool a_equipped);
};

class Unk160_6d4260
{
public:
    void Function561c00(bool a_flag);
};

class Actor_6d4260 : public TESObjectREFR_6d4260
{
public:
    bool RemoveShout(TESShout_6d4260* a_shout);

    // Replaces the selected power, or clears it when the argument is null. The image also has this
    // setter as a function of its own at 0x6d6e90, with the check of the new power and both
    // notifications. RemoveShout only clears, so only the clearing half remains there.
    // class-local setter: the engine expands it in place in RemoveShout and keeps a shared copy at 0x6d6e90
    __forceinline void SetSelectedPower(TESForm_6d4260* a_power)
    {
        if (selectedPower && selectedPower != a_power)
        {
            BSPointerHandle<TESObjectREFR_6d4260> handle;
            RefPtr17ed00_6d4260 ref(*Function2f60c0(&handle));
            std::uint32_t formID = selectedPower->formID;
            ScriptEventSourceHolder_6d4260::Function1da8f0()->Function6c2af0(&ref, formID, 0, 0, false);
        }
        if (a_power && a_power != selectedPower)
        {
            switch (a_power->formType)
            {
            case 0x16:
            {
                const bool usable = a_power->Slot53() == 2 || a_power->Slot53() == 3;
                a_power->Function150b80();
                if (!usable)
                {
                    return;
                }
                break;
            }
            case 0x77:
                a_power->Function388040();
                break;
            default:
                return;
            }
        }
        if (selectedPower && !a_power)
        {
            switch (selectedPower->formType)
            {
            case 0x16:
                selectedPower->Function150df0(true);
                break;
            case 0x77:
                selectedPower->Function388080();
                break;
            default:
                break;
            }
        }
        selectedPower = a_power;
        if (a_power)
        {
            BSPointerHandle<TESObjectREFR_6d4260> handle;
            RefPtr17ed00_6d4260 ref(*Function2f60c0(&handle));
            std::uint32_t formID = selectedPower->formID;
            ScriptEventSourceHolder_6d4260::Function1da8f0()->Function6c2af0(&ref, formID, 0, 0, true);
        }
    }

    std::uint8_t gap48[280];
    Unk160_6d4260* unk160;
    std::uint8_t gap168[128];
    TESForm_6d4260* selectedPower;
};

static_assert(offsetof(Actor_6d4260, unk160) == 0x160, "Actor_6d4260::unk160 offset");
static_assert(offsetof(Actor_6d4260, selectedPower) == 0x1E8, "Actor_6d4260::selectedPower offset");
