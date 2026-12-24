// Source exposure: mixed (CommonLibSSE-NG declarations; CrashLogger PDB names; 2013 linker map symbol names; the public Fallout 4 sibling decompilation; the image's run-time type information; the pinned image listing).
// Code origin: adapted from the Fallout 4 decompilation; offsets, virtual slots, the memory context and the order of the calls read from the pinned image listing
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: AIProcess::ProcessCustom and BSTSmartPointer::~BSTSmartPointer, from the counterparts in momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_0_o2.cpp:436 (CC0-1.0)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6ee580 AIProcess::ProcessCustom
// CI hash: 0x6ee580 ?ProcessCustom@AIProcess@@QEAAXPEAVActor@@_N1M@Z
#include "AIProcess_6ee580.h"

// Runs one step of the actor's package: walks its procedures, sets the speed at the end of the current path
// and moves on to the next procedure when the walk reports the package as finished.
void AIProcess::ProcessCustom(Actor* a_actor, bool a_newPackage, bool a_packageDone, float a_seconds)
{
    MemoryContextScope memoryContext(kProcedureMemoryContext);

    bool evaluate;
    if (a_newPackage || !(GetProcedureEvalTimer() > 0.0f)) {
        evaluate = true;
        SetProcedureEvalTimer(g_procedureEvalInterval20a0ec8);
    } else {
        evaluate = false;
    }

    BGSVisitProceduresProcess visitor;
    ActorPackage* const       running = GetRunningPackage7220d0();
    bool                      done = false;
    if (high && running->package) {
        const TESCustomPackageData* const custom = running->package->GetCustomPackageData();
        if (custom && custom->alwaysRecheckConditions) {
            evaluate = true;
        }
    }
    if (running) {
        done = VisitProcedureTree(*a_actor, *running, visitor, a_seconds, evaluate, a_packageDone);
    }

    BSTSmartPointer<BSPathingRequest> request;
    a_actor->GetPathingRequest6a5bc0(request);
    if (request) {
        const std::uint32_t type = request->GetType();
        const bool          keepSpeed = visitor.maintainSpeedThroughGoal && type != GetStopMovingRequestType4f96b0() &&
                               type != GetRotateRequestType4f90c0();

        NiPointer<Actor> mount;
        a_actor->GetMount(mount);
        const float speed = mount.get()->GetStrideScale6860d0(false, false);
        request->goal.normalizeSpeedAtGoal = keepSpeed ? speed : 0.0f;
    }

    if (!a_packageDone && done && GetRunningPackage7220d0() == running) {
        TESPackage* const runOnce = GetRunOncePackage();
        TESPackage* const package = runOnce ? runOnce : currentPackage.package;
        if (package && package->IsOncePerDay() && (!package->GetSchedule() || package->GetSchedule()->duration == 0)) {
            a_actor->SetPackageDoneDay69fe70(package, g_calendar21a05d0->GetDay());
        }
        AddToProcedureIndexRunning(a_actor, 1);
    }
}
