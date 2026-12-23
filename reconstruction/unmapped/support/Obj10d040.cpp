// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x10d040 Obj10d040::Function10d040
// CI hash: 0x10d040 ?Function10d040@Obj10d040@@QEBA_NXZ
// 0x10d150 Obj10d040::Function10d150
// CI hash: 0x10d150 ?Function10d150@Obj10d040@@QEAAXXZ
// 0x113f30 Obj10d040::Function113f30
// CI hash: 0x113f30 ?Function113f30@Obj10d040@@QEAAPEAD_K@Z
// 0x114370 Obj10d040::Function114370
// CI hash: 0x114370 ?Function114370@Obj10d040@@QEAAX_K@Z
// 0x114cd0 Obj10d040::Function114cd0
// CI hash: 0x114cd0 ?Function114cd0@Obj10d040@@QEBA_K_K0@Z
// Adapted bodies: none.
#include "Obj10d040.h"

// Whether the text is held through the pointer instead of the inline buffer.
bool Obj10d040::Function10d040() const
{
    return capacity >= 0x10;
}

// Makes the string empty and inline.
void Obj10d040::Function10d150()
{
    size = 0;
    capacity = 0xF;
    buffer[0] = 0;
}

// Returns the address of one character.
char* Obj10d040::Function113f30(std::uint64_t a_index)
{
    return &Data()[a_index];
}

// Sets the length and terminates the text there.
void Obj10d040::Function114370(std::uint64_t a_size)
{
    size = a_size;
    Data()[a_size] = 0;
}

// Limits a count to the characters after an offset.
std::uint64_t Obj10d040::Function114cd0(std::uint64_t a_offset, std::uint64_t a_count) const
{
    return size - a_offset < a_count ? size - a_offset : a_count;
}
