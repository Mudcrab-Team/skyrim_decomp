// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj128440, Node128440, Iterator128440, Function128440, unk00, a_position: GUESS(low) STANDIN; original owner is unknown
#pragma once

struct Node128440
{
    Node128440* unk00;  // 00
};

struct Iterator128440
{
    explicit Iterator128440(Node128440* a_position) : unk00(a_position) {}

    Node128440* unk00;  // 00
};

class Obj128440
{
public:
    Iterator128440 Function128440() const;

    Node128440* unk00;  // 00
};
