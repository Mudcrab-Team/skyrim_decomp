// Source exposure: mixed (the pinned image's run-time type information and listing; CommonLibSSE-NG declarations; a sibling body named below, found by the origin check after drafting).
// Code origin: declarations after CommonLibSSE-NG include/RE/B/BSTSingleton.h; the instance pointer and the destructor are written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140a90000_d_o2.cpp:827 (similar body: BSTSingletonSDM::~BSTSingletonSDM, CC0-1.0; found by the origin check after drafting, not opened, nothing adapted)
// BSTSingletonSDM, BSTSingletonSDMBase, BSTSDMTraits, BSTSingletonSDMOpStaticBuffer: EXE_RTTI
// BSTSDMTraits::Type, BSTSDMTraits::Allocator: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// liveInstance: GUESS(low); the name two headers of BSMusicManager and MagicFavorites use for it
#pragma once

template <class T>
struct BSTSingletonSDMOpStaticBuffer
{
};

template <class T, class Alloc = BSTSingletonSDMOpStaticBuffer<T>>
struct BSTSDMTraits
{
    using Type = T;
    using Allocator = Alloc;
};

template <class Traits>
struct BSTSingletonSDMBase :
    public Traits,
    public Traits::Allocator
{
};

// The base of a class with one object, which can be found through liveInstance while it lives.
template <class T, template <class> class Singleton = BSTSingletonSDMOpStaticBuffer>
struct BSTSingletonSDM : public BSTSingletonSDMBase<BSTSDMTraits<T, Singleton<T>>>
{
    ~BSTSingletonSDM() { liveInstance = nullptr; }

    static T* liveInstance;
};
