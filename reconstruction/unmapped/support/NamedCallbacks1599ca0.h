// Source exposure: mixed (the pinned image listing; the anonymous sibling's array body, the 2013 map's symbol names, community headers and CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NamedCallbacks1599ca0, AddFirst, AddSecond, firstNames, onFirstAdded, secondNames, onSecondAdded, NameSet1599ca0, Contains, First, NamePosition1599ca0, name, Listener1599ca0, Functioneb3b10, gListener33016a0, a_name, item, unk000: GUESS(low) STANDIN; the owner class is unknown
// BSFixedString, BSTArray, BSTArrayHeapAllocator: declared in the included headers, labelled there
#pragma once

#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/BSTArray_3aa130.h"

// Is told about every name of the first list.
class Listener1599ca0
{
public:
    void Functioneb3b10(const char* a_name);  // callee at 0xeb3b10, declared only
};

extern Listener1599ca0* gListener33016a0;  // data at 0x33016a0

// A position in a list of names.
class NamePosition1599ca0
{
public:
    explicit NamePosition1599ca0(BSFixedString* a_name) : name(a_name) {}

    bool operator!=(const BSFixedString* a_name) const { return name != a_name; }

    NamePosition1599ca0& operator++()
    {
        ++name;
        return *this;
    }

    const BSFixedString& operator*() const { return *name; }

private:
    BSFixedString* name;
};

// A list of names that holds each name once.
class NameSet1599ca0 : public BSTArray<BSFixedString, BSTArrayHeapAllocator>
{
public:
    // Names are pooled, so equal names have equal pointers.
    bool Contains(const BSFixedString& a_name)
    {
        // The end is null, like the first position, when the list is empty.
        for (NamePosition1599ca0 item = First(); item != (iSize == 0 ? nullptr : static_cast<BSFixedString*>(QBuffer()) + iSize); ++item) {
            if ((*item).value == a_name.value) {
                return true;
            }
        }
        return false;
    }

private:
    // The first name, or null when the list is empty.
    NamePosition1599ca0 First()
    {
        if (iSize == 0) {
            return NamePosition1599ca0(nullptr);
        }
        return NamePosition1599ca0(static_cast<BSFixedString*>(QBuffer()));
    }
};

// Two lists of names, each with a function to call for every new name.
class NamedCallbacks1599ca0
{
public:
    void AddFirst(const char* a_name);   // compared: 0x1599ca0
    void AddSecond(const char* a_name);  // compared: 0x1599da0

private:
    std::uint8_t   unk000[0x698];               // 000
    NameSet1599ca0 firstNames;                  // 698
    void (*onFirstAdded)(const char* a_name);   // 6B0
    NameSet1599ca0 secondNames;                 // 6B8
    void (*onSecondAdded)(const char* a_name);  // 6D0
};
static_assert(sizeof(NamedCallbacks1599ca0) == 0x6D8, "NamedCallbacks1599ca0 must match the image layout");
