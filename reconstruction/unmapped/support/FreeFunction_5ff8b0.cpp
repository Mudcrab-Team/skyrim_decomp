// Source exposure: mixed (executable RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// 0x5ff8b0 _Get_deleter
// Adapted bodies: none
#include "FreeFunction_5ff8b0.h"

extern "C" int __cdecl StrCmpCaseInsensitive(const char* a, const char* b);

// Returns a pointer to unk10 when the key name matches, otherwise null.
void* _Get_deleter(Function5ff8b0State* self, const Function5ff8b0Key* key)
{
    if (StrCmpCaseInsensitive(key->name, g_key5ff8b0) == 0) {
        return &self->unk10;
    }
    return nullptr;
}
