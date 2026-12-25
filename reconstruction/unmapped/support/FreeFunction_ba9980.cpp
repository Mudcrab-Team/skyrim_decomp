// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xba9980 Functionba9980
// Adapted bodies: none
// Functionba9980, Entity_ba9980, Map_ba9980, Filter_ba9980, g_alloc_ba9980, Functionaa6680, Functionaa6d10, Functionaa6a60, Functionbab130, Functionaa66b0, Functionaa6510: GUESS(low) STANDIN
#include "FreeFunction_ba9980.h"

// guess: builds a temporary entity-set filter from a_entities, dispatches Functionbab130, and releases the map.
void Functionba9980(void* a_arg0, void* a_arg1, Entity_ba9980** a_entities, std::int32_t a_count)
{
	void* world = a_entities[0]->world10;
	Filter_ba9980 filter;
	filter.map.elem = nullptr;
	filter.map.numElems = 0;
	filter.map.hashMod = -1;
	Functionaa6680(&filter.map);
	Functionaa6d10(&filter.map, &g_alloc_ba9980, a_count);
	for (std::int32_t i = 0; i < a_count; ++i) {
		Functionaa6a60(&filter.map, &g_alloc_ba9980, a_entities[i], 1);
	}
	Functionbab130(a_arg0, a_arg1, world, &filter);
	Functionaa66b0(&filter.map, &g_alloc_ba9980);
	Functionaa6510(&filter.map);
}
