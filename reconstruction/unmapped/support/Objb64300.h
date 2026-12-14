// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objb64300, Objb64300::Functionb64300, Calleeb5ea10, a_arg1, Objb64300::unk00, Objb64300::unk08, Objb64300::unk10, DataAb64300, DataAb64300::unk00, DataAb64300::unk08, DataAb64300::unk10: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objb64300;
struct DataAb64300;

struct DataAb64300
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    void* unk10;  // 10
};

DataAb64300* Calleeb5ea10(void*, Objb64300*, std::uint32_t);  // callee at 0xb5ea10, declared only

// A partial view of the class that owns the function.
class Objb64300
{
public:
    DataAb64300* Functionb64300(DataAb64300* a_arg1);

    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
    std::uint64_t unk10;  // 10
};
