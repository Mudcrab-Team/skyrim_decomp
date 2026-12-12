// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x6ae1c0 Character::sub_140607F30
// CI hash: 0x6ae1c0 ?sub_140607F30@Character@@QEAAXXZ
// Adapted bodies: none
#include "Character_6ae1c0.h"

// With a process object at offset 0xF8: a low flag byte there sends the process a fixed
// request; otherwise the target at offset 0x40 is handed this actor, a virtual lookup result
// and true.
void Character::sub_140607F30()
{
    if (unkF8) {
        if (unkF8->unk137 <= 1) {
            unkF8->Function723600(0x41);
        } else {
            unk40->Function3c1ae0(this, Unk_7F(), true);
        }
    }
}
