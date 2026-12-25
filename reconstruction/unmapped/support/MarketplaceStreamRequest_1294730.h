// Source exposure: mixed (the pinned image listing; through BSString_5821b0.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NamedStream, unk00, name, unk20, FunctionBase, Unk00, Unk01, Unk02, Unk03, DeleteThis, Function, storage, target, marketplaceRequest, unk08, MarketplaceStreamRequest, function, unk90: GUESS(low); offsets and sizes are from the listing
// The type information spells the class marketplaceStreamRequest; the file rules ask for a capital letter.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSString_5821b0.h"

void operator delete(void* a_block, std::size_t a_size) noexcept;  // callee at 0x15a743c
struct NamedStream
{
    std::uint8_t unk00[0x10];  // 00
    BSString     name;         // 10
    std::uint8_t unk20[8];     // 20
};
class FunctionBase
{
public:
    virtual void Unk00();
    virtual void Unk01();
    virtual void Unk02();
    virtual void Unk03();
    virtual void DeleteThis(bool a_isOnHeap);  // 04
};
struct Function
{
    // Destroys the stored callable.
    ~Function()
    {
        if (target) {
            target->DeleteThis(target != reinterpret_cast<FunctionBase*>(this));
            target = nullptr;
        }
    }

    void*         storage[7];  // 00
    FunctionBase* target;      // 38
};
class marketplaceRequest
{
public:
    virtual ~marketplaceRequest();  // callee at 0x12b2090

    std::uint8_t unk08[0x40];  // 08
};
class MarketplaceStreamRequest : public marketplaceRequest
{
public:
    ~MarketplaceStreamRequest() override;

    Function      function;  // 48
    NamedStream* target;     // 88
    std::uint64_t unk90;     // 90
};
