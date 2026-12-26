// Source exposure: mixed (the pinned image listing; type names in the pinned image, through the included headers).
// Code origin: adapted from unmapped/support/InlineReplyText_145df90.h and .cpp (this project, CC0-1.0); the layout comes from the pinned image listing.
// Adapted bodies: none in this file; the compared bodies are those of unmapped/support/ReplyCallback_12a7e20.h.
// SPDX-License-Identifier: CC0-1.0
// Response141c0d0, TextDataReplyCallback141c0d0, unk00, unk08, unk10, text: GUESS(low) STANDIN; the image has no type information for the callback. That it is of the same class as the ones in ReplyCallback_12a7e20.h is a guess from its equal code
// InlineReplyText: from InlineReplyText_145df90.h, labelled there
// bnet::ReplyCallback, CloneOf, Clone: declared and labelled in ReplyCallback_12a7e20.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "InlineReplyText_145df90.h"

namespace bnet {

// The response of the callback. guess: a pointer, a number that belongs to it, a code and a short text.
struct Response141c0d0
{
    void*                 unk00 = nullptr;  // 00
    std::uint64_t         unk08 = 0;        // 08
    std::uint16_t         unk10 = 0;        // 10
    InlineReplyText<0x50> text;             // 18
};
static_assert(sizeof(Response141c0d0) == 0x88, "Response141c0d0 size");

using TextDataReplyCallback141c0d0 = ReplyCallback<Response141c0d0, InlineReplyText<0x200>>;
static_assert(offsetof(TextDataReplyCallback141c0d0, params) == 0x78, "TextDataReplyCallback141c0d0::params offset");
static_assert(offsetof(TextDataReplyCallback141c0d0, isFilled) == 0x338, "TextDataReplyCallback141c0d0::isFilled offset");
static_assert(sizeof(TextDataReplyCallback141c0d0) == 0x340, "TextDataReplyCallback141c0d0 size");

}  // namespace bnet
