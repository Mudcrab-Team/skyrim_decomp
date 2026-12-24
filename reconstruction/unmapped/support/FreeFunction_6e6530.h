// Source exposure: mixed (names and declarations from the sibling momusdigital/f4_decomp@ac7151ed; skyrim_shared/refs/TESObjectREFR.h and skyrim_shared/refs/TESObjectREFRTyped.h, labelled there; skyrim_shared/refs/BSPointerHandleSmartPointer.h and skyrim_shared/refs/FreeFunction_191c00.h; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// TESObjectREFR, TESObjectREFR::GetTeleportData, TESObjectREFR::data, OBJ_REFR::objectReference, TESForm::formType, FormType, DoorTeleportData: from skyrim_shared/refs/TESObjectREFR.h, labelled there
// TESObjectREFRTyped, TESObjectREFRTyped::Function301500: from skyrim_shared/refs/TESObjectREFRTyped.h, labelled there
// TESObjectREFR_6e6530, Actor_6e6530: GUESS(low) STANDIN; partial views of TESObjectREFR (skyrim_shared/refs/TESObjectREFR.h) and Actor (bsscript/Actor.h), which lack these members
// Function6e6530: GUESS(low); name chosen here, body adapted from the file named in the .cpp
// apRef, teleport: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// IsDead, apActor, abKill, aIsTeleport: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// abFlag: GUESS(low); momusdigital/f4_decomp declares no such name in this class
// Function300cf0: GUESS(low)
// GetLock: GUESS(low); as bsscript/GameFunctions_358c70.h names the function at 0x301360
// ObjectRefHandle, BSPointerHandle: from skyrim_shared/refs/BSPointerHandleSmartPointer.h, labelled there
// The two are declared again here: that header cannot be included beside skyrim_shared/refs/TESObjectREFR.h, since both define BSHandleRefObject.
// Function191c00: GUESS(low); as skyrim_shared/refs/FreeFunction_191c00.h declares it
// kBaseFormType29, Unk_00 to Unk_98: GUESS(low)
// a_handle, a_ref, a_set, T: GUESS(low)
// REFR_LOCK: GUESS(low); as bsscript/GameFunctions_358c70.h declares it
// P2062: from skyrim_shared/refs/TESObjectREFRTyped.h, labelled there
#pragma once

#include "skyrim_shared/refs/TESObjectREFR.h"
#include "skyrim_shared/refs/TESObjectREFRTyped.h"

template <class T>
class BSPointerHandle;
class REFR_LOCK;
using ObjectRefHandle = BSPointerHandle<TESObjectREFR>;

void Function191c00(const ObjectRefHandle& a_handle, TESObjectREFR* a_ref, bool a_set);  // defined by repository unit 0x191c00 (skyrim_shared/refs/FreeFunction_191c00.cpp)

// the form type of the base object this acts on
constexpr FormType kBaseFormType29 = static_cast<FormType>(29);

// Partial view of Actor: its table up to the slot that is called.
class Actor_6e6530
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual void Unk_1C();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void Unk_58();  // 58
    virtual void Unk_59();  // 59
    virtual void Unk_5A();  // 5A
    virtual void Unk_5B();  // 5B
    virtual void Unk_5C();  // 5C
    virtual void Unk_5D();  // 5D
    virtual void Unk_5E();  // 5E
    virtual void Unk_5F();  // 5F
    virtual void Unk_60();  // 60
    virtual void Unk_61();  // 61
    virtual void Unk_62();  // 62
    virtual void Unk_63();  // 63
    virtual void Unk_64();  // 64
    virtual void Unk_65();  // 65
    virtual void Unk_66();  // 66
    virtual void Unk_67();  // 67
    virtual void Unk_68();  // 68
    virtual void Unk_69();  // 69
    virtual void Unk_6A();  // 6A
    virtual void Unk_6B();  // 6B
    virtual void Unk_6C();  // 6C
    virtual void Unk_6D();  // 6D
    virtual void Unk_6E();  // 6E
    virtual void Unk_6F();  // 6F
    virtual void Unk_70();  // 70
    virtual void Unk_71();  // 71
    virtual void Unk_72();  // 72
    virtual void Unk_73();  // 73
    virtual void Unk_74();  // 74
    virtual void Unk_75();  // 75
    virtual void Unk_76();  // 76
    virtual void Unk_77();  // 77
    virtual void Unk_78();  // 78
    virtual void Unk_79();  // 79
    virtual void Unk_7A();  // 7A
    virtual void Unk_7B();  // 7B
    virtual void Unk_7C();  // 7C
    virtual void Unk_7D();  // 7D
    virtual void Unk_7E();  // 7E
    virtual void Unk_7F();  // 7F
    virtual void Unk_80();  // 80
    virtual void Unk_81();  // 81
    virtual void Unk_82();  // 82
    virtual void Unk_83();  // 83
    virtual void Unk_84();  // 84
    virtual void Unk_85();  // 85
    virtual void Unk_86();  // 86
    virtual void Unk_87();  // 87
    virtual void Unk_88();  // 88
    virtual void Unk_89();  // 89
    virtual void Unk_8A();  // 8A
    virtual void Unk_8B();  // 8B
    virtual void Unk_8C();  // 8C
    virtual void Unk_8D();  // 8D
    virtual void Unk_8E();  // 8E
    virtual void Unk_8F();  // 8F
    virtual void Unk_90();  // 90
    virtual void Unk_91();  // 91
    virtual void Unk_92();  // 92
    virtual void Unk_93();  // 93
    virtual void Unk_94();  // 94
    virtual void Unk_95();  // 95
    virtual void Unk_96();  // 96
    virtual void Unk_97();  // 97
    virtual void Unk_98();  // 98
    virtual bool IsDead(bool abKill);  // 99
};

// Partial view of TESObjectREFR: adds the two functions below.
class TESObjectREFR_6e6530 : public TESObjectREFR
{
public:
    bool Function300cf0(Actor_6e6530* apActor, bool aIsTeleport, bool abFlag);  // Not reconstructed here; guess: tells whether the actor owns the reference
    REFR_LOCK* GetLock();                                                // Not reconstructed here; guess: the lock of the reference
};

// When the actor is there and not dead and the reference has a base object of type 29: if Function300cf0 returns true and there is a lock, calls Function301500 on the reference and, for a teleport, Function191c00 on the linked handle. Always returns false.
bool Function6e6530(TESObjectREFR_6e6530* apRef, Actor_6e6530* apActor);
