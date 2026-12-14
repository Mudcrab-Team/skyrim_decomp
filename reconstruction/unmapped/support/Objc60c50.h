// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc60c50, Objc60c50::Functionc60c50, a_arg1, DataAc60c50, DataAc60c50::unk00, DataAc60c50::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc60c50;
struct DataAc60c50;

struct DataAc60c50
{
    Objc60c50* unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Objc60c50
{
public:
    DataAc60c50* Functionc60c50(DataAc60c50* a_arg1);
};
