// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// BSBehaviorGraphExtraData, LoadBinary: CRASHLOGGER_PDB(59818@2026.10.24)
// NiExtraData, NiStream, BSFixedString, GraphPath, bCtrlBaseSkel: SYMBOLS(fo4-pdb)
// NiBinaryStream, absoluteCurrentPos, readFn, LoadFixedString, iStr: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class BSFixedString
{
public:
	const char* data;  // 00
};
static_assert(sizeof(BSFixedString) == 0x08, "BSFixedString size");

class NiBinaryStream
{
public:
	using ReadFn = std::uint32_t (*)(NiBinaryStream*, void*, std::uint32_t, std::uint32_t*, std::uint32_t);

	std::uint64_t vtable;              // 00
	std::uint32_t absoluteCurrentPos;  // 08
	std::uint32_t pad0C;               // 0C
	ReadFn readFn;                     // 10
};
static_assert(offsetof(NiBinaryStream, absoluteCurrentPos) == 0x08, "NiBinaryStream::absoluteCurrentPos offset");
static_assert(offsetof(NiBinaryStream, readFn) == 0x10, "NiBinaryStream::readFn offset");

class NiStream
{
public:
	void LoadFixedString(BSFixedString& a_string);

	std::uint64_t unk00[0x53];  // 000
	NiBinaryStream* iStr;       // 298
};
static_assert(offsetof(NiStream, iStr) == 0x298, "NiStream::iStr offset");

class NiExtraData
{
public:
	void LoadBinary(NiStream& a_stream);

	std::uint64_t unk00;  // 00
	std::uint64_t unk08;  // 08
	BSFixedString name;   // 10
};
static_assert(sizeof(NiExtraData) == 0x18, "NiExtraData size");

class BSBehaviorGraphExtraData : public NiExtraData
{
public:
	void LoadBinary(NiStream& a_stream);

	BSFixedString GraphPath;  // 18
	bool bCtrlBaseSkel;       // 20
	std::uint8_t pad21[7];    // 21
};
static_assert(offsetof(BSBehaviorGraphExtraData, GraphPath) == 0x18, "BSBehaviorGraphExtraData::GraphPath offset");
static_assert(offsetof(BSBehaviorGraphExtraData, bCtrlBaseSkel) == 0x20, "BSBehaviorGraphExtraData::bCtrlBaseSkel offset");
static_assert(sizeof(BSBehaviorGraphExtraData) == 0x28, "BSBehaviorGraphExtraData size");
