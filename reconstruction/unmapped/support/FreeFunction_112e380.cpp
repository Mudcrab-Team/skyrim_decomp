// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x112e380 Function112e380
// Adapted bodies: none
// Function112e380, Buffer_112e380, Writer_112e380, Function112b220, Function112ea80: GUESS(low) STANDIN
#include "FreeFunction_112e380.h"

// Appends one byte to the reverse-indexed buffer and flushes if full.
static inline void PushByte_112e380(Buffer_112e380* a_buf, std::uint8_t a_byte)
{
	std::uint8_t* ptr = a_buf->data - a_buf->count;
	ptr[a_buf->capacity - 1] = a_byte;
	++a_buf->count;
	if (a_buf->count >= a_buf->capacity) {
		Function112b220(a_buf);
	}
}

// guess: writes two bytes of a_value into writer->buffer, emits a tag record, and returns 5.
std::uint32_t Function112e380(Writer_112e380* a_writer, std::uint32_t a_arg, std::int32_t a_value)
{
	PushByte_112e380(a_writer->buffer, static_cast<std::uint8_t>(a_value));
	PushByte_112e380(a_writer->buffer, static_cast<std::uint8_t>(a_value >> 8));
	Function112ea80(a_writer->buffer, 0x0Du, a_arg);
	return 5;
}
