// Source exposure: mixed (community headers, symbol facts, pinned-image analysis).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from pinned-image analysis
// NiGeometry, NiGeometry::~NiGeometry, NiGeometry::LoadBinary, NiGeometry::IsEqual, NiGeometry::ProcessClone: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) CRASHLOGGER_PDB(59818@2026.10.24) SYMBOLS(tesv-2013-map) SYMBOLS(fo4-pdb)
// NiGeometry::dtor_deleting: CRASHLOGGER_PDB(59818@2026.10.24)
// BSFixedString, NiProperty: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// _data, vertices, vertex, normal: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// spSkinInstance, spModelData, unk130: CRASHLOGGER_PDB(59818@2026.10.24)
// NiStreamLoadBinary: SYMBOLS(fo4-pdb)
// LoadLinkID, LoadFixedString, vftable, unk00, unk08, unk0C, unk10, unk12, unk18, unk28, unk30, unkB0, spProperties, ScatterPoint3, Set, Functionf0c250, Functionf0c340, TransformPointsFn, g_transformPoints, TransformVectorsFn, g_transformVectors, BSCRC32, hashValue, ScatterEntryf0c840, ScatterTablef0c840, SetEntry, GetNewEntry, Grow, Functionf0c840, capacity, freeCount, lastFree, sentinel, entries: GUESS(low)
#pragma once

#include <cstdint>
#include <cstring>
#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiObject.h"
#include "gamebryo/nimain/NiPointer_ef9cc0.h"
#include "gamebryo/nimain/NiTransform_f09600.h"
#include "gamebryo/nimain/NiStream_f06bd0.h"
#include "gamebryo/nimain/NiAVObject_f09600.h"
#include "gamebryo/nimain/NiGeometryData_ef9cc0.h"
#include "gamebryo/nimain/NiSkinInstance_f09600.h"

class BSFixedString
{
public:
	~BSFixedString();

	const char* _data{ nullptr };  // 00
};
static_assert(sizeof(BSFixedString) == 0x8, "BSFixedString size");

using TransformPointsFn = void (*)(std::uint16_t a_count, const NiPoint3* a_src, NiPoint3* a_dst, const NiTransform* a_transform);
extern TransformPointsFn g_transformPoints;

using TransformVectorsFn = void (*)(std::uint16_t a_count, const NiPoint3* a_src, NiPoint3* a_dst, const NiMatrix3* a_rotate);
extern TransformVectorsFn g_transformVectors;

template <class T>
void NiStreamLoadBinary(NiStream& a_stream, T& a_value)
{
	a_stream.iStr->binary_read(a_value);
}

class NiProperty : public NiObjectNET
{
};

struct BSCRC32
{
	explicit BSCRC32(std::uint32_t a_key);

	std::uint32_t hashValue;  // 00
};

// ScatterPoint3: GUESS(low); a plain three-float value.
// RULE-EXCEPTION: R1, the scatter table entry copies as a plain value; an entry that held the shared NiPoint3 (user-declared assignment) copies member by member.
struct ScatterPoint3
{
	// Copies the twelve bytes of a point as one value.
	void Set(const NiPoint3& a_other) noexcept
	{
		std::memcpy(this, &a_other, sizeof(ScatterPoint3));
	}

	float x;  // 00
	float y;  // 04
	float z;  // 08
};
static_assert(sizeof(ScatterPoint3) == 0x0C, "ScatterPoint3 size");

struct ScatterEntryf0c840
{
	std::uint32_t       key;    // 00
	ScatterPoint3       value;  // 04
	ScatterEntryf0c840* next;   // 10
};
static_assert(sizeof(ScatterEntryf0c840) == 0x18, "ScatterEntryf0c840 size");

struct ScatterTablef0c840
{
	static void SetEntry(ScatterEntryf0c840* a_slot, const std::uint32_t& a_key, const NiPoint3& a_value, ScatterEntryf0c840* a_next)
	{
		a_slot->key = a_key;
		a_slot->value.Set(a_value);
		a_slot->next = a_next;
	}

	ScatterEntryf0c840* GetNewEntry(ScatterEntryf0c840* a_table)
	{
		ScatterEntryf0c840* result = nullptr;
		const std::uint32_t available = freeCount;
		if (available != 0) {
			const std::uint32_t mask = capacity - 1;
			do {
				lastFree = (lastFree - 1) & mask;
				ScatterEntryf0c840* candidate = &a_table[lastFree];
				if (candidate->next == nullptr) {
					result = candidate;
				}
			} while (result == nullptr);
			freeCount = available - 1;
		}
		return result;
	}

	void Grow();
	bool Functionf0c840(const std::uint32_t& a_key, const NiPoint3& a_value, bool* a_replaced);

	std::uint32_t       unk00;      // 00
	std::uint32_t       capacity;   // 04
	std::uint32_t       freeCount;  // 08
	std::uint32_t       lastFree;   // 0C
	ScatterEntryf0c840* sentinel;   // 10
	std::uint64_t       unk18;      // 18
	ScatterEntryf0c840* entries;    // 20
};
static_assert(sizeof(ScatterTablef0c840) == 0x28, "ScatterTablef0c840 size");

class NiGeometry : public NiAVObject
{
public:
	NiGeometry();
	explicit NiGeometry(NiGeometryData* a_modelData);
	~NiGeometry() override;  // 00
	void LoadBinary(NiStream& a_stream) override;  // 18
	bool IsEqual(NiObject* a_object) override;  // 1C
	void ProcessClone(NiCloningProcess& a_cloning) override;  // 1D
	NiPoint3* Functionf0c250();
	NiPoint3* Functionf0c340();

	NiPointer<NiProperty>     spProperties[2];  // 110
	NiPointer<NiGeometryData> spModelData;      // 120
	NiPointer<NiSkinInstance> spSkinInstance;   // 128
	std::uint64_t             unk130;           // 130
};
static_assert(sizeof(NiGeometry) == 0x138, "NiGeometry size");
