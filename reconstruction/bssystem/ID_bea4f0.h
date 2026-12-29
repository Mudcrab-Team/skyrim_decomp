// Source exposure: mixed (community headers; the public Fallout 4 sibling decompilation; CrashLogger PDB names; the pinned image listing; through the merged unit, sibling sources and sibling symbol map).
// Code origin: drafted from the pinned image listing, except the bodies named under Adapted bodies.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: ID::ID(const ID&) and ID::FileKey from the merged bssystem/EntryDBBase_20bd20.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141700000_4_o2.cpp:125
// Adapted bodies: ID::operator=, from the sibling file above (CC0-1.0)
// ID::ID (from a path): CRASHLOGGER_PDB(59818@2026.10.24)
// uiKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSResource, BSResource::ID, file, ext, dir, a_path: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// FileKey, IsEmpty, a_other: GUESS(low)
#pragma once

#include <cstdint>

namespace BSResource
{
    // The name of a resource file, as three hashes.
    struct ID
    {
        // The name of no file.
        ID() : file(0), ext(0), dir(0) {}
        ID(const ID& a_other) : file(a_other.file), ext(a_other.ext), dir(a_other.dir) {}

        // The name of the file with the given path.
        explicit ID(const char* a_path);  // callee at 0xed3e80

        // Takes over another name; the two hashes of the file move as one number.
        ID& operator=(const ID& a_other)
        {
            dir = a_other.dir;
            const std::uint64_t uiKey = a_other.FileKey();
            file = static_cast<std::uint32_t>(uiKey);
            ext = static_cast<std::uint32_t>(uiKey >> 32);
            return *this;
        }

        // The two hashes of the file itself in one number.
        std::uint64_t FileKey() const { return (static_cast<std::uint64_t>(ext) << 32) | file; }
        // Tells whether this names no file.
        bool IsEmpty() const { return FileKey() == 0 && dir == 0; }

        std::uint32_t file;  // 00
        std::uint32_t ext;   // 04
        std::uint32_t dir;   // 08
    };
    static_assert(sizeof(ID) == 0xC, "ID size");
}
