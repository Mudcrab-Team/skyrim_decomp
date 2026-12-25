// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xba9980 Functionba9980
// Adapted bodies: none
// Functionba9980, Entity_ba9980, Map_ba9980, Filter_ba9980, g_alloc_ba9980, Functionaa6680, Functionaa6d10, Functionaa6a60, Functionbab130, Functionaa66b0, Functionaa6510: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Entity_ba9980
{
	std::uint8_t unk00[0x10];
	void* world10;
};

struct Map_ba9980
{
	void* elem;
	std::int32_t numElems;
	std::int32_t hashMod;
};

struct Filter_ba9980
{
	virtual bool Accept(const Entity_ba9980* a_entity) const;

	Map_ba9980 map;
};

extern std::uint8_t g_alloc_ba9980;

extern "C" void Functionaa6680(Map_ba9980* a_map);
extern "C" void Functionaa6d10(Map_ba9980* a_map, void* a_alloc, std::int32_t a_count);
extern "C" void Functionaa6a60(Map_ba9980* a_map, void* a_alloc, Entity_ba9980* a_key, std::uint32_t a_val);
extern "C" void Functionbab130(void* a_arg0, void* a_arg1, void* a_world, Filter_ba9980* a_filter);
extern "C" void Functionaa66b0(Map_ba9980* a_map, void* a_alloc);
extern "C" void Functionaa6510(Map_ba9980* a_map);

void Functionba9980(void* a_arg0, void* a_arg1, Entity_ba9980** a_entities, std::int32_t a_count);
