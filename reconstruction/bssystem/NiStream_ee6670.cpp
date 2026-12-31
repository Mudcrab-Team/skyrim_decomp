// Source exposure: mixed (community headers; sibling source; the pinned image listing; bssystem/NiStream_ee3980.h, labelled there).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: adapted from pull request 1814 of this repository by TaylorTurnerIT (commit 858b283ff6, closed unmerged; submitted under CC0-1.0), whose text follows the sibling source named below, and finished here.
// Sibling pins: AGENTS.md ('Keep private inputs private') lists momusdigital/fnv_decomp@2b07cb3e (CC0-1.0) as a permitted sibling pin.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp:4294 (NiStream::SaveStream)
// Adapted bodies: NiStream::SaveStream is adapted (through pull request 1814) from momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nimain/nistream.cpp
// NiStream::SaveStream: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xee6670 NiStream::SaveStream
// CI hash: 0xee6670 ?SaveStream@NiStream@@UEAA_NXZ
#include "NiStream_ee6670.h"

// Writes one count into the file, as SaveCount of bscore/BSTreeNode_14e8f80.cpp does.
inline void WriteCount(NiBinaryStream* a_stream, std::uint32_t a_count)
{
    a_stream->WriteValue(a_count);
}

// Writes the whole file: header, class names, string table, object groups, every object, and at last the object sizes
// into the place that was kept free for them.
bool NiStream::SaveStream()
{
    RegisterObjects();
    objectSizes.SetSize(objects._freeIdx);
    SaveHeader();
    SaveRTTI();
    const std::uint32_t startingOffset = PreSaveObjectSizeTable();

    WriteCount(oStr, fixedStrings._freeIdx);
    std::size_t maxLen = 0;
    for (std::uint16_t i = 0; i < fixedStrings._freeIdx; ++i) {
        const BSFixedString* entries = fixedStrings._data;
        const std::size_t len = entries[i].length();
        if (len > maxLen) {
            maxLen = len;
        }
    }
    const std::uint32_t maxLenOut = static_cast<std::uint32_t>(maxLen);
    oStr->Write(&maxLenOut, sizeof(std::uint32_t), sizeof(std::uint32_t));
    for (std::uint16_t i = 0; i < fixedStrings._freeIdx; ++i) {
        const BSFixedString& fs = fixedStrings._data[i];
        const std::uint32_t len = fs.length();
        const char* str = fs.data();
        oStr->Write(&len, sizeof(std::uint32_t), sizeof(std::uint32_t));
        oStr->Write(str, len, 1);
    }

    UpdateObjectGroups();

    WriteCount(oStr, groups._size - 1);
    for (std::uint32_t i = 1; i < groups._size; ++i) {
        WriteCount(oStr, groups[i]->_size);
    }

    for (std::uint32_t i = 0; i < objects._freeIdx; ++i) {
        NiObject* obj = objects._data[i].get();
        const std::uint32_t startInBytes = oStr->tell();
        obj->SaveBinary(*this);
        const std::uint32_t sizeInBytes = oStr->tell() - startInBytes;
        objectSizes.SetAt(i, sizeInBytes);
    }

    SaveTopLevelObjects();
    SaveObjectSizeTable(startingOffset);
    objects.RemoveAll();
    registerMap.RemoveAll();
    return true;
}
