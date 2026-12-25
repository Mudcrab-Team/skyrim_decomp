// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations; FO4 sources that the origin check names, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkRefPtr, hkRefPtr::_ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141730000_8_o2.cpp:97 resembles hkRefPtr::~hkRefPtr (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
struct hkRefPtr
{
    hkRefPtr() : _ptr(nullptr) {}
    // Holds one reference to the object.
    hkRefPtr(T* a_ptr) : _ptr(a_ptr)
    {
        if (_ptr) {
            _ptr->AddReference();
        }
    }
    // Holds one more reference to the same object.
    hkRefPtr(const hkRefPtr& a_other) : _ptr(a_other._ptr)
    {
        if (_ptr) {
            _ptr->AddReference();
        }
    }
    // Gives the reference back.
    ~hkRefPtr()
    {
        if (_ptr) {
            _ptr->RemoveReference();
        }
        _ptr = nullptr;
    }

    T* _ptr;  // 00
};
