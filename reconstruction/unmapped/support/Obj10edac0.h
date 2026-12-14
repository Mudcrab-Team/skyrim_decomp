// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Obj10edac0, Obj10edac0::Function10edac0, Calleec2e410, a_arg1, Obj10edac0::unk00, Obj10edac0::unk08, Obj10edac0::unk10, DataA10edac0, DataA10edac0::unk00, DataA10edac0::unk08, DataA10edac0::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

struct DataA10edac0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

void Calleec2e410(void*, void*);  // callee at 0xc2e410, declared only

// A partial view of the class that owns the function.
class Obj10edac0
{
public:
    void Function10edac0(DataA10edac0* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};
