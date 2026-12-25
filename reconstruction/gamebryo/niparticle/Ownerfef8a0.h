// Source exposure: mixed (community headers; CrashLogger PDB size; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below. Stamped as a twin of matched 0xff02a0 (gamebryo/niparticle/BSParticleSystemManager_ff02a0): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none
// The read lock guard and the NiPointer release resemble CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/B/BSAtomic.cpp:116 and :121 and include/RE/N/NiSmartPointer.h:75 (MIT) (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/gamebryo2.2/corelibs/niconsolerenderer/nid3dshaderconstantmap_decls.h:172 resembles NiPointer::~NiPointer (found by the author's similarity scan after drafting; the body was not opened while drafting; nothing was adapted from it)
// Functionfef8a0, Ownerfef8a0: GUESS(low) STANDIN
// NiNode: GUESS(low) STANDIN
#pragma once
#include "BSParticleSystemManager_ff02a0.h"

class Ownerfef8a0 : public NiNode
{
public:
    // A second copy of the locked detach; which class owns this address is not known.
    void Functionfef8a0(std::uint32_t index);
};

