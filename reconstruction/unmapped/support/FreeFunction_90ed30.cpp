// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x90ed30 Function90ed30
// Adapted bodies: none.
#include "FreeFunction_90ed30.h"

// Formats the target path, opens a write-only buffered file, and serializes non-skipped entries from both global tables.
void Function90ed30(const char* a_arg1)
{
    char path[260];
    FormatString90ed30(path, sizeof(path), g_pathFormat, a_arg1);

    File90ed30 file(path, 1, 0x2800, false);
    const BinaryStream90ed30& stream = file;
    if (stream.IsOpen() && file.Open(false, false)) {
        if (!g_arrayA.empty()) {
            const HeaderA90ed30 header = g_headerA;
            file.Write(header.text, static_cast<std::uint32_t>(std::strlen(header.text)));

            for (std::uint32_t i = 0; i < g_arrayA.size(); ++i) {
                if (!g_arrayA[i].skip29) {
                    char line[1024];
                    FormatString90ed30(line, sizeof(line), g_entryFormat, g_arrayA[i].field00.c_str(), g_arrayA[i].field10.c_str());
                    file.Write(line, static_cast<std::uint32_t>(std::strlen(line)));
                }
            }
            file.Write(g_newline, 2);
        }

        if (!g_arrayB.empty()) {
            const HeaderB90ed30 header = g_headerB;
            file.Write(header.text, static_cast<std::uint32_t>(std::strlen(header.text)));

            for (std::uint32_t i = 0; i < g_arrayB.size(); ++i) {
                if (!g_arrayB[i].skip2C) {
                    char line[1024];
                    FormatString90ed30(line, sizeof(line), g_entryFormat, g_arrayB[i].field00.c_str(), g_arrayB[i].field10.c_str());
                    file.Write(line, static_cast<std::uint32_t>(std::strlen(line)));
                }
            }
            file.Write(g_newline, 2);
        }
    }
}
