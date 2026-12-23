// Source exposure: mixed (the pinned image listing; through the included headers, community declarations, CrashLogger PDB function boundaries, sibling symbol data and sibling game-code body).
// Code origin: original reconstruction from the pinned image listing; the declarations come from the included headers.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CreatorProbe, CreatedObject, CreatorProbe::Probe45c7c0, CreatorProbe::Probe45e9d0, CreatorProbe::Probe461680, CreatorProbe::Probe462430, CreatorProbe::Probe4641e0, CreatorProbe::Probe465090, CreatorProbe::Probe467a20, CreatorProbe::Probe4693b0, CreatorProbe::Probe46cec0, CreatorProbe::Probe472fd0, CreatorProbe::Probe473da0, CreatorProbe::Probe474510, CreatorProbe::Probe4766f0, CreatorProbe::Probe4774b0, CreatorProbe::Probe47d1c0, CreatorProbe::Probe482850, CreatorProbe::Probe4834f0, CreatorProbe::Probe4850e0, CreatorProbe::Probe489df0, CreatorProbe::Probe48e9a0, CreatorProbe::Probe490db0, CreatorProbe::Probe493fa0, CreatorProbe::Probe494790, CreatorProbe::Probe495f90: GUESS(low) STANDIN; the owners are not identified, only that each function makes one object by name and deletes it again
// CreatorProbe::FindCreator, CreatorProbe::Create, g_str_31ec9d0, g_str_31ec9e8, g_str_31eca00, g_str_31eca18, g_str_31eca30, a_key, table, entries, entry, hash, creator: GUESS(low) STANDIN
#pragma once

#include <cstdint>

#include "../../bssystem/AutoRegisterFactory.h"
#include "../../leaves/StaticRegSingleton1.h"
#include "ScatterTable_45c9f0.h"

// Names of further registered creators; the other names are declared in StaticRegSingleton1.h.
extern RegKeyString g_str_31ec9d0;
extern RegKeyString g_str_31ec9e8;
extern RegKeyString g_str_31eca00;
extern RegKeyString g_str_31eca18;
extern RegKeyString g_str_31eca30;

// The base of the objects that the registered creators make.
class CreatedObject
{
public:
    virtual ~CreatedObject();  // 00
};

// Each probe makes an object of one registered name and deletes it again. Each is in its own source file: the compiler
// only repeats the lookup inside a probe when the file has no second one.
class CreatorProbe
{
public:
    static void Probe45c7c0();
    static void Probe45e9d0();
    static void Probe461680();
    static void Probe462430();
    static void Probe4641e0();
    static void Probe465090();
    static void Probe467a20();
    static void Probe4693b0();
    static void Probe46cec0();
    static void Probe472fd0();
    static void Probe473da0();
    static void Probe474510();
    static void Probe4766f0();
    static void Probe4774b0();
    static void Probe47d1c0();
    static void Probe482850();
    static void Probe4834f0();
    static void Probe4850e0();
    static void Probe489df0();
    static void Probe48e9a0();
    static void Probe490db0();
    static void Probe493fa0();
    static void Probe494790();
    static void Probe495f90();

private:
    // Finds the creator that is registered under a name; null when there is none.
    static const IBSTCreator<CreatedObject>* FindCreator(const RegKeyString& a_key)
    {
        // The manager's table starts at the field that the registration calls take.
        const auto* const table = reinterpret_cast<const ScatterTable_45c9f0*>(&GetMgr_45d250()->mapField);
        std::uint32_t hash;
        GenerateCRC_45c9f0(hash, reinterpret_cast<std::uint64_t>(a_key.data));
        if (const Entry_45c9f0* const entries = table->pTable) {
            const Entry_45c9f0* entry = &entries[hash & (table->uiSize - 1)];
            if (entry->pNext) {
                do {
                    if (entry->Key.pData == a_key.data) {
                        return static_cast<const IBSTCreator<CreatedObject>*>(entry->Value);
                    }
                    entry = entry->pNext;
                } while (entry != table->pSentinel);
            }
        }
        return nullptr;
    }

    // Makes an object by its registered name; null when no creator has that name.
    static CreatedObject* Create(const RegKeyString& a_key)
    {
        const IBSTCreator<CreatedObject>* const creator = FindCreator(a_key);
        return creator ? creator->Create() : nullptr;
    }
};
