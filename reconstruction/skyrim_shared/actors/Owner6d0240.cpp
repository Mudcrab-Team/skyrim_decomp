// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x7c2de0 (skyrim_shared/actors/PlayerCharacter_7c2de0): source copied, names replaced by placeholders.
// 0x6d0240 Owner6d0240::Function6d0240
// CI hash: 0x6d0240 ?Function6d0240@Owner6d0240@@QEAAPEAXXZ
#include "Owner6d0240.h"

// Owner kept as Owner6d0240: the listing and PDB facts give no other owner evidence.
// Passes this, through a local slot, to a helper that takes the address of that slot;
// the helper's result is returned unchanged.
void* Owner6d0240::Function6d0240()
{
    Owner6d0240* self = this;
    return Function7c2390(Function7c25d0(), &self);
}
