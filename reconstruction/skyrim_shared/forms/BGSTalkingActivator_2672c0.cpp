// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original body from the pinned image listing; names and declarations follow
// CommonLibSSE-NG, except TestBit, which is close to the sibling helper named below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x2672c0 BGSTalkingActivator::InitItemImpl
// Adapted bodies: TestBit is close to the sibling helper (tools/check_origin.py similarity 0.82).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004e0000_o2.cpp:49422
// TestBit: SIBLING(momusdigital/f3_decomp@f5bac1b5, CC0-1.0)
// TESForm, BGSVoiceType: EXE_RTTI; the cast's two type-info names as read from the image
#include "BGSTalkingActivator_2672c0.h"

#include <cstdint>

namespace
{
    inline bool TestBit(std::uint32_t a_flags, std::uint32_t a_bit)
    {
        return ((a_flags >> a_bit) & 1) != 0;
    }
}

class TESFile;
class TESForm
{
public:
    virtual ~TESForm();
};

class BGSVoiceType : public TESForm {};

extern TESFile* GetFile(TESForm* a_form, int a_arg);
extern void AddCompileIndex(std::uint32_t* a_id, TESFile* a_file);
extern TESForm* LookupByID(std::uint32_t a_id);
extern void SetFormFlag(BGSTalkingActivator* a_self, bool a_set);

// The flags word of TESForm sits in the shared declaration's padding; this view names it.
struct FormFlagsView
{
    std::uint8_t pad00[0x10];
    std::uint32_t formFlags;
};

void BGSTalkingActivator::InitItemImpl()
{
    if (!TestBit(reinterpret_cast<const FormFlagsView*>(this)->formFlags, 3)) {
        InitBaseComponents();
        tempRef = nullptr;
        std::uint32_t id = voiceTypeId;
        if (id) {
            TESFile* file = GetFile(reinterpret_cast<TESForm*>(this), -1);
            AddCompileIndex(&id, file);
            voiceType = dynamic_cast<BGSVoiceType*>(LookupByID(id));
        }
        SetFormFlag(this, true);
    }
}
