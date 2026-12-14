// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc5ce90, Objc5ce90::Functionc5ce90, Calleec628b0, a_arg1, a_arg2, Objc5ce90::unk00, Objc5ce90::unk08, Objc5ce90::unk10, DataAc5ce90, DataAc5ce90::unk00, DataBc5ce90, DataBc5ce90::unk00: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataAc5ce90
{
    void* unk00;  // 00
};

struct DataBc5ce90
{
    void* unk00;  // 00
};

void Calleec628b0(void*, void*, void*);  // callee at 0xc628b0, declared only

// A partial view of the class that owns the function.
class Objc5ce90
{
public:
    void Functionc5ce90(DataAc5ce90* a_arg1, DataBc5ce90* a_arg2);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
