// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing. Changed since the first version: the null check is now part of the string helper that measures the length.
// Header156dfd0, capacity, references, length, String156dfd0, data, GetHeader, Release, UpdateLength, Free156dfd0, storage, Allocate156dfd0, size, Function156dfd0, text, value: GUESS(low)
#pragma once

#include <cstring>
#include <intrin.h>

struct Header156dfd0 {
    unsigned long long capacity;
    long long references;
    unsigned long long length;
};

extern "C" void Free156dfd0(Header156dfd0* storage);
extern "C" Header156dfd0* Allocate156dfd0(unsigned long long size);

// A string whose characters follow a shared header; it may hold no characters at all.
struct String156dfd0 {
    char* data;

    // The header in front of the characters.
    Header156dfd0* GetHeader() const
    {
        return reinterpret_cast<Header156dfd0*>(data) - 1;
    }

    // Gives up this string's share of the characters.
    void Release()
    {
        if (data) {
            Header156dfd0* old = GetHeader();
            // Drops the share atomically; the last owner frees the storage.
            _InterlockedDecrement64(&old->references);
            if (!old->references && data) {
                Free156dfd0(GetHeader());
            }
            data = nullptr;
        }
    }

    // Measures the characters again; a string without characters has no length to store.
    void UpdateLength()
    {
        if (data) {
            GetHeader()->length = std::strlen(data);
        }
    }
};

String156dfd0* Function156dfd0(String156dfd0* text, char value);
