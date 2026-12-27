// Source exposure: mixed (community headers; CrashLogger PDB names, both through the included headers; the pinned image listing).
// Code origin: explicit instantiation of the templates in GHashSetBase.h with the stand-in types of the included header; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// HashTypes_deb840: GUESS(low) STANDIN; an alias for the table of the included header
// HashTypes_de6c70, Table, HeapString: from the included headers, labelled there
#pragma once

#include "HashTypes_de6c70.h"

// The table of HashTypes_de6c70 with the function that stores into it.
struct HashTypes_deb840
{
    using Table = HashTypes_de6c70::Table;
};

// Stores the string under the key.
extern template void HashTypes_deb840::Table::Set(const std::uint64_t&, const HeapString&);  // compared: 0xdeb840
