// Source exposure: mixed (pinned image listing; community allocator declarations).
// Code origin: original, from the pinned image listing. Stamped as a twin of matched 0x5c2b00 (skyrim_shared/tempeffects/RefAttachTechniqueInput_5c2b00): source copied, names replaced by placeholders.
// capacity, local, data, base, Functor: GUESS(medium) STANDIN
// IAllocatorFunctor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Function32ca30, Owner32ca30: GUESS(low) STANDIN
#pragma once
#include "RefAttachTechniqueInput_5c2b00.h"

class Owner32ca30 {
public:
    class Functor : public ResearchLayouts::IAllocatorFunctor {
    public:
        explicit Functor(Owner32ca30* a_allocator) : allocator(a_allocator) {}
        bool Allocate(std::uint32_t a_count, std::uint32_t a_elementSize) override;
        bool Reallocate(std::uint32_t a_minimum, std::uint32_t a_frontCount,
                        std::uint32_t a_shiftCount, std::uint32_t a_backCount,
                        std::uint32_t a_elementSize) override;
        void Deallocate() override;
        ~Functor() override = default;

        Owner32ca30* allocator;
    };

    std::uint32_t Function32ca30();

    std::uint32_t capacity : 31;
    std::uint32_t local : 1;
    std::uint32_t unk04;
    void* data;
    ResearchLayouts::BSTArrayAppendBase base;
};
static_assert(offsetof(Owner32ca30, data) == 0x08, "Owner32ca30::data offset");
static_assert(offsetof(Owner32ca30, base) == 0x10, "Owner32ca30::base offset");
static_assert(sizeof(Owner32ca30::Functor) == 0x10, "Owner32ca30::Functor size");
static_assert(offsetof(Owner32ca30::Functor, allocator) == 0x08, "Owner32ca30::Functor::allocator offset");
