// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x112e380 Function112e380
// Adapted bodies: none
// Function112e380, Buffer_112e380, Writer_112e380, Function112b220, Function112ea80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Buffer_112e380
{
	std::uint8_t unk00[0x10];
	std::int32_t capacity;
	std::int32_t count;
	std::uint8_t* data;
};

struct Writer_112e380
{
	std::uint8_t unk00[0x20];
	Buffer_112e380* buffer;
};

extern "C" void Function112b220(Buffer_112e380* a_buf);
extern "C" void Function112ea80(Buffer_112e380* a_buf, std::uint32_t a_tag, std::uint32_t a_arg);

std::uint32_t Function112e380(Writer_112e380* a_writer, std::uint32_t a_arg, std::int32_t a_value);
