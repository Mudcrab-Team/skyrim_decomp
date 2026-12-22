// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation named in the .cpp (the twin unit Globals_1104050.cpp); offsets and names from the pinned image listing, inferred names are guesses.
// Adapted bodies: Func00d86100 (twin, Globals_1104050.cpp), with BinaryWrite and NiStreamSaveBinaryD861 from the sibling source cited below.
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00d80000_o2.cpp:2414
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00d80000_o2.cpp:2387
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/staging/blk_00d80000_o2.cpp:2153
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/staging/blk_00d80000_o2.cpp:2401
// SPDX-License-Identifier: CC0-1.0
// 0x11040e0 Function11040e0
#include "FreeFunction_11040e0.h"

// Writes the two stored values of the data block to the backing stream of the stream.
void Function11040e0(NiStream11040e0& a_stream, Data11040e0* a_data)
{
    NiStreamSave11040e0(*a_stream.m_pBackingStream, a_data->a);
    NiStreamSave11040e0(*a_stream.m_pBackingStream, a_data->b);
}
