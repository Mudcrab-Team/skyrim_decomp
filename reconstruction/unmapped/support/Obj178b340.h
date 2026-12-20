// Source exposure: mixed (the pinned image listing; through BSTDerivedCreator.h, permitted sibling declarations; target RTTI).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// IBSTCreator: SIBLING(fo4-private@1b765c70, author-permission)
// IProcedureTreeExecState: EXE_RTTI
// Obj178b340, Creator, g_unk20b0fb8: GUESS(low) STANDIN; concrete derived creator layout is outside this teardown unit
// Derived global type (EXE_RTTI): AutoRegisterFactory<struct BSTDerivedCreator<class BGSProcedureTreeSimultaneousExecState,class IProcedureTreeExecState>,class BGSProcedureTreeExecStateFactory>
#pragma once
#include "../../bssystem/BSTDerivedCreator.h"

class IProcedureTreeExecState;

class Obj178b340
{
public:
    struct Creator : public IBSTCreator<IProcedureTreeExecState>
    {
        IProcedureTreeExecState* Create() const override { return nullptr; }
        void Destroy(const IProcedureTreeExecState*) const override {}
    };
    static Creator g_unk20b0fb8;
};
