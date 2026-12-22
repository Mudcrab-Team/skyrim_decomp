// Source exposure: binary-analysis; pinned image listing and type information.
// Code origin: independently reconstructed from the pinned image.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none
// CI hash: 0xc5f8d0 ?ReadColumn21@StructArrayImplementation__Object@@QEAA_KPEBX@Z
// 0xc5f8d0 StructArrayImplementation__Object::ReadColumn21
#include "StructArrayImplementation__Object_c5f8d0.h"

std::uintptr_t StructArrayImplementation__Object::ReadColumn21(const void* key)
{
    const auto slot = FindColumn_c5ec50(columns, key);
    return columns->entries[slot].column->Read21(index);
}
