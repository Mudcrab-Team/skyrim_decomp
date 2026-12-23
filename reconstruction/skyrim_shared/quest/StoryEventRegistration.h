// Source exposure: mixed (the listing of the pinned image; community, sibling and symbol data through the included merged headers).
// Code origin: original, from the pinned image listing; the array type comes from the merged BSTArray_3aa130.h, whose Add is adapted here for an element of three arguments
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: StoryEventDataArray::AddEntry, from BSTArray::Add in reconstruction/bscore/BSTArray_3aa130.h, which adapts fo4-private@1b765c70 src/BSCore/BSTArray.h:332 (author-permission)
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:332
// StoryEventDataArray::AddEntry: SIBLING(fo4-private@1b765c70, author-permission)
// StoryEventDataArray, StoryEventDataKind, kReference, kForm, kValue, RegisterStoryEvent_5330a0, StoryEventRegistration, index: GUESS(low)
#pragma once

#include <cstdint>
#include <new>

#include "../../bscore/AutoMemContext.h"
#include "../../bscore/BSTArray_3aa130.h"
#include "../../unmapped/support/FreeFunction_533d10.h"
#include "BGSStoryEventManager_36dc90.h"

// guess: what a datum of a story event holds; the names follow the first letter of the datum's code.
enum StoryEventDataKind : unsigned
{
    kReference = 0,
    kForm = 1,
    kValue = 3,
};

// The data one kind of story event carries. The merged Function533d10 is the element; its constructor stores
// the kind, the code and the display name.
class StoryEventDataArray : public BSTArray<Function533d10, BSTArrayHeapAllocator>
{
public:
    // Appends a datum unless there is no room.
    void AddEntry(StoryEventDataKind a_kind, const char* a_name, const signed char* a_code)
    {
        const std::uint32_t entry = AddUninitialized(BSTArrayAllocatorFunctor<BSTArrayHeapAllocator>(this), QAllocSize(), sizeof(Function533d10));
        if (entry != 0xFFFFFFFF) {
            new (static_cast<Function533d10*>(QBuffer()) + entry) Function533d10(a_kind, a_name, a_code);
        }
    }
};
static_assert(sizeof(StoryEventDataArray) == 0x18, "StoryEventDataArray size");

// Callee at 0x5330a0, a member of the manager, declared only: adds an event and returns its index. The merged
// BGSStoryEventManager lacks it.
std::uint32_t RegisterStoryEvent_5330a0(BGSStoryEventManager* a_manager, const char* a_name, const char* a_code, StoryEventDataArray* a_data, bool a_unk20);

// The index of one kind of story event. Its constructor describes the event's data and registers the event.
// Event has the data array, the texts, the flag, and AddData, which fills the array.
template <class Event>
class StoryEventRegistration
{
public:
    StoryEventRegistration()
    {
        AutoMemContext context(0x59);
        Event::AddData();
        index = RegisterStoryEvent_5330a0(BGSStoryEventManager::GetSingleton(), Event::name, Event::code, &Event::data, Event::unk20);
    }

    std::uint32_t index = 0xFFFFFFFF;  // 00; all ones until the event is registered
};
