// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10aadd0 Function10aadd0
// Adapted bodies: none
// Function10aadd0, Writer_10aadd0, Stream_10aadd0, Array_10aadd0: GUESS(low) STANDIN
#include "FreeFunction_10aadd0.h"

// Writes a byte block to the stream's writer and advances its position.
static inline void WriteBlock_10aadd0(Stream_10aadd0* a_stream, const void* a_data, std::int32_t a_bytes, std::int32_t a_elemSize)
{
	Writer_10aadd0* writer = a_stream->writer;
	writer->position += writer->writeFn(writer, a_data, a_bytes, &a_elemSize, 1);
}

// guess: serializes a 32-bit element count followed by 16-bit array elements and returns total bytes written.
std::int32_t Function10aadd0(Stream_10aadd0* a_stream, const Array_10aadd0* a_array)
{
	std::int32_t count = a_array->count;
	WriteBlock_10aadd0(a_stream, &count, sizeof(std::int32_t), sizeof(std::int32_t));

	if (count > 0) {
		WriteBlock_10aadd0(
			a_stream,
			a_array->data,
			count * static_cast<std::int32_t>(sizeof(std::uint16_t)),
			sizeof(std::uint16_t));
	}

	return count * static_cast<std::int32_t>(sizeof(std::uint16_t)) + static_cast<std::int32_t>(sizeof(std::int32_t));
}
