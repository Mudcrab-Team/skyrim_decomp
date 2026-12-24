// Source exposure: mixed (the pinned image listing and its RTTI; community headers; CrashLogger PDB layout).
// Code origin: original reconstruction from the pinned image listing; the callback part has the form of the merged 0xcd5a40 (reconstruction/bsaudio/BSXAudio2GameSound_cd5a40.cpp).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: BSGameSound_cd5af0::FinishSound, from the merged 0xcd5a40 (reconstruction/bsaudio/BSXAudio2GameSound_cd5a40.cpp)
// 0xcd5af0 BSGameSound_cd5af0::Unk_0E
// CI hash: 0xcd5af0 ?Unk_0E@BSGameSound_cd5af0@@UEAA_NXZ
#include "BSGameSound_cd5af0.h"

// Update the sound and move it into or out of the state kept in flag bit 17 as its listener distance changes.
bool BSGameSound_cd5af0::Unk_0E()
{
    if ((HasFirstOutput() || HasSecondOutput()) && !HasFlag_cd5af0(soundType, 4) &&
        !HasFlag_cd5af0(flags, 17) && HasFlag_cd5af0(flags, 5) && (soundType & 0x3800) != 0 &&
        !HasFlag_cd5af0(soundType, 12) && !(unk74 >= listenerDistance)) {
        Unk_17();
        flags |= 0x20000;
        return true;
    }

    if (HasFlag_cd5af0(flags, 17) && !HasFlag_cd5af0(flags, 6) && unk74 > listenerDistance) {
        flags &= ~0x20000u;
        FinishSound();
    }
    return true;
}
