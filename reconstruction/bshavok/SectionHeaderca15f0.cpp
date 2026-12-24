// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; sibling-build symbol names; through the included headers, CommonLibSSE-NG declarations).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xca15f0 SectionHeaderca15f0::GetExports
// CI hash: 0xca15f0 ?GetExports@SectionHeaderca15f0@@QEBAXPEBDAEAU?$hkArray@UNamedPlaceca15f0@@@@@Z
// 0xca16d0 SectionHeaderca15f0::GetImports
// CI hash: 0xca16d0 ?GetImports@SectionHeaderca15f0@@QEBAXPEBDAEAU?$hkArray@UNamedPlaceca15f0@@@@@Z
// Adapted bodies: none.
#include "SectionHeaderca15f0.h"

// Reads the export table: pairs of a data offset and a name, ended by the offset -1 or by the end of the table.
void SectionHeaderca15f0::GetExports(const char* a_data, hkArray<NamedPlaceca15f0>& a_entries) const
{
    const char* table = a_data + exportsOffset;
    std::int32_t position = 0;
    while (position < importsOffset - exportsOffset) {
        const std::int32_t offset = ReadIntca17b0(table, &position);
        if (offset == -1) {
            break;
        }
        const char* name = Functionca17c0(table, &position);
        NamedPlaceca15f0& entry = ExpandBy(a_entries, 1);
        entry.place = a_data + offset;
        entry.name = name;
    }
}

// Reads the import table, which has the same form.
void SectionHeaderca15f0::GetImports(const char* a_data, hkArray<NamedPlaceca15f0>& a_entries) const
{
    const char* table = a_data + importsOffset;
    std::int32_t position = 0;
    while (position < endOffset - importsOffset) {
        const std::int32_t offset = ReadIntca17b0(table, &position);
        if (offset == -1) {
            break;
        }
        const char* name = Functionca17c0(table, &position);
        NamedPlaceca15f0& entry = ExpandBy(a_entries, 1);
        entry.place = a_data + offset;
        entry.name = name;
    }
}
