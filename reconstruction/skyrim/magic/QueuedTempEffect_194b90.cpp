// Source exposure: mixed (sibling source; the pinned image listing).
// Code origin: adapted; the NiPointer constructor is adapted from the sibling cited below, the rest is original reconstruction.
// Sibling pins: permitted by AGENTS.md, 'Keep private inputs private'.
// Adapted bodies: NiPointer::NiPointer (momusdigital/f3_decomp@f5bac1b5, CC0-1.0), in the header
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceshadermenuunpack.cpp:31
// NiPointer::NiPointer: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// 0x194b90 QueuedTempEffect::ctor
// CI hash: 0x194b90 ??0QueuedTempEffect@@QEAA@PEAVBSTempEffect@@E@Z
// 0x19c2f0 QueuedTempEffect::dtor_deleting
// CI hash: 0x19c2f0 ??_GQueuedTempEffect@@UEAAPEAXI@Z
#include "QueuedTempEffect_194b90.h"

QueuedTempEffect::QueuedTempEffect(BSTempEffect* a_effect, std::uint8_t a_priority) :
    IOTask(a_priority),
    target(a_effect)
{
}
