// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSSimpleList.h, community declarations; through TESDataHandler_1beaf0.h, community declarations and CrashLogger PDB names)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1c21e0 TESDataHandler::AllocateBufferforMasters
// CI hash: 0x1c21e0 ?AllocateBufferforMasters@TESDataHandler@@QEAAXI@Z
// Adapted bodies: none
#include "TESDataHandler_1c21e0.h"

namespace
{
const std::uint32_t kFileContext = 0x64;
}

// Gives every loaded record file a read buffer of the size asked for.
void TESDataHandler::AllocateBufferforMasters(std::uint32_t a_size)
{
    AutoMemContext context(kFileContext);
    for (BSSimpleList<TESFile*>* node = &files; node && node->item; node = node->next) {
        TESFile* const file = node->item;
        if (file->IsRecordFileLoaded()) {
            file->SetBufferSize(a_size);
        }
    }
}
