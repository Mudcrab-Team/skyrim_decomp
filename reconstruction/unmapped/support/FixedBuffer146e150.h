// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of the matched 0x13a06d0 (reconstruction/unmapped/support/FixedBuffer13a06d0.cpp): source copied with names replaced; member offsets and constants rewritten to this function's values.
// SPDX-License-Identifier: CC0-1.0
// FixedBuffer146e150, FormatVsnprintf146e150: GUESS(low) STANDIN
// data, length: GUESS(low) STANDIN; names kept from the matched twin at 0x13a06d0
#pragma once

#include <cstdarg>
#include <cstddef>
#include <cstdint>

int FormatVsnprintf146e150(char* a_dst, std::size_t a_size, const char* a_fmt, std::va_list a_args);

struct FixedBuffer146e150
{
    void FormatV(const char* a_fmt, std::va_list a_args)
    {
        if (FormatVsnprintf146e150(nullptr, 0, a_fmt, a_args) >= 0) {
            int written = FormatVsnprintf146e150(data, sizeof(data), a_fmt, a_args);
            if (written < 0 || static_cast<std::size_t>(written) > sizeof(data) - 1) {
                length = sizeof(data) - 1;
            } else {
                length = static_cast<std::size_t>(written);
            }
        }
    }

    FixedBuffer146e150& Format(const char* a_fmt, ...);  // compared: 0x146e150

    std::uint64_t unk00;  // 0x00
    std::size_t length;   // 0x08
    char data[0x400];     // 0x10
};
