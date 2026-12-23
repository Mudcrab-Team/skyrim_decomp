// Source exposure: mixed (the pinned image listing; community declarations; sibling symbol-file names through the shared headers).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Base form: shared header declarations/BaseFormComponent.h for BaseFormComponent.
// TESContainer, TESContainer::ClearDataComponent, TESContainer::containerObjects, TESContainer::numContainerObjects: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContainerObject, ContainerObject::count, ContainerObject::obj, ContainerObject::itemExtra, ContainerItemExtra, TESBoundObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// ContainerObject::unk04, ContainerItemExtra::unk00, ReleaseBlock, a_block: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "declarations/BaseFormComponent.h"

class TESBoundObject;

struct ContainerItemExtra
{
    std::uint64_t unk00[3];  // 00
};
static_assert(sizeof(ContainerItemExtra) == 0x18, "ContainerItemExtra size");

struct ContainerObject
{
    std::int32_t        count;      // 00
    std::uint32_t       unk04;      // 04
    TESBoundObject*     obj;        // 08
    ContainerItemExtra* itemExtra;  // 10
};
static_assert(sizeof(ContainerObject) == 0x18, "ContainerObject size");

class TESContainer : public BaseFormComponent
{
public:
    void ClearDataComponent() override;  // 02; compared: 0x1e0360

    ContainerObject** containerObjects;     // 08
    std::uint32_t     numContainerObjects;  // 10
};
static_assert(offsetof(TESContainer, numContainerObjects) == 0x10, "TESContainer::numContainerObjects offset");
