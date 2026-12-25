// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10aadd0 Function10aadd0
// Adapted bodies: none
// Function10aadd0, Writer_10aadd0, Stream_10aadd0, Array_10aadd0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Writer_10aadd0
{
	std::uint8_t unk00[0x08];
	std::int32_t position;
	std::uint8_t unk0C[0x0C];
	std::int32_t (*writeFn)(Writer_10aadd0* a_writer, const void* a_data, std::int32_t a_bytes, std::int32_t* a_elemSize, std::int32_t a_flag);
};

struct Stream_10aadd0
{
	std::uint8_t unk00[0x2A0];
	Writer_10aadd0* writer;
};

struct Array_10aadd0
{
	std::uint16_t* data;
	std::int32_t count;
};

std::int32_t Function10aadd0(Stream_10aadd0* a_stream, const Array_10aadd0* a_array);
