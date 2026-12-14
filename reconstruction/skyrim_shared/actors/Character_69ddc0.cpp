// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// 0x69ddc0 Character::sub_1405F83C0
// CI hash: 0x69ddc0 ?sub_1405F83C0@Character@@QEAAXPEAX0@Z
// Adapted bodies: none
#include "Character_69ddc0.h"

// Hands the work to the process when it is at a high enough level and the menu manager counters allow it,
// otherwise falls back to the other worker.
void Character::sub_1405F83C0(void* a_first, void* a_second) {
    if (currentProcess && currentProcess->processLevel <= 1) {
        if (this != g_player31df300 || g_menuManager219e5c0->unk160 <= 0) {
            if (g_menuManager219e5c0->unk164 <= 0) {
                currentProcess->Function720f80(this, 0, a_first, a_second);
                return;
            }
        }
    }
    Function6b2e50();
}
