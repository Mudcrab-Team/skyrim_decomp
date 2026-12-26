// Source exposure: mixed (run-time type information; community headers; CrashLogger PDB names and layouts through BSTArray_ce0cb0.h; sibling decompilation code through AutoMemContext.h; names from a sibling symbol file through bhkAabbPhantom_1083610.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSWaterUpdateI, bshkAutoWater, bhkAutoWater: EXE_RTTI
// BGSWaterCollisionManager: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// unk08, next, unk38, entry, first, found, ClearTrackedRefs, trackedBodies, a_cinfo, unk30, BGSWaterUpdateI::Unk_01, BGSWaterUpdateI::Unk_06, bshkAutoWater::Unk_01: GUESS(low)
// Update: CRASHLOGGER_PDB(59818@2026.10.24); as in the merged skyrim_shared/world/BGSWaterCollisionManager_526290.h
// ShouldUpdate, OnUpdateCamera, a_deltaTime: GUESS(low); the first two are named as in the merged skyrim_shared/forms/BGSWaterUpdateI_525200.h
#pragma once

#include "../bscore/BSTArray_ce0cb0.h"
#include "bhkAabbPhantom_1083610.h"

class hkpWorldObject;

namespace BGSWaterCollisionManager
{
    // Something in water that the game updates; all of them are in one list.
    class BGSWaterUpdateI
    {
    public:
        // Adds the object to the front of the list unless the list has it already.
        BGSWaterUpdateI() : unk08(0), next(nullptr), unk30(0), unk38(0)
        {
            BGSWaterUpdateI* entry = first;
            bool             found = false;
            while (entry && !found) {
                if (entry == this) {
                    found = true;
                } else {
                    entry = entry->next;
                }
            }
            if (!found) {
                next = first;
                first = this;
            }
        }

        virtual ~BGSWaterUpdateI();              // 00
        virtual void Unk_01() = 0;               // 01
        virtual bool ShouldUpdate() = 0;         // 02
        virtual void OnUpdateCamera();           // 03
        virtual void Update(float a_deltaTime);  // 04
        virtual void ClearTrackedRefs();         // 05
        virtual bool Unk_06();                   // 06

        static BGSWaterUpdateI* first;

        std::uint32_t                    unk08;          // 08
        BSTArray_ce0cb0<hkpWorldObject*> trackedBodies;  // 10
        BGSWaterUpdateI*                 next;           // 28
        std::uint64_t                    unk30;          // 30
        std::uint64_t                    unk38;          // 38
    };
    // CrashLogger has one more pointer at 0x40; the allocation of bshkAutoWater in the image leaves no room for it.
    static_assert(sizeof(BGSWaterUpdateI) == 0x40, "BGSWaterUpdateI size");

    // A box in which things float on water.
    class bshkAutoWater : public hkpAabbPhantom, public BGSWaterUpdateI
    {
    public:
        using hkpAabbPhantom::hkpAabbPhantom;

        ~bshkAutoWater() override;  // 00

        void Unk_01() override;                   // 01
        bool ShouldUpdate() override;             // 02
        void Update(float a_deltaTime) override;  // 04
    };
    static_assert(sizeof(bshkAutoWater) == 0x170, "the allocation size the wrapper requests");

    // The engine's wrapper of the box.
    class bhkAutoWater : public bhkAabbPhantom
    {
    public:
        void Unk_2E(bhkCinfo* a_cinfo) override;  // 2E, compared: 0x526540
    };
}
