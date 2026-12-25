// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (the Fallout 3 sibling and the Fallout 4 symbol file, through the shared header bscore/AutoMemContext.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x29a270 BGSLocation_29a270::ReleaseLoaded
// Adapted bodies: none.
#include "BGSLocation_29a270.h"

// guess: drop one load reference; the last one releases the loaded object and entries. The parent
// location then drops its own reference.
void BGSLocation_29a270::ReleaseLoaded()
{
    AutoMemContext context(kLocationContext);
    // The load count is shared between threads, so it drops atomically.
    if (_InterlockedDecrement(&loadedCount) == 0) {
        if (loadedObject.object) {
            g_objectManager_331f570->RemoveObject_fc2e10(loadedObject.object, false);
            loadedObject.Reset();
        }
        if (loadedArray.size) {
            g_locationHandler_219e5b8->ReleaseArray_2048d0(&loadedArray, this);
            loadedArray.Clear();
        }
    }
    if (parent) {
        parent->ReleaseLoaded();
    }
}
