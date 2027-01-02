// Source exposure: mixed (the pinned image listing; community declarations and sibling code through the merged project headers).
// Code origin: original reconstruction from the pinned image listing; the string append and the file size query follow merged project units.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xa6a3a0 Functiona6a3a0
// Adapted bodies: none here; the append and the size query named in the header.
#include "FreeFunction_a6a3a0.h"

// Records a piece of installed content with the names of its files and their size on disk together.
void Functiona6a3a0(InstalledContent_a6a3a0* a_content, const ContentKey_a6a3a0& a_key, const NumberedText_a6a3a0& a_version, const void* a_unk3, const FileNames_a6a3a0& a_files, bool a_flag)
{
    FileNameScrapArray_a6a3a0 names;
    std::uint64_t             totalSize = 0;
    for (std::uint32_t i = 0; i < a_files.size(); ++i) {
        PathString_a6a3a0 path;
        path.Format(g_pathFormat_17f6430, GetSystemUtility_a6a3a0()->modFolder);
        path.Append(a_files.data()[i].text);

        std::uint64_t fileSize = 0;
        std::uint32_t result;
        {
            SystemFile_a6a3a0 file(path.c_str(), 0, 0, false, 0);
            result = file.GetSize(fileSize);
        }
        if (result == 0) {
            totalSize += fileSize;
        }
        names.Add(a_files.data()[i]);
    }
    a_content->store->Functiona6cb50(a_key, a_version, a_unk3, names, totalSize, a_flag);
}
