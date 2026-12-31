// Source exposure: mixed (community declarations; the sibling momusdigital/f4_decomp@ac7151ed; merged units of this project: skyrim_shared/forms/BGSConstructibleObject_25dec0.cpp, bscore/AutoMemContext.h, bscore/AutoScrapBuffer_117f070.h, bscore/ByteOrder.h, bscore/MemoryManager.h, skyrim_shared/forms/ContainerItemExtra_25dec0.h, skyrim_shared/forms/ContainerObject_1e0610.h, skyrim_shared/forms/FormIDStorage.h, skyrim_shared/forms/TESFile_262b20.h, skyrim_shared/forms/TESObjectCONT_281450.h, labelled there; the pinned image listing).
// Code origin: the inline member and the global array new adapted as said below; the rest is declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AllocateNewContainerArray: structure from momusdigital/f4_decomp@ac7151ed (CC0-1.0), statements from the merged skyrim_shared/forms/BGSConstructibleObject_25dec0.cpp (BGSConstructibleObject::Load); operator new[] from the merged skyrim_shared/forms/BGSIdleCollection_1d8000.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140319620.cpp:38 (AllocateNewContainerArray)
// TESObjectCONT::Load, a_mod: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// AutoMemContext, AutoScrapBuffer, QPtr, kScratchAlignment, ByteOrder, FormIDStorage, TESObjectCONT, TESBoundAnimObject, GetChunkSize, GetCurrentSubRecordType, GetFormType, ReadData, SeekNextSubrecord, TESFile, formVersion, isBigEndian, kEditorIDReadLimit, kFormTextContext, BGSDestructibleObjectForm, LoadDestructibleChunk, LoadFullNameChunk, TESContainer, TESFullName, LoadSubrecord, LoadTextureSwaps, TESModel, TESModelTextureSwap, TESWeightForm, LoadData, LoadObjectBound, LoadScriptData, PrepareLoad, SetFormEditorID, SetInitialized, Store, Swap: from bscore/AutoMemContext.h and bscore/AutoScrapBuffer_117f070.h and bscore/ByteOrder.h and skyrim_shared/forms/FormIDStorage.h and skyrim_shared/forms/TESObjectCONT_281450.h and skyrim_shared/forms/TESBoundObject_3c8410.h and skyrim_shared/forms/TESFile_262b20.h and skyrim_shared/forms/TESFullName_3c8410.h and skyrim_shared/forms/TESObjectBOOK_280760.h and skyrim_shared/forms/TESForm_262b20.h, labelled there
// ContainerItemExtra: from skyrim_shared/forms/ContainerItemExtra_25dec0.h, labelled there
// CONTAINER_OBJECT_FILE, ContainerObject, count, extra, kContainerMemoryContext, objectID: from skyrim_shared/forms/ContainerObject_1e0610.h, labelled there
// Allocate, Instance, MemoryManager: from bscore/MemoryManager.h, labelled there
// AllocateNewContainerArray: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); a member of TESContainer there
// g_lastContainerObject31a5608, a_count, a_size: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bscore/AutoMemContext.h"
#include "bscore/AutoScrapBuffer_117f070.h"
#include "bscore/ByteOrder.h"
#include "bscore/MemoryManager.h"
#include "skyrim_shared/forms/ContainerItemExtra_25dec0.h"
#include "skyrim_shared/forms/ContainerObject_1e0610.h"
#include "skyrim_shared/forms/FormIDStorage.h"
#include "skyrim_shared/forms/TESFile_262b20.h"
#include "skyrim_shared/forms/TESObjectCONT_281450.h"

// The entry read last; the owner data that follows it in the file belongs to it.
extern ContainerObject* g_lastContainerObject31a5608;

// The game's global array new.
inline void* operator new[](std::size_t a_size)
{
    return MemoryManager::Instance().Allocate(a_size, 0, false);
}

// Makes the array for the given number of items, all empty; an array that is there already stays.
inline void TESObjectCONT::AllocateNewContainerArray(std::uint32_t a_count)
{
    if (a_count != 0 && !containerObjects) {
        containerObjects = new ContainerObject*[a_count];
        std::memset(containerObjects, 0, a_count * sizeof(ContainerObject*));
        numContainerObjects = a_count;
    }
}
