// Source exposure: mixed (the pinned image listing and its run-time type information; community declarations; CrashLogger PDB names; 2013 map names; through the included merged headers also FO4 PDB hints and sibling sources).
// Code origin: original code over the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: the lookup loop follows the merged unmapped/support/Map5414f0.cpp (Map5414f0::Find, 0x5414f0), itself adapted from Map7c82f0.cpp (MIT) and bssystem/UIntMap3df830_3df830.cpp (CC0-1.0).
// BSTHashMap: EXE_RTTI; declared in the included BSTHashMap_14b0e40.h
// BSTHashMap::Lookup: GUESS(low)
// a_key, a_value: from the included BSTHashMap_14b0e40.h, labelled there
// hash, found, entry: GUESS(low); locals of Lookup
#pragma once

#include "bsscript/BSTHashMap_14b0e40.h"
#include "bsscript/VirtualMachine_14b2600.h"

// Copies out the value of a key; returns whether the key was there. 0x14b0c30 has it inline, for the names by number.
template <class Key, class T>
bool BSTHashMap<Key, T>::Lookup(const Key& a_key, T& a_value) const
{
    std::uint32_t hash;
    GetCRC32(hash, a_key);
    bool found = false;
    if (this->_entries) {
        const auto* entry = &this->_entries[hash & (this->_capacity - 1)];
        if (entry->next) {
            do {
                if (entry->key == a_key) {
                    a_value = entry->value;
                    found = true;
                } else {
                    entry = entry->next;
                }
            } while (!found && entry != this->_sentinel);
        }
    }
    return found;
}
