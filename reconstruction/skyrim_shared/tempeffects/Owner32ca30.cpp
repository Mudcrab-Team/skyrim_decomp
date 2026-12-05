// Source exposure: mixed (pinned image listing; community allocator declarations).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x5c2b00 (skyrim_shared/tempeffects/RefAttachTechniqueInput_5c2b00): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x32ca30 Owner32ca30::Function32ca30
// CI hash: 0x32ca30 ?Function32ca30@Owner32ca30@@QEAAIXZ
#include "Owner32ca30.h"

// Owner differs from file name: this is a Owner32ca30<T, N> append helper (sizeof(T) == 4)
// that constructs a local allocator functor for this and delegates to BSTArrayAppendBase::AppendIndex.
std::uint32_t Owner32ca30::Function32ca30() {
    Functor functor(this);
    return base.AppendIndex(functor, capacity, 4);
}
