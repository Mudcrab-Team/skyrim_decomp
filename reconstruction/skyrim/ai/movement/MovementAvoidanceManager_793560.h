// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// MovementAvoidanceManager, MovementAvoidanceManager::ctor: CRASHLOGGER_PDB(59818@2026.10.24)
// SingletonBase, InterfaceBase, StoragePartA, StoragePartB, AvoidanceStorage, Clear, instance, data, unk08, count, unk04, unk0C, unk10, storage, partA, partB: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

template <class T>
struct SingletonBase
{
    SingletonBase() { instance = static_cast<T*>(this); }
    ~SingletonBase() { instance = nullptr; }

    static T* instance;
};

class InterfaceBase : public SingletonBase<InterfaceBase>
{
public:
    InterfaceBase() = default;
    virtual ~InterfaceBase() {}
};

struct StoragePartA
{
    StoragePartA();
    ~StoragePartA();
    void Clear();

    void*         data;   // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(StoragePartA) == 0x10, "StoragePartA size");

struct StoragePartB
{
    StoragePartB();
    ~StoragePartB();

    std::uint32_t count;  // 00
    std::uint32_t unk04;  // 04
    std::uint64_t unk08;  // 08
};

struct AvoidanceStorage
{
    AvoidanceStorage() : partA(), partB() {}
    ~AvoidanceStorage()
    {
        if (partA.data) {
            partA.Clear();
            partB.count = 0;
        }
    }

    StoragePartA partA;  // 00
    StoragePartB partB;  // 10
};

class MovementAvoidanceManager
    : public InterfaceBase,
      public SingletonBase<MovementAvoidanceManager>
{
public:
    ~MovementAvoidanceManager() override;

    std::uint32_t    unk0C;    // 0C
    std::uint32_t    unk10;    // 10
    AvoidanceStorage storage;  // 18
};
static_assert(offsetof(MovementAvoidanceManager, unk0C) == 0x0C, "MovementAvoidanceManager::unk0C offset");
static_assert(offsetof(MovementAvoidanceManager, storage) == 0x18, "MovementAvoidanceManager::storage offset");
