// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x10aae70 Function10aae70
// Adapted bodies: none
// Function10aae70, Writer_10aae70, Stream_10aae70, Array_10aae70: GUESS(low) STANDIN
#include "FreeFunction_10aae70.h"

// Writes a byte block to the stream's writer and advances its position.
static inline void WriteBlock_10aae70(Stream_10aae70* a_stream, const void* a_data, std::int32_t a_bytes, std::int32_t a_elemSize)
{
	Writer_10aae70* writer = a_stream->writer;
	writer->position += writer->writeFn(writer, a_data, a_bytes, &a_elemSize, 1);
}

// guess: serializes a 32-bit element count followed by its array elements and returns total bytes written.
std::int32_t Function10aae70(Stream_10aae70* a_stream, const Array_10aae70* a_array)
{
	std::int32_t count = a_array->count;
	WriteBlock_10aae70(a_stream, &count, sizeof(std::int32_t), sizeof(std::int32_t));

	if (count > 0) {
		WriteBlock_10aae70(
			a_stream,
			a_array->data,
			count * static_cast<std::int32_t>(sizeof(std::uint32_t)),
			sizeof(std::uint32_t));
	}

	return count * static_cast<std::int32_t>(sizeof(std::uint32_t)) + static_cast<std::int32_t>(sizeof(std::int32_t));
}
