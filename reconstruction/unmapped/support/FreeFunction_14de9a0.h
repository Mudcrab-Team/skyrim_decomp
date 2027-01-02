// Source exposure: mixed (the pinned image listing; community declarations and merged headers).
// Code origin: original reconstruction from the pinned image listing; uses merged headers for LinkerProcessor, BSScrapArray, BSFixedString, ErrorLogger and AutoMemContext.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none in this header.
// kScriptLinkerContext, kNoLoaderErrorFormat_14de9a0, SetArrayCapacity_14de9a0, ProcessObject_14dece0, TypeCheckObjects_14e1430: GUESS(low)
// a_array, a_capacity, a_linker, a_className, a_allowRelinking: GUESS(low); parameters
// LinkerProcessor, ErrorLogger, BSFixedString, BSFixedStringCS, BSScrapArray, BSTArray, BSScrapArrayAllocator, BSTArrayAllocatorFunctor, AutoMemContext, FormatString: from the included headers, labelled there
#pragma once

#include "bscore/BSFixedStringCS_14dd760.h"
#include "bsscript/LinkerProcessor_14de860.h"

// Allocation context used while linking script objects.
constexpr std::uint32_t kScriptLinkerContext = 23;

// Format string used when no script loader is set on the linker processor.
extern const char kNoLoaderErrorFormat_14de9a0[];  // rva: 0x1b2e210

// noinline: target calls this instantiation out of line at 0x14e3ea0 (bound by compare)
template <>
std::uint32_t BSTArray<BSFixedString, BSScrapArrayAllocator>::push_back(const BSFixedString& a_value);  // callee at 0x14e3ea0

namespace BSScript
{
    inline void SetArrayCapacity_14de9a0(BSScrapArray<BSFixedString>& a_array, std::uint32_t a_capacity)
    {
        a_array.SetAllocSize(
            BSTArrayAllocatorFunctor<BSScrapArrayAllocator>(&a_array),
            a_array._capacity,
            a_capacity,
            sizeof(BSFixedString));
    }

    void ProcessObject_14dece0(LinkerProcessor* a_linker, const BSFixedString& a_className, bool a_allowRelinking);  // callee at 0x14dece0
    void TypeCheckObjects_14e1430(LinkerProcessor* a_linker);  // callee at 0x14e1430
}
