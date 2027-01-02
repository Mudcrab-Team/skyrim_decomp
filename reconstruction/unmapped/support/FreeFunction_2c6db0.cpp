// Source exposure: mixed (the executable's run-time type information; community declarations through bscore/AutoMemContext.h, bscore/MemoryManager.h, and gamebryo/nimain/NiMatrix3_ede280.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x2c6db0 Function2c6db0
// Adapted bodies: none.
#include "FreeFunction_2c6db0.h"

#include <cstring>

// Reads a newline-delimited table from a_file, parses each row after the header into an Entry2c6db0, and appends it to a_list.
void Function2c6db0(File2c6db0* a_file, ListNode2c6db0* a_list)
{
    static constexpr std::uint32_t kMemContext = 0x6A;
    static constexpr float         kDegToRad   = 0.01745329238474369f;

    AutoMemContext memContext(kMemContext);
    if (!a_file || !a_list || !a_file->Open(0, false)) {
        return;
    }

    const std::uint32_t fileSize = a_file->GetSize();
    char* const         buffer = new char[fileSize];
    a_file->Read(buffer, fileSize);

    std::uint32_t lineIdx = 0;
    std::uint32_t bytesRead = 0;
    char*         line = buffer;
    char*         newline = std::strchr(line, 0x0A);

    while (newline) {
        *newline = 0;
        const std::uint32_t lineLen = static_cast<std::uint32_t>(std::strlen(line));
        if (lineIdx != 0) {
            Entry2c6db0* const entry = new Entry2c6db0();
            std::uint32_t      formID = 0;
            float              rotZ = 0.0f;
            float              rotY = 0.0f;
            float              rotX = 0.0f;

            Obj2d6b20::Format(
                line,
                g_rowFormat_1824768,
                &formID,
                &entry->posX,
                &entry->posY,
                &entry->posZ,
                &rotX,
                &rotY,
                &rotZ,
                &entry->unk10,
                &entry->unk00,
                &entry->unk04,
                &entry->unk08,
                &entry->unk0C);

            entry->cell = dynamic_cast<TESObjectCELL*>(LookupFormByID2c6db0(formID));
            rotX *= kDegToRad;
            rotY *= kDegToRad;
            rotZ *= kDegToRad;
            entry->rotMatrix.SetEulerAnglesXYZ(rotX, rotY, rotZ);

            a_list->Append(entry);
        }

        ++lineIdx;
        bytesRead += lineLen;
        if (bytesRead >= fileSize) {
            break;
        }
        line = newline + 1;
        newline = std::strchr(line, 0x0A);
    }

    delete[] buffer;
}
