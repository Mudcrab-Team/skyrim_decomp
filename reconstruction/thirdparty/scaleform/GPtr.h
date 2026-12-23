// Source exposure: mixed (community declarations; CrashLogger PDB names through GRefCountNTSImpl.h; the pinned image listing).
// Code origin: original implementation from the pinned image listing; the class name and its pointer follow the community declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GPtr, _ptr: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// CollectedObject, CountedObject, AddRef, Release, a_src, T: STANDIN GUESS(low); give the shared declarations the counting members that the copies need
#pragma once

#include "GASRefCountCollector.h"
#include "GRefCountNTSImpl.h"

// A pointer that owns one count of its object.
template <class T>
class GPtr
{
public:
    // Shares the object, if there is one.
    GPtr(const GPtr& a_src)
    {
        if (a_src._ptr) {
            a_src._ptr->AddRef();
        }
        _ptr = a_src._ptr;
    }

    // Drops the object, if there is one.
    ~GPtr()
    {
        if (_ptr) {
            _ptr->Release();
        }
    }

    // Takes the new object before it drops the old one.
    void operator=(const GPtr& a_src)
    {
        if (a_src._ptr) {
            a_src._ptr->AddRef();
        }
        if (_ptr) {
            _ptr->Release();
        }
        _ptr = a_src._ptr;
    }

    T* _ptr;  // 00
};

// An object that the script collector watches; its count shares a word with state bits.
struct CollectedObject : GCNode
{
    // Adds one to the count and clears the three state bits.
    void AddRef() { refCount = (refCount + 1) & ~kStateMask; }

    // Takes one from a count that is not zero and lets the collector look at the object.
    void Release()
    {
        if (refCount & kCountMask) {
            --refCount;
            Releasecf6c80();
        }
    }
};

// An object that one thread counts.
class CountedObject : public GRefCountNTSImpl
{
public:
    // Adds one to the count.
    void AddRef() { ++_refCount; }
};
