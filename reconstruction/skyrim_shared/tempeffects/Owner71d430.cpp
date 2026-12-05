// Source exposure: mixed (pinned image listing; community allocator declarations).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x5c2b00 (skyrim_shared/tempeffects/RefAttachTechniqueInput_5c2b00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x71d430 Owner71d430::Function71d430
// CI hash: 0x71d430 ?Function71d430@Owner71d430@@QEAAIXZ
#include "Owner71d430.h"

// Owner differs from file name: this is a Owner71d430<T, N> append helper (sizeof(T) == 4)
// that constructs a local allocator functor for this and delegates to BSTArrayAppendBase::AppendIndex.
std::uint32_t Owner71d430::Function71d430() {
    Functor functor(this);
    return base.AppendIndex(functor, capacity, 4);
}
