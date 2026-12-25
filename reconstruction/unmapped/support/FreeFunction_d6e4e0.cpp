// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xd6e4e0 Functiond6e4e0
#include "FreeFunction_d6e4e0.h"

// Writes a tag and eight values into a 0x200-byte output buffer.
void Functiond6e4e0(const Values_d6e4e0* a_values, void* a_buffer)
{
    StreamDesc_d6e4e0 desc;
    desc.kind = 2;
    desc.buffer = a_buffer;
    desc.size = 0x200;

    std::uint8_t writer[writerStateSize_d6e4e0];
    OpenWriter_d6e4e0(writer, desc);
    BeginWriter_d6e4e0(writer, g_tag_d6e4e0);
    WriteValue_d6e4e0(writer, a_values->value[0]);
    WriteValue_d6e4e0(writer, a_values->value[1]);
    WriteValue_d6e4e0(writer, a_values->value[2]);
    WriteValue_d6e4e0(writer, a_values->value[3]);
    WriteValue_d6e4e0(writer, a_values->value[4]);
    WriteValue_d6e4e0(writer, a_values->value[5]);
    WriteValue_d6e4e0(writer, a_values->value[6]);
    WriteValue_d6e4e0(writer, a_values->value[7]);
    FinishWriter_d6e4e0(writer);
    CloseWriter_d6e4e0(writer);
}
