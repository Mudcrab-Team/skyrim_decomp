// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10aae70 Function10aae70
// Adapted bodies: none
// Function10aae70, Writer_10aae70, Stream_10aae70, Array_10aae70: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Writer_10aae70
{
	std::uint8_t unk00[0x08];
	std::int32_t position;
	std::uint8_t unk0C[0x0C];
	std::int32_t (*writeFn)(Writer_10aae70* a_writer, const void* a_data, std::int32_t a_bytes, std::int32_t* a_elemSize, std::int32_t a_flag);
};

struct Stream_10aae70
{
	std::uint8_t unk00[0x2A0];
	Writer_10aae70* writer;
};

struct Array_10aae70
{
	std::uint32_t* data;
	std::int32_t count;
};

std::int32_t Function10aae70(Stream_10aae70* a_stream, const Array_10aae70* a_array);
