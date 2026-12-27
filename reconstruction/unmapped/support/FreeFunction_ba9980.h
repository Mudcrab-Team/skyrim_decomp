// Source exposure: binary-analysis (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionba9980, a_entityList, a_a2, a_entities, a_count: GUESS(low); the function builds a listed-entity
// selector on the stack, hands it to 0xbab130 and tears the map down again.
// EntityHolderba9980, Calleeaa6680, Calleeaa6d10, Calleeaa6a60, Calleebab130, Calleeaa66b0,
// Calleeaa6510: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class Objaa6680;
class HeapAllocator20bce08;

struct EntityHolderba9980;

void Calleeaa6680(Objaa6680* a_map, void* a_a2);                                                             // callee at 0xaa6680, declared only
void Calleeaa6d10(Objaa6680* a_map, HeapAllocator20bce08* a_allocator, std::int32_t a_count);              // callee at 0xaa6d10, declared only
void Calleeaa6a60(Objaa6680* a_map, HeapAllocator20bce08* a_allocator, void* a_key, std::int32_t a_value);  // callee at 0xaa6a60, declared only
void Calleebab130(void* a_entityList, void* a_a2, void* a_entity, void* a_selector);                       // callee at 0xbab130, declared only
void Calleeaa66b0(Objaa6680* a_map, HeapAllocator20bce08* a_allocator);                                    // callee at 0xaa66b0, declared only
void Calleeaa6510(Objaa6680* a_map);                                                                       // callee at 0xaa6510, declared only

void Functionba9980(void* a_entityList, void* a_a2, EntityHolderba9980* const* a_entities, std::int32_t a_count);  // compared: 0xba9980
