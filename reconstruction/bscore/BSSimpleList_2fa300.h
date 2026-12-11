// Source exposure: mixed (public CrashLogger metadata and pinned CommonLibSSE-NG headers; private comparison verdicts only).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: CommonLibSSE-NG b93280e, include/RE/B/BSTList.h and include/RE/B/BSPointerHandle.h.
// BSSimpleList::IsEmpty: CRASHLOGGER_PDB(59818@2026.10.24); non-const qualifier inferred.
// TESObjectREFR, BSUntypedPointerHandle, BSPointerHandle, ObjectRefHandle: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Node, item, next, _handle, _listHead: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

class TESObjectREFR;

template <std::uint32_t FreeListBits, std::uint32_t AgeShift>
class BSUntypedPointerHandle;

template <>
class BSUntypedPointerHandle<21, 5>
{
public:
    std::uint32_t _handle;
};

template <class T, class Handle>
class BSPointerHandle;

template <>
class BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>>
{
public:
    BSUntypedPointerHandle<21, 5> _handle;
};

using ObjectRefHandle = BSPointerHandle<TESObjectREFR, BSUntypedPointerHandle<21, 5>>;
static_assert(sizeof(ObjectRefHandle) == 4, "Reference handles use a 32-bit value.");

template <class T>
class BSSimpleList;

template <>
class BSSimpleList<ObjectRefHandle>
{
public:
    bool IsEmpty();

private:
    struct Node
    {
        ObjectRefHandle item;
        Node* next;
    };

    static_assert(offsetof(Node, item) == 0, "The head item precedes the next link.");
    static_assert(offsetof(Node, next) == 8, "The next link is pointer-aligned.");

    Node _listHead;
};

static_assert(sizeof(BSSimpleList<ObjectRefHandle>) == 16, "The list stores one inline head node.");
