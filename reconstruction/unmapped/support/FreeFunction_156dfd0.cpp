// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x156dfd0 Function156dfd0
// CI hash: 0x156dfd0 ?Function156dfd0@@YAPEAUString156dfd0@@PEAU1@D@Z
// Adapted bodies: none.
#include "FreeFunction_156dfd0.h"

// Replaces the shared characters with new storage that holds one character and its terminator.
String156dfd0* Function156dfd0(String156dfd0* text, char value)
{
    text->Release();
    Header156dfd0* storage = Allocate156dfd0(32);
    storage->capacity = 32;
    storage->references = 1;
    storage->length = 0;
    text->data = reinterpret_cast<char*>(storage + 1);
    text->data[0] = value;
    text->data[1] = 0;
    text->UpdateLength();
    return text;
}
