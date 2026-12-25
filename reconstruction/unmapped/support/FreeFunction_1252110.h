// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Name_1252110, Worker_1252110, Cache_1252110, Section_1252110, Borrowed_1252110, Singleton_1252110, gManager_1252110, Manager_1252110, Shutdown_1252110: GUESS(low)
#pragma once

#include <cstdint>
#include <functional>

extern "C" __declspec(dllimport) void __stdcall DeleteCriticalSection(void* section);

class Manager_1252110;
void Shutdown_1252110(Manager_1252110* manager);

struct Name_1252110
{
    ~Name_1252110();

    const char* data;
};

struct Worker_1252110
{
    ~Worker_1252110();

    std::uint8_t unk00[0x90];
};

struct Cache_1252110
{
    ~Cache_1252110();

    std::uint8_t unk00[0x40];
};

struct Section_1252110
{
    inline ~Section_1252110() { DeleteCriticalSection(storage); }

    std::uint8_t storage[0x28];
};

struct Borrowed_1252110
{
    inline ~Borrowed_1252110()
    {
        if (object) {
            object = nullptr;
        }
    }

    void* object;
};

extern Manager_1252110* gManager_1252110;

struct Singleton_1252110
{
    inline ~Singleton_1252110() { gManager_1252110 = nullptr; }
};

class Manager_1252110 : public Singleton_1252110
{
public:
    virtual ~Manager_1252110();

    std::uint8_t unk08[0x10];
    Name_1252110 first;
    std::uint8_t unk20[8];
    Name_1252110 second;
    std::uint8_t unk30[0x18];
    Worker_1252110* worker;
    std::uint8_t unk50[0x30];
    Borrowed_1252110 borrowed;
    std::uint8_t unk88[0x10];
    Section_1252110 section;
    Cache_1252110* cache;
    std::uint8_t unkc8[0x20];
    Name_1252110 third;
    std::uint8_t unkf0[8];
    std::function<void()> callback;
};

