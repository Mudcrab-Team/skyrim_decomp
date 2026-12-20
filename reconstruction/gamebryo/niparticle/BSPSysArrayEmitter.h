// Source exposure: mixed (pinned image and cited public declarations; CommonLibSSE-NG declarations; community declarations; through MemoryManager.h, sibling symbol-file names).
// Code origin: original reconstruction using the cited names and partial base declarations.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSPSysArrayEmitter, PostLinkObject: COMMUNITY(meh321/AddressLibraryDatabase@0379cb6, permission)
// PostLinkBase, PostLinkReferences: GUESS(low)
// Functionfe0f00, Functionfe13f0: GUESS(low)
// ForwardValue, TailTarget, unk70: GUESS(low)
// Functionfe0d60, Functionfe1a70, unk00, unk08, unk10, unk18, unk20, unk28, unk30, unk38, unk40, unk48, unk50, unk58, unk60, unk68, unk78, unk80, unk88, unk90, a_size: GUESS(low)
// NiStream: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryManager.h"

class NiStream;

class BSPSysArrayEmitter
{
public:
    // Emitters come from the general heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    BSPSysArrayEmitter();

    // Two creators with the same body.
    static BSPSysArrayEmitter* Functionfe0d60();
    static BSPSysArrayEmitter* Functionfe1a70();

    void PostLinkObject(NiStream& stream);
    void Functionfe0f00(void* a_value);
    void Functionfe13f0(void* a1, void* a2, void* a3);

private:
    void PostLinkBase(NiStream& stream);
    void PostLinkReferences(NiStream& stream);
    void ForwardValue(void* a_value);
    void TailTarget(void* a_value, void* a_value2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    void* unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
    std::uint64_t unk88;  // 88
    std::uint64_t unk90;  // 90
};
static_assert(sizeof(BSPSysArrayEmitter) == 0x98, "the creators' allocation size");
