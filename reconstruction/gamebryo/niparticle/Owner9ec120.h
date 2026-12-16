// Source exposure: mixed (the pinned image listing and local layout guesses; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing. Stamped as a twin of matched 0xfa8060 (gamebryo/niparticle/NiPSysBoundUpdateModifier): source copied, names replaced by placeholders.
// SPDX-License-Identifier: CC0-1.0
// Owner9ec120: GUESS(low) STANDIN
// NiPSysModifier, unk38, m_boundTarget: GUESS(low) STANDIN
// Class names and folder are inherited from the matched twin at 0xfa8060 only; they are not established for this address.
#pragma once
#include "NiPSysBoundUpdateModifier.h"

class Owner9ec120 : public NiPSysModifier
{
public:
    ~Owner9ec120() override;
    void Functionfa8520(std::uint8_t* a_target);
private:
    BoundTargetLayout* m_boundTarget;
    void* unk38;
};
