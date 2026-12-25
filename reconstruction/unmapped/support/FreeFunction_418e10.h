// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Entry_418e10, List_418e10, Owner_418e10, g_flag_418e10, Function418e10: GUESS(low)
#pragma once

struct Entry_418e10
{
    unsigned char unk00[0x28];

    ~Entry_418e10() {}
    void Release();
};

struct List_418e10
{
    Entry_418e10* entry;
    List_418e10* next;

    ~List_418e10();

    void Clear()
    {
        List_418e10* node = next;
        while (node) {
            List_418e10* following = node->next;
            node->next = nullptr;
            delete next;
            next = following;
            node = following;
        }
        entry = nullptr;
    }
};

struct Owner_418e10
{
    unsigned char unk000[0x1C0];
    List_418e10* entries; // 1C0
};

extern bool g_flag_418e10;

void Function418e10(Owner_418e10* owner, bool destroy);
