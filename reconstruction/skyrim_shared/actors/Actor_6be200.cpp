// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original, from the pinned image listing; no community name for this function.
// 0x6be200 Actor::Function6be200
// Adapted bodies: none
#include "Actor_6be200.h"

bool Actor::Function6be200()
{
    std::uint8_t shifted = flags204 >> 1;
    if (shifted & 1) {
        bool found;
        {
            ExtraDataList* list = &extraList;
            BSReadLockGuard guard(list->lock);
            found = list->HasType(0xA9);
        }
        if (found) {
            return true;
        }
    }
    return false;
}

