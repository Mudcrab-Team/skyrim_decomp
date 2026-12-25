// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x1562ed0 Function1562ed0
// Adapted bodies: none
// Function1562ed0, Node_1562ed0, MapHolder_1562ed0, Owner_1562ed0, g_list_1562ed0, GetNext_1562ed0, SetNext_1562ed0, InsertMap_1562ed0, DestroyNode_1562ed0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Node_1562ed0 {
    std::uint32_t key;
};

struct MapHolder_1562ed0 {
    std::uint64_t unk00;
    std::uint8_t mapData[0x10];
};

struct Owner_1562ed0 {
    std::uint8_t unk00[0x28];
    MapHolder_1562ed0* holder;
};

extern std::uint8_t g_list_1562ed0;
Node_1562ed0* GetNext_1562ed0(void* list, Node_1562ed0* node);
void SetNext_1562ed0(void* list, Node_1562ed0* node, Node_1562ed0* next);
bool InsertMap_1562ed0(void* mapData, std::uint32_t* key, Node_1562ed0** nodePtr, bool* outSlot);
void DestroyNode_1562ed0(void* list, Node_1562ed0* node);

void Function1562ed0(Owner_1562ed0* owner, Node_1562ed0*** outHeadPtr, Node_1562ed0** headPtr);
