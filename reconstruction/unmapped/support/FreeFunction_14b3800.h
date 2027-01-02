// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: written from scratch for this repository over the included headers; SetSize follows BSScrapArray::Resize in reconstruction/bscore/BSScrapArray.h.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSScrapArray::SetSize, from BSScrapArray::Resize in reconstruction/bscore/BSScrapArray.h (this project, CC0-1.0).
// VirtualMachine, VirtualMachine::SendEvent, BSScrapArray, BSTSmartPointer, BSTSmallSharedArray, AttachedScript, AutoMemContext, BSSpinLockGuard, IFunctionArguments, IStackCallbackFunctor, Object, VMHandle, BSFixedString: declared and labelled in the included headers
// kEventMemContext_14b3800, ScrapAlloc_14b3800, ScrapRealloc_14b3800: GUESS(low) STANDIN
#pragma once

#include <cstdint>
#include <new>

#include "bsscript/BSTHashMap_14b0e40.h"

namespace BSScript { class Object; }

// noinline: target calls this instantiation out of line at 0x383b70 (bound by compare)
template <>
BSTSmartPointer<BSScript::Object>::~BSTSmartPointer();  // callee: 0x383b70

#include "bsscript/VirtualMachine_14b0e40.h"

namespace BSScript
{
    class IStackCallbackFunctor : public BSIntrusiveRefCounted
    {
    public:
        virtual ~IStackCallbackFunctor();  // 00
    };
}  // namespace BSScript

bool ScrapAlloc_14b3800(BSScrapArrayAllocator* a_self, std::uint32_t a_num, std::uint32_t a_elemSize);  // callee: 0xce1010
bool ScrapRealloc_14b3800(
    BSScrapArrayAllocator* a_self,
    std::uint32_t a_minNewSize,
    std::uint32_t a_frontCopy,
    std::uint32_t a_shift,
    std::uint32_t a_backCopy,
    std::uint32_t a_elemSize);  // callee: 0xce10a0

template <>
inline bool BSScrapArray<BSTSmartPointer<BSScript::Object>>::SetSize(std::uint32_t a_items)
{
    using Elem = BSTSmartPointer<BSScript::Object>;
    if (a_items == 0) {
        if (_data) {
            const std::uint32_t count = _size;
            Elem* item = data();
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~Elem();
                ++item;
            }
        }
    } else if (a_items != _size) {
        if (a_items > _capacity) {
            const bool allocated = _capacity == 0
                ? ScrapAlloc_14b3800(this, a_items, sizeof(Elem))
                : ScrapRealloc_14b3800(this, a_items, _size, 0, 0, sizeof(Elem));
            if (!allocated) {
                return false;
            }
            const std::uint32_t count = a_items - _size;
            Elem* item = data() + _size;
            for (std::uint32_t i = 0; i < count; ++i) {
                ::new (static_cast<void*>(item)) Elem();
                ++item;
            }
        } else if (a_items < _size) {
            const std::uint32_t count = _size - a_items;
            Elem* item = data() + a_items;
            for (std::uint32_t i = 0; i < count; ++i) {
                item->~Elem();
                ++item;
            }
        } else {
            const std::uint32_t count = a_items - _size;
            Elem* item = data() + _size;
            for (std::uint32_t i = 0; i < count; ++i) {
                ::new (static_cast<void*>(item)) Elem();
                ++item;
            }
        }
    }
    _size = a_items;
    return true;
}

constexpr std::uint32_t kEventMemContext_14b3800 = 0x14u;
