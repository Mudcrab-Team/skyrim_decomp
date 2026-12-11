// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// OwnedHandle, OwnedHandle::handle, OwnedHandle::release, OwnedHandle::~OwnedHandle, ReleaseFn: GUESS(low) STANDIN; a handle with its own release function, as the delete helpers destroy it, not an identified type
#pragma once

using ReleaseFn = void (*)(void*);

// A handle that is given back through its own release function.
struct OwnedHandle
{
    ~OwnedHandle()
    {
        if (release) {
            release(handle);
        }
        handle = nullptr;
    }

    void* handle;  // 00
    ReleaseFn release;  // 08
};
