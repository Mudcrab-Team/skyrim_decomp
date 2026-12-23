// Source exposure: binary-analysis (the listing of the pinned image and its run-time type information).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// g_unk20b6428: GUESS(low) STANDIN
// IMemoryManagerFileFactory, MemoryManagerFileFactory, BSTSingletonExplicit: EXE_RTTI; the second is in an unnamed namespace there
// sSingleton, Slot01, Slot02, Slot03: GUESS(low)
#pragma once

// Keeps the address of the one object of a class while it exists.
template <class T>
class BSTSingletonExplicit
{
public:
    BSTSingletonExplicit() { sSingleton = static_cast<T*>(this); }
    ~BSTSingletonExplicit() { sSingleton = nullptr; }

    static T* sSingleton;
};

class IMemoryManagerFileFactory : public BSTSingletonExplicit<IMemoryManagerFileFactory>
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
    // Not implicit: with an implicit destructor the teardown would only destroy the base.
    ~MemoryManagerFileFactory() override {}
    void Slot01() override;
    void Slot02() override;
    void Slot03() override;
};
