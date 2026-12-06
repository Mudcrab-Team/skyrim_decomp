// Source exposure: mixed (pinned image listing; community headers).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MenuTopicManager, GetSpeaker, speaker: CRASHLOGGER_PDB(59818@2026.10.24)
// unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, HeldRef, Lookup, Ptr: GUESS(low)
// BSPointerHandle, BSPointerHandleManager, BSPointerHandleManagerInterface, GetSmartPointer, NiPointer, TESObjectREFR: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>
#include "../../bscore/BSPointerHandleManagerInterface.h"

// Reference hold filled by a handle lookup and dropped when the holder goes away.
struct HeldRef : NiPointer<TESObjectREFR> {
    HeldRef& Lookup(BSPointerHandle<TESObjectREFR>& a_handle)
    {
        BSPointerHandleManagerInterface<TESObjectREFR, BSPointerHandleManager>::GetSmartPointer(a_handle, *this);
        return *this;
    }

    ~HeldRef()
    {
        if (_ptr) {
            _ptr->DecRefCount();
        }
    }

    TESObjectREFR* const& Ptr() const noexcept { return _ptr; }
};

class MenuTopicManager {
public:
    TESObjectREFR* GetSpeaker();

    std::uint64_t                  unk00;    // 00
    std::uint64_t                  unk08;    // 08
    std::uint64_t                  unk10;    // 10
    std::uint64_t                  unk18;    // 18
    std::uint64_t                  unk20;    // 20
    std::uint64_t                  unk28;    // 28
    std::uint64_t                  unk30;    // 30
    std::uint64_t                  unk38;    // 38
    std::uint64_t                  unk40;    // 40
    std::uint64_t                  unk48;    // 48
    std::uint64_t                  unk50;    // 50
    std::uint64_t                  unk58;    // 58
    std::uint64_t                  unk60;    // 60
    BSPointerHandle<TESObjectREFR> speaker;  // 68
};
static_assert(offsetof(MenuTopicManager, speaker) == 0x68, "speaker offset");
