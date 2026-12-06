// Source exposure: binary-analysis
// Code origin: twin of the matched 0x17bca0 (reconstruction/bscore/Unlock17bca0.cpp): source copied with names replaced; the same instruction sequence, other references and offsets.
// Unlock17b620: GUESS(low) STANDIN; original owner is unknown
// Function17b620: GUESS(low); provisional entry name
// 0x17b620 Unlock17b620::~Unlock17b620
// CI hash: 0x17b620 ??1Unlock17b620@@QEAA@XZ
#include "Unlock17b620.h"

Unlock17b620::~Unlock17b620()
{
    if (pointer)
        pointer->Release();
}
