// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-reconstruction.json
// 0xcbd190 hkMemberWriter::WriteArray
// CI hash: 0xcbd190 ?WriteArray@hkMemberWriter@@SAHPEAX0PEBUMemberData@@PEBVhkClassMember@@@Z
// Adapted bodies: none
#include "hkMemberWriter_cbd190.h"

// Writes the elements of an array member; the result is 1 for other kinds.
std::int32_t hkMemberWriter::WriteArray(void*, void* a_writer, const MemberData* a_data, const hkClassMember* a_member)
{
    const std::int32_t type = a_data->type;
    if (type == 0x18 || type == 0x1F) {
        if (a_data->data) {
            WriteElements(a_data, a_writer, a_member->GetArraySize());
        }
        return 0;
    }
    return 1;
}
