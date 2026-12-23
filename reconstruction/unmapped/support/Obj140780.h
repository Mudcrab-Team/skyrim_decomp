// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj140780, Callback140780, Function140780, a_callback, a_argument: GUESS(low) STANDIN; original owner is unknown
#pragma once

using Callback140780 = void (*)(void*);

class Obj140780
{
public:
    static void Function140780(Callback140780 a_callback, void* const& a_argument);
};
