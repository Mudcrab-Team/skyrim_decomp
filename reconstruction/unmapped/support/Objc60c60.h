// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Objc60c60, Objc60c60::Functionc60c60, a_arg1, DataAc60c60, DataAc60c60::unk00, DataAc60c60::unk08: GUESS(low) STANDIN; the owner class and the fields are not identified, only the moves the function makes
#pragma once

#include <cstdint>

class Objc60c60;
struct DataAc60c60;

struct DataAc60c60
{
    Objc60c60* unk00;  // 00
    std::uint64_t unk08;  // 08
};

// A partial view of the class that owns the function.
class Objc60c60
{
public:
    DataAc60c60* Functionc60c60(DataAc60c60* a_arg1);
};
