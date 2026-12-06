// Source exposure: mixed (pinned image listing; community allocator declarations).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x5c2b00 (skyrim_shared/tempeffects/RefAttachTechniqueInput_5c2b00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x12454d0 Owner12454d0::Function12454d0
// CI hash: 0x12454d0 ?Function12454d0@Owner12454d0@@QEAAIXZ
#include "Owner12454d0.h"

// Owner differs from file name: this is a Owner12454d0<T, N> append helper (sizeof(T) == 4)
// that constructs a local allocator functor for this and delegates to BSTArrayAppendBase::AppendIndex.
std::uint32_t Owner12454d0::Function12454d0() {
    Functor functor(this);
    return base.AppendIndex(functor, capacity, 4);
}
