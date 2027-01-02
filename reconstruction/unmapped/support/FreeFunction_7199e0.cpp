// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations and sibling sources through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names are labelled in the header.
// 0x7199e0 Function7199e0
// Adapted bodies: GetRefHandle_7199e0, after GetRefHandle in the merged skyrim/ai/AIProcess_6ed650.cpp; BSRandom_7199e0::UnsignedInt in the header, after the merged skyrim_shared/refs/TESObjectREFR_2ef180.h
#include "FreeFunction_7199e0.h"

namespace
{
    // How long an actor without a bed waits.
    constexpr float kSleepRetryDelay_7199e0 = 20.0f;
    // Stands for no place on a piece of furniture.
    constexpr std::uint32_t kNoFurnitureMarker_7199e0 = 0xFFFFFFFF;

    // Gives the handle of a reference; a reference that nobody holds gets the empty handle.
    inline ObjectRefHandle GetRefHandle_7199e0(TESObjectREFR* a_ref)
    {
        if (a_ref && (a_ref->refCount & BSHandleRefObject::kRefCountMask) == 0) {
            return g_invalidHandle219e55c;
        }
        return CreateRefHandle_7199e0(a_ref);
    }

    // The handle that stands for no reference.
    inline ObjectRefHandle InvalidHandle_7199e0()
    {
        return g_invalidHandle219e55c;
    }

    // Whether any node of a list holds an item.
    inline bool HasItems_7199e0(const BSSimpleList<TESObjectREFR*>* a_list)
    {
        std::uint32_t count = 0;
        for (const BSSimpleList<TESObjectREFR*>* node = a_list; node; node = node->next) {
            if (node->item) {
                ++count;
            }
        }
        return count != 0;
    }

    // The item that lies a number of steps into a list.
    inline TESObjectREFR* GetItemAt_7199e0(const BSSimpleList<TESObjectREFR*>* a_list, std::int32_t a_index)
    {
        for (std::int32_t i = 0; i < a_index; ++i) {
            a_list = a_list->next;
        }
        return a_list->item;
    }
}

// Runs the sleep procedure: picks a free bed from the nearby ones, sends the actor there, and closes its eyes once it sleeps.
void Function7199e0(AIProcess* a_process, Actor* a_actor)
{
    using Manager = HandleManager17ebe0<TESObjectREFR>;

    BSPointerHandleSmartPointer<Manager> bed(a_process->middleHigh->occupiedFurniture);
    if (!bed && a_actor->sitSleepState != 0) {
        a_actor->StopInteractingQuick(true);
    }
    if (a_actor->sitSleepState == 0 && !bed && a_process->middleHigh->bedChairs.IsEmpty()) {
        a_process->FindBedChairs(a_actor, false, nullptr);
    }

    if (a_actor->sitSleepState != Actor::kIsSleeping) {
        if (a_actor->IsSittingOrSleeping(true)) {
            a_actor->InitiateGetUpPackage();
            return;
        }

        if (!bed && HasItems_7199e0(&a_process->middleHigh->bedChairs)) {
            a_process->middleHigh->occupiedFurniture = GetRefHandle_7199e0(a_process->middleHigh->bedChairs.GetItemValue());
            Manager::GetSmartPointer(a_process->middleHigh->occupiedFurniture, bed);
            while (bed && !bed->IsPlaceFree(false)) {
                a_process->middleHigh->bedChairs.Remove(bed.get());
                a_process->middleHigh->occupiedFurniture = GetRefHandle_7199e0(a_process->middleHigh->bedChairs.GetItemValue());
                Manager::GetSmartPointer(a_process->middleHigh->occupiedFurniture, bed);
            }

            // A bed that belongs to nobody may be swapped for any other one.
            if (bed && !bed->GetOwner()) {
                const std::int32_t count = CountItems_7199e0(&a_process->middleHigh->bedChairs);
                std::int32_t       index = BSRandom_7199e0::UnsignedInt(0xFFFFFFFF) % static_cast<std::uint32_t>(count);
                // NOTE: original: the remainder is always below the count, so this limit has no effect.
                if (index >= count) {
                    index = count;
                }
                a_process->middleHigh->occupiedFurniture = GetRefHandle_7199e0(GetItemAt_7199e0(&a_process->middleHigh->bedChairs, index));
                Manager::GetSmartPointer(a_process->middleHigh->occupiedFurniture, bed);
            }
        }

        if (a_process->GetOccupiedFurniture()) {
            if (!a_process->target) {
                a_process->SetTarget(a_actor, a_process->GetOccupiedFurniture());
            }
            a_process->ProcessActivate(a_actor, false);
        }
    }

    Manager::GetSmartPointer(a_process->middleHigh->occupiedFurniture, bed);
    if (a_actor->sitSleepState == Actor::kIsSleeping) {
        a_process->SetCurrentActionComplete(true);
        a_process->middleHigh->bedChairs.RemoveAll(nullptr, nullptr);
    } else if (!bed && a_process->middleHigh->bedChairs.IsEmpty()) {
        a_process->high->unk2CC = kSleepRetryDelay_7199e0;
        a_process->AddToProcedureIndexRunning(a_actor, 1);
        return;
    } else if (a_actor->DidPathingFail()) {
        a_process->ClearFurniture(a_actor);
        a_process->StartSitSleep(a_actor, 0, InvalidHandle_7199e0(), kNoFurnitureMarker_7199e0);
        a_process->AddToProcedureIndexRunning(a_actor, 1);
        return;
    }

    if (a_actor->sitSleepState == Actor::kIsSleeping) {
        FaceData_7199e0* const face = a_actor->GetFaceData();
        if (face && !face->eyesClosed) {
            face->SetEyesClosed(true, false);
        }
    }
}
