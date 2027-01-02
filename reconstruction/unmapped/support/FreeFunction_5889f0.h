// Source exposure: mixed (the pinned image listing; the included bscore/BSTArray_ce0a20.h and unmapped/support/FreeFunction_597c20.h, labelled there).
// Code origin: original reconstruction from the pinned image listing; uses BSTArray from bscore/BSTArray_ce0a20.h and Info_597c20 from unmapped/support/FreeFunction_597c20.h.
// SPDX-License-Identifier: CC0-1.0
// Image_5889f0, Content_5889f0, Lookup_5869a0, Function5889f0: GUESS(low) STANDIN
// Image_5889f0::IsValid, Content_5889f0::unk00, Content_5889f0::previewA8, Content_5889f0::bannerB8, Content_5889f0::screenshots, Content_5889f0::GetPreview, Content_5889f0::GetBanner, Content_5889f0::GetScreenshot, a_index, a_key, a_text, a_ch: GUESS(low)
// BSTArray, BSTArrayHeapAllocator, QSize, QItems, Info_597c20: declared and labelled in included project headers
// isalpha: PUBLIC_API(C runtime)
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>
#include <string>

#include "../../bscore/BSTArray_ce0a20.h"
#include "FreeFunction_597c20.h"

extern "C" __declspec(dllimport) int __cdecl isalpha(int a_ch);

// noinline: target calls this instantiation out of line at 0x13a310 (bound by compare)
extern template std::string& std::string::append(std::size_t, char);
// noinline: target calls this instantiation out of line at 0x10d1b0 (bound by compare)
extern template std::string& std::string::assign(const char*, std::size_t);

struct Image_5889f0
{
    virtual bool IsValid() const;  // 00
};

struct Content_5889f0
{
    std::shared_ptr<Image_5889f0> GetPreview() const
    {
        return previewA8;
    }

    std::shared_ptr<Image_5889f0> GetBanner() const
    {
        return bannerB8;
    }

    std::shared_ptr<Image_5889f0> GetScreenshot(std::int32_t a_index) const
    {
        if (a_index >= 0 && a_index < static_cast<std::int32_t>(screenshots.QSize())) {
            return screenshots.QItems()[static_cast<std::uint32_t>(a_index)];
        }
        return std::shared_ptr<Image_5889f0>();
    }

    std::uint8_t                                                unk00[0xA8];  // 00
    std::shared_ptr<Image_5889f0>                               previewA8;    // A8
    std::shared_ptr<Image_5889f0>                               bannerB8;     // B8
    BSTArray<std::shared_ptr<Image_5889f0>, BSTArrayHeapAllocator> screenshots;  // C8
};
static_assert(offsetof(Content_5889f0, previewA8) == 0xA8, "previewA8 offset");
static_assert(offsetof(Content_5889f0, bannerB8) == 0xB8, "bannerB8 offset");
static_assert(offsetof(Content_5889f0, screenshots) == 0xC8, "screenshots offset");

Content_5889f0* Lookup_5869a0(const Info_597c20& a_key);  // callee at 0x5869a0

std::shared_ptr<Image_5889f0> Function5889f0(const char* a_text);  // compared: 0x5889f0
