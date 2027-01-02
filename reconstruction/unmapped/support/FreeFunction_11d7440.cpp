// Source exposure: mixed (the pinned image listing; through included headers: community declarations, CrashLogger PDB names, type information of the image, 2013 map names, and sibling sources).
// Code origin: original reconstruction from the pinned image listing; memory context scope and array templates reused from included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x11d7440 Function11d7440
// Adapted bodies: BSTArray::SetSize, BSTArray::ConstructItems and BSTArray::DestructItems from bscore/BSTArray_ce0a20.h, which adapts them from fo4-private@1b765c70 src/BSCore/BSTArray.h:425,427,447 (author-permission).
// BSTArray::SetSize, BSTArray::ConstructItems, BSTArray::DestructItems: SIBLING(fo4-private@1b765c70, author-permission)
#include "FreeFunction_11d7440.h"

// Reads an element count from a_reader, resizes a_array, and deserializes each element in order.
template <class TArray>
static inline void ReadArray_11d7440(TArray& a_array, Reader_11d7440* a_reader)
{
    std::uint32_t count;
    a_reader->ReadUInt32(count);
    a_array.SetSize(count);
    for (std::uint32_t i = 0; i < count; ++i) {
        a_array[i].Read(a_reader);
    }
}

// Deserializes path virtual nodes, metadata, path nodes, flags, and a temporary extra node list.
void Function11d7440(PathData_11d7440* a_path, Reader_11d7440* a_reader)
{
    MemoryContextScope scope(0x4Eu);

    ReadArray_11d7440(a_path->virtualNodes08, a_reader);
    a_reader->ReadInt32(a_path->unk88);
    a_reader->ReadInt32(a_path->unk8C);
    ReadArray_11d7440(a_path->pathNodes90, a_reader);
    a_reader->ReadBool(a_path->unkA8);
    a_reader->ReadBool(a_path->unkA9);

    ScrapPathArray_11d7440 extraNodes;
    ReadArray_11d7440(extraNodes, a_reader);
}
