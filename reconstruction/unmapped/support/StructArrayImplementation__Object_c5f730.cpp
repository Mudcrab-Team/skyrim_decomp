// Source exposure: binary-analysis; pinned image listing and type information.
// Code origin: independently reconstructed from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// CI hash: 0xc5f730 ?ReadColumn19@StructArrayImplementation__Object@@QEAA_KPEBX@Z
// 0xc5f730 StructArrayImplementation__Object::ReadColumn19
#include "StructArrayImplementation__Object_c5f730.h"

std::uintptr_t StructArrayImplementation__Object::ReadColumn19(const void* key)
{
    const auto slot = FindColumn_c5ec50(columns, key);
    return columns->entries[slot].column->Read19(index);
}
