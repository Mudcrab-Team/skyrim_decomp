// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_unk20b6428: GUESS(low) STANDIN
// IMemoryManagerFileFactory, MemoryManagerFileFactory: EXE_RTTI; the second is in an unnamed namespace there, and the singleton base of the first is left out
// Slot01, Slot02, Slot03: GUESS(low)
#pragma once

class IMemoryManagerFileFactory
{
public:
    virtual ~IMemoryManagerFileFactory();  // 00; external: 0xcde9e0
    virtual void Slot01() = 0;             // 01
    virtual void Slot02() = 0;             // 02
    virtual void Slot03() = 0;             // 03
};

class MemoryManagerFileFactory : public IMemoryManagerFileFactory
{
public:
    ~MemoryManagerFileFactory() override {}
    void Slot01() override;
    void Slot02() override;
    void Slot03() override;
};
