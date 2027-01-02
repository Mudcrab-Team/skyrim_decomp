// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community headers through bscore/BSSpinLock.h; the pinned image listing).
// Code origin: written from the pinned image listing.
// 0x561fd0 Function561fd0
// Adapted bodies: none.
#include "FreeFunction_561fd0.h"

// Reads a combat controller back from a saved game: its actors, its flags, and the objects it steers with.
void Function561fd0(Controller_561fd0* a_controller, FormBuffer_561fd0* a_buffer)
{
    LoadActorHandle_561fd0(a_buffer, &a_controller->attackerHandle);
    a_controller->attackerHandle = a_buffer->GetActor()->GetHandle();
    LoadActorHandle_561fd0(a_buffer, &a_controller->targetHandle);
    a_controller->previousTarget = a_controller->targetHandle;

    std::uint32_t groupID = 0;
    a_buffer->LoadValue(groupID);
    a_controller->group = g_groupManager_561fd0->GetGroup(groupID);

    a_buffer->LoadValue(a_controller->flag34);
    a_buffer->LoadValue(a_controller->flag35);
    a_buffer->LoadValue(a_controller->flag40);
    a_buffer->LoadValue(a_controller->flag41);
    a_buffer->LoadValue(a_controller->flag42);
    a_buffer->LoadValue(a_controller->flag43);
    a_buffer->LoadValue(a_controller->value4C);
    a_controller->timer44.LoadGame(a_buffer);

    {
        SpinLockGuard_561fd0 guard(&a_controller->aimLock);

        const std::uint32_t aimCount = a_buffer->LoadCount();
        a_controller->aimControllers.Resize(aimCount);
        for (std::uint32_t i = 0; i < aimCount; ++i) {
            AimController_561fd0** const slots = a_controller->aimControllers.data;
            AimController_561fd0* const  aim = static_cast<AimController_561fd0*>(LoadObject_561fd0(a_buffer));
            slots[i] = aim;
            aim->controller = a_controller;
        }

        std::uint32_t currentIndex = kNoIndex_561fd0;
        a_buffer->LoadValue(currentIndex);
        a_controller->currentAim = currentIndex != kNoIndex_561fd0 ? a_controller->aimControllers[currentIndex] : nullptr;

        std::uint32_t previousIndex = kNoIndex_561fd0;
        a_buffer->LoadValue(previousIndex);
        a_controller->previousAim = previousIndex != kNoIndex_561fd0 ? a_controller->aimControllers[previousIndex] : nullptr;
    }

    const std::uint32_t areaCount = a_buffer->LoadCount();
    a_controller->areas.Resize(areaCount);
    for (std::uint32_t i = 0; i < areaCount; ++i) {
        SavedObjectPtr_561fd0<Area_561fd0>& area = a_controller->areas.data[i];
        area = static_cast<Area_561fd0*>(LoadObject_561fd0(a_buffer));
        area->controller = a_controller;
    }

    std::uint32_t areaIndex = kNoIndex_561fd0;
    a_buffer->LoadValue(areaIndex);
    a_controller->currentArea = areaIndex != kNoIndex_561fd0 ? a_controller->areas[areaIndex] : nullptr;

    const std::uint32_t selectorCount = a_buffer->LoadCount();
    a_controller->targetSelectors.Resize(selectorCount);
    for (std::uint32_t i = 0; i < selectorCount; ++i) {
        TargetSelector_561fd0*& selector = a_controller->targetSelectors.data[i];
        selector = static_cast<TargetSelector_561fd0*>(LoadObject_561fd0(a_buffer));
        selector->controller = a_controller;
    }

    a_controller->currentSelector = static_cast<TargetSelector_561fd0*>(LoadObject_561fd0(a_buffer));
    a_controller->previousSelector = static_cast<TargetSelector_561fd0*>(LoadObject_561fd0(a_buffer));

    a_controller->state->LoadGame(a_buffer);
    a_controller->inventory->LoadGame(a_buffer);
    a_controller->blackboard->LoadGame(a_buffer);
    a_controller->behavior->LoadGame(a_buffer);
}
