// Source exposure: mixed (pinned image; CommonLibSSE-NG declarations, sibling symbol-file names labelled below; through MemoryManager.h, NiObject.h, CommonLibSSE-NG declarations, community declarations, sibling symbol-file names).
// Code origin: original reconstruction of the observed property access. Stamped as a twin of matched 0xfaf510 (gamebryo/niparticle/NiPSysEmitterSpeedCtlr_faf510): source copied, names replaced by placeholders.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// ObjectBasefaf510, a_size: GUESS(low) STANDIN; the direct base, whose constructor is out of line, standing for the leading padding00[0x58] storage of the stub
// MemoryManager, Allocate: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Instance: SYMBOLS(fo4-pdb)
// a_cloning: GUESS(low); CopyMembers is out of line, as in the matched 0xf8d4e0
// NiCloningProcess: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functionfb5630, Ownerfb5630: GUESS(low) STANDIN
// GetTargetValue, SetTargetValue, modifier: GUESS(low) STANDIN
#pragma once
#include "NiPSysEmitterSpeedCtlr.h"

class Ownerfb5630 : public ObjectBasefaf510
{
public:
    // The engine heap; the factories test the allocation before constructing.
    // throw(): the compared factories have one EH state per scope and none for the inlined allocator, which a noexcept
    // one would add (docs/cookbook-notes/126db00-inlined-noexcept-terminate-state.md).
    static void* operator new(std::size_t a_size) throw()
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    // Build an empty object for the stream loader.
    static NiObject* Functionfb5630();
    static NiObject* CreateStreamObject();
    // Clones this object under its memory allocation context.
    NiObject* CreateClone(NiCloningProcess& a_cloning) override;

    void GetTargetValue(float& value) const;
    void SetTargetValue(float value);

private:
    ResearchLayouts::NiPSysEmitterFields* modifier;
};
static_assert(sizeof(Ownerfb5630) == 0x60, "the allocation size both factories request");
