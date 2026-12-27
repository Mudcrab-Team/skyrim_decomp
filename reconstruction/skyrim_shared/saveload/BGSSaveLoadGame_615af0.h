// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names; the sibling source named below; what the included headers draw on, labelled there: skyrim_shared/saveload/BGSLoadFormBuffer_5d84e0.h, skyrim_shared/saveload/BGSSaveLoadGame_618000.h, skyrim_shared/forms/TESDataHandler_219ded8.h, skyrim_shared/refs/BSPointerHandleLookup.h, skyrim_shared/world/TESObjectCELL_30ebe0.h, bscore/BSTObjectArena_6bd7e0.h, bscore/IOManager_fc70d0.h, bsmain/Main.h, bsmain/TES.h, gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h, unmapped/support/BSTBTreePolicy_61ae10.h).
// Code origin: original reconstruction from the pinned image listing, except the bodies listed under Adapted bodies; names as labelled in the header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESObjectREFR, TESObjectREFR::parentCell, PlayerCharacter, bhkWorld: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); only what the compared code uses is declared
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141d7cfa0.cpp:59 (BSNonReentrantSpinLock::Lock, through the merged unit of skyrim_shared/forms that holds the same lock)
// Community source: BSNonReentrantSpinLock::Lock and BSNonReentrantSpinLock::Unlock resemble powerof3/CommonLibSSE@654e55f src/RE/B/BSAtomic.cpp:12 and :20 (found by the origin check; that file was not opened; nothing was adapted from it; GPL-3.0)
// kDeletedBit, kTemporaryBit, kStillLoading, kCellChanged: GUESS(low); bit numbers and masks named after what they test
// GarbageCollector, GarbageCollector::Add: CRASHLOGGER_PDB(59818@2026.10.24)
// BSNonReentrantSpinLock, BSNonReentrantSpinLock::Lock, BSNonReentrantSpinLock::Unlock, BSNonReentrantSpinLock::uiLock: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the same lock as in the merged decal manager
// TESObjectREFR::IsPersistent: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk30, Function104b490, HeldReferenceQueue, kReferencesPerPage, HeldReferenceQueue::Add, AllocateEntry: GUESS(low)
// g_initFormsLock3223e28, g_ioManager331f570, g_animationFileManager31e0b30, g_player3230778, g_garbageCollector219e5d0: GUESS(low); data named after its use, with its address
// KeepsChanges, HasBit, kLoadFlag4Bit, kIOOption5, a_flag, a_refr, a_arg2, a_reference, a_milliseconds, a_flags, a_bit, a_entry, apForm: GUESS(low)
// buffer, references, data, form, reference, cell, world, changes, page, entry, formFlags, i: GUESS(low)
// Sleep: GUESS(low); platform function, known from the imports of the image
// BGSLoadFormBuffer, BGSLoadFormData, GetForm, GetReference, TESForm, bufferPosition, formID: from skyrim_shared/saveload/BGSLoadFormBuffer_5d84e0.h, labelled there
// BGSSaveLoadGame, Clear, EntryType, LoadAllQueuedSubBuffers, QItems, TESObjectCELL, table: from skyrim_shared/saveload/BGSSaveLoadGame_618000.h, labelled there
// IsTemporaryFormID, g_dataHandler219ded8: from skyrim_shared/forms/TESDataHandler_219ded8.h, labelled there
// NiPointer: from skyrim_shared/refs/BSPointerHandleLookup.h, labelled there
// GetbhkWorld, RemoveReference: from skyrim_shared/world/TESObjectCELL_30ebe0.h, labelled there
// BSTObjectArena, Page, items, next: from bscore/BSTObjectArena_6bd7e0.h, labelled there
// Functionfc6be0, Functionfc70d0, IOManager: from bscore/IOManager_fc70d0.h, labelled there
// Function65b6a0, Main: from bsmain/Main.h, labelled there
// ActivateAllSubmergedReferencesIslands, Function1a7fb0, g_tes: from bsmain/TES.h, labelled there
// AnimationFileManagerSingleton, BSAutoLock, Functionbe7a70, Functionbe7b60: from gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h, labelled there
// BSTObjectArenaScrapAlloc: from unmapped/support/BSTBTreePolicy_61ae10.h, labelled there
// Adapted bodies: BSNonReentrantSpinLock::Lock and Unlock from the merged decal manager (0x1ffdf0); AllocateEntry from BSTObjectArena::AllocateEntry in skyrim_shared/sky/Moon_40e8b0.h; KeepsChanges from BGSSaveLoadGame::ShouldAddChanges in BGSSaveLoadGame_616c40.cpp
#pragma once

#include "BGSLoadFormBuffer_5d84e0.h"
#include "BGSSaveLoadGame_618000.h"
#include "../forms/TESDataHandler_219ded8.h"
#include "../refs/BSPointerHandleLookup.h"
#include "../world/TESObjectCELL_30ebe0.h"
#include "../../bscore/BSTObjectArena_6bd7e0.h"
#include "../../bscore/IOManager_fc70d0.h"
#include "../../bsmain/Main.h"
#include "../../bsmain/TES.h"
#include "../../gamebryo/nianimation/AnimationFileManagerSingleton_be7920.h"
#include "../../unmapped/support/BSTBTreePolicy_61ae10.h"

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

extern "C" __declspec(dllimport) void __stdcall Sleep(unsigned long a_milliseconds);

// A lock of one word that its own holder must not take again.
class BSNonReentrantSpinLock
{
public:
    // Waits until the word is free and takes it.
    void Lock()
    {
        // take the free word atomically, giving up the time slice between tries
        while (_InterlockedCompareExchange(&uiLock, 1, 0) != 0) {
            Sleep(0);
        }
        _mm_mfence();  // full fence after taking the word
    }

    // Frees the word.
    void Unlock()
    {
        uiLock = 0;
        _mm_mfence();  // full fence after freeing the word
    }

    long uiLock;  // 00; 0 while free, 1 while taken
};

// Partial view: up to the cell the reference is in.
class TESObjectREFR : public TESForm, public BSHandleRefObject
{
public:
    bool IsPersistent() const;  // callee at 0x2e4ac0

    std::uint8_t   unk30[0x30];  // 30
    TESObjectCELL* parentCell;   // 60
};
static_assert(offsetof(TESObjectREFR, parentCell) == 0x60, "TESObjectREFR::parentCell offset");

// Partial view: the classes between it and TESObjectREFR are left out.
class PlayerCharacter : public TESObjectREFR
{
};

// Partial view: only what the compared code calls.
class bhkWorld
{
public:
    void Function104b490();  // callee at 0x104b490
};

// Takes references that are to be deleted later.
class GarbageCollector
{
public:
    void Add(TESObjectREFR* a_refr, bool a_arg2);  // callee at 0x64dab0
};

// References that are held until the queue ends.
class HeldReferenceQueue : public BSTObjectArena<NiPointer<TESObjectREFR>, BSTObjectArenaScrapAlloc, 64>
{
public:
    static constexpr std::uint32_t kReferencesPerPage = 64;

    // Starts without pages.
    HeldReferenceQueue()
    {
        head = nullptr;
        nextPage = &head;
        current = nullptr;
        freePages = nullptr;
        currAlloc = nullptr;
        currFront = nullptr;
        count = 0;
    }

    // Lets go of the references and frees the pages.
    ~HeldReferenceQueue() { Clear(true); }

    // Adds a reference at the end.
    void Add(TESObjectREFR* a_reference) { new (AllocateEntry()) NiPointer<TESObjectREFR>(a_reference); }

private:
    // Takes the place for one more reference, with a new page when the last one is full.
    NiPointer<TESObjectREFR>* AllocateEntry()
    {
        if (!current || currAlloc == current->items + kReferencesPerPage) {
            Page* page = freePages;
            if (page) {
                freePages = page->next;
            } else {
                page = static_cast<Page*>(Allocate(sizeof(Page)));
            }
            page->next = nullptr;
            *nextPage = page;
            nextPage = &page->next;
            current = page;
            currAlloc = page->items;
            if (!currFront) {
                currFront = currAlloc;
            }
        }
        NiPointer<TESObjectREFR>* const entry = currAlloc;
        currAlloc = entry + 1;
        ++count;
        return entry;
    }
};
