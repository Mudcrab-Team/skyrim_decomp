// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Bool107c6f0, Object107c6f0, First107c6f0, Second107c6f0, IsEnabled107c6f0, Filter107c6f0, AreEnabled107c6f0, value, unk00, unk24, unk28, unk2C, unk08: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Bool107c6f0
{
    Bool107c6f0(bool a_value) :
        value(a_value)
    {
    }

    char value;  // 00
};

struct Object107c6f0
{
    std::uint8_t unk00[0x24];  // 00
    std::uint32_t unk24;       // 24
    std::uint32_t unk28;       // 28
    std::uint32_t unk2C;       // 2C
};

class First107c6f0
{
public:
    virtual ~First107c6f0();

    std::uint8_t unk08[0x20];  // 08
};

class Second107c6f0
{
public:
    virtual Bool107c6f0 IsEnabled107c6f0(const Object107c6f0& a_first, const Object107c6f0& a_second) const;
};

class Filter107c6f0 : public First107c6f0, public Second107c6f0
{
public:
    Bool107c6f0 IsEnabled107c6f0(const Object107c6f0& a_first, const Object107c6f0& a_second) const override;
    bool AreEnabled107c6f0(std::uint32_t a_first, std::uint32_t a_second) const;
};
