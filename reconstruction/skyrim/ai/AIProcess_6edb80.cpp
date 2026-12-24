// Source exposure: mixed (the pinned image listing; the Fallout 4 sibling decompilation).
// Code origin: adapted from the Fallout 4 decompilation, with this game's layout and callees read from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x6edb80 AIProcess::ProcessAcquire_Low
// CI hash: 0x6edb80 ?ProcessAcquire_Low@AIProcess@@QEAAXPEAVActor@@@Z
// Adapted bodies: AIProcess::ProcessAcquire_Low (momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140e30000_0_o2.cpp, CC0-1.0)
#include "AIProcess_6edb80.h"

// Runs a package that fetches something: moves on once the actor has the object, or uses the target to get it.
void AIProcess::ProcessAcquire_Low(Actor* a_actor)
{
    BSPointerHandleSmartPointer<HandleManager17ebe0<TESObjectREFR>> target(targetHandle);
    if (!target) {
        Function7200b0(a_actor);
        HandleManager17ebe0<TESObjectREFR>::GetSmartPointer(targetHandle, target);
    }
    if (target) {
        PackageTarget* wanted = package->packageTarget;
        if (target && (package->packData.packType == TESPackage::kPackageActivate || package->packData.packType == TESPackage::kPackageAcquire)) {
            TESBoundObject* object = target->objectReference;
            switch (static_cast<std::uint32_t>(object->formType)) {
            case static_cast<std::uint32_t>(FormType::Activator):
            case static_cast<std::uint32_t>(FormType::Container):
            case static_cast<std::uint32_t>(FormType::Door):
            case static_cast<std::uint32_t>(FormType::Static):
            case static_cast<std::uint32_t>(FormType::StaticCollection):
            case static_cast<std::uint32_t>(FormType::Grass):
            case static_cast<std::uint32_t>(FormType::Tree):
            case static_cast<std::uint32_t>(FormType::Flora):
            case static_cast<std::uint32_t>(FormType::Furniture):
            case static_cast<std::uint32_t>(FormType::NPC):
            case static_cast<std::uint32_t>(FormType::LeveledNPC):
            case static_cast<std::uint32_t>(FormType::ActorCharacter):
                AddToProcedureIndexRunning(a_actor, 1);
                return;
            case static_cast<std::uint32_t>(FormType::Light): {
                TESObjectLIGH* light = dynamic_cast<TESObjectLIGH*>(object);
                if (light && !light->GetFlag(1)) {
                    AddToProcedureIndexRunning(a_actor, 1);
                }
                return;
            }
            }
        }
        if (wanted && (wanted->GetTargReference().handle || package->GetPackFlag(2))) {
            std::int32_t count = 1;
            if (package->packageTarget) {
                count = package->GetInitialTargetCount();
            }
            if (CheckIfHasObject_LowOrMiddleHigh(a_actor, count)) {
                if (!package->IsActorAtLocation(a_actor, false, -1.0f, false) && package->packData.packType == TESPackage::kPackageEat) {
                    SetProcedureIndexRunning(0);
                } else if (package->procedureType == TESPackage::kProcedure24 && !package->duration) {
                    AddToProcedureIndexRunning(a_actor, 2);
                } else {
                    AddToProcedureIndexRunning(a_actor, 1);
                }
                if (package->packData.packType == TESPackage::kPackageEscort) {
                    ProcessEscort_Low(a_actor);
                }
            } else if (a_actor->Function675520() >= kProcessMiddleHigh) {
                ProcessActivate_Low(a_actor, true);
            }
            return;
        }
    }
    if (package->procedureType == TESPackage::kProcedure24) {
        AddToProcedureIndexRunning(a_actor, 2);
    } else {
        AddToProcedureIndexRunning(a_actor, 1);
    }
}
