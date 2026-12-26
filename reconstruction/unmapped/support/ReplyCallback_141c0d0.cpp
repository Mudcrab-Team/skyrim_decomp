// Source exposure: mixed (the pinned image listing; type names in the pinned image, through the included headers).
// Code origin: adapted from unmapped/support/InlineReplyText_145df90.h and .cpp (this project, CC0-1.0); the layout comes from the pinned image listing.
// Adapted bodies: none in this file; the compared bodies are those of unmapped/support/ReplyCallback_12a7e20.h.
// SPDX-License-Identifier: CC0-1.0
// 0x141c0d0 bnet::TextDataReplyCallback141c0d0::CloneOf
// CI hash: 0x141c0d0 ?CloneOf@?$ReplyCallback@UResponse141c0d0@bnet@@V?$InlineReplyText@$0CAA@@2@@bnet@@SA?AV?$UniquePtr@V?$ReplyCallback@UResponse141c0d0@bnet@@V?$InlineReplyText@$0CAA@@2@@bnet@@@2@AEBV12@@Z
// 0x141e590 bnet::TextDataReplyCallback141c0d0::Clone
// CI hash: 0x141e590 ?Clone@?$ReplyCallback@UResponse141c0d0@bnet@@V?$InlineReplyText@$0CAA@@2@@bnet@@UEBA?AV?$UniquePtr@V?$ReplyCallback@UResponse141c0d0@bnet@@V?$InlineReplyText@$0CAA@@2@@bnet@@@2@XZ
// Labels: ReplyCallback_141c0d0.h.
#include "ReplyCallback_141c0d0.h"

namespace bnet {

// 0x141c0d0 copies a callback into a new heap object and 0x141e590 does that through the virtual function; the bodies are
// in ReplyCallback_12a7e20.h.
template UniquePtr<TextDataReplyCallback141c0d0> TextDataReplyCallback141c0d0::CloneOf(const TextDataReplyCallback141c0d0&);
template UniquePtr<TextDataReplyCallback141c0d0> TextDataReplyCallback141c0d0::Clone() const;

}  // namespace bnet
