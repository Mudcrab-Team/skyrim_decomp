// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// hkConstraintCinfo: CRASHLOGGER_PDB(59818@2026.10.24)
// Function1091110, StreamBuffer, StreamContext, PrepareContext: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StreamBuffer
{
	using TransferFn = std::uint32_t (*)(StreamBuffer*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

	std::uint64_t unk00;     // 00
	std::uint32_t position;  // 08
	std::uint32_t unk0C;     // 0C
	TransferFn    transfer;  // 10
};
static_assert(offsetof(StreamBuffer, position) == 0x08, "StreamBuffer::position offset");
static_assert(offsetof(StreamBuffer, transfer) == 0x10, "StreamBuffer::transfer offset");

struct StreamContext
{
	std::uint64_t unk00[0x53];  // 000
	StreamBuffer* buffer;       // 298
};
static_assert(offsetof(StreamContext, buffer) == 0x298, "StreamContext::buffer offset");

void PrepareContext(StreamContext* a_context);

class hkConstraintCinfo
{
public:
	virtual ~hkConstraintCinfo();
	virtual void VFunc01();
	virtual void VFunc02();
	virtual void VFunc03();
	virtual void VFunc04();

	void Function1091110(StreamContext* a_context);

	std::uint64_t unk08;  // 08
	std::uint32_t unk10;  // 10
};
static_assert(offsetof(hkConstraintCinfo, unk10) == 0x10, "hkConstraintCinfo::unk10 offset");
