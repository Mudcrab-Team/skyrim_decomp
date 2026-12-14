// Source exposure: mixed (pinned image and cited public declarations).
// Code origin: original reconstruction using an existing modifier declaration.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPSysModifier, active, SetActive: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// NiPSysModifierActiveCtlr, GetTargetValue, SetTargetValue, modifier: GUESS(low)
// InterpTargetIsCorrectType, NiPSysModifierCtlr, modifierName: CRASHLOGGER_PDB(59818@2026.10.24)
// NiObjectNET, NiPointer, NiTListItem, NiTPointerList, modifierList, head, next, element, get: SIBLING(momusdigital/fnv_decomp@91e1b6e8, no-licence); shape
// NiParticleSystem-like target layout: GUESS(low)
#pragma once

#include <cstdint>
#include "NiPSysModifier.h"

template <class T>
class NiPointer
{
public:
    T* get() const { return _ptr; }

    T* _ptr;  // 00
};

template <class T>
class NiTListItem
{
public:
    NiTListItem* next;  // 00
    NiTListItem* prev;  // 08
    T element;          // 10
};

class NiTPointerList
{
public:
    NiTListItem<NiPointer<NiPSysModifier>>* head;  // 00
    NiTListItem<NiPointer<NiPSysModifier>>* tail;  // 08
    std::uint32_t size;  // 10
    std::uint32_t pad14;  // 14
};

class NiObjectNET
{
public:
    std::uint8_t unknown000[0x168];
    NiTPointerList modifierList;  // 168
};
static_assert(sizeof(NiObjectNET) == 0x180, "target object layout");

class NiPSysModifierCtlr
{
public:
    virtual ~NiPSysModifierCtlr();
    bool InterpTargetIsCorrectType(NiObjectNET* a_target) const;

    std::uint8_t unknown08[0x48];  // 08
    BSFixedString modifierName;    // 50
};
static_assert(sizeof(NiPSysModifierCtlr) == 0x58, "controller base layout");

class NiPSysModifierActiveCtlr : public NiPSysModifierCtlr
{
public:
    void GetTargetValue(bool& value) const;
    void SetTargetValue(bool value);
    bool InterpTargetIsCorrectType(NiObjectNET* a_target) const;

private:
    NiPSysModifier* modifier;  // 58
};
static_assert(sizeof(NiPSysModifierActiveCtlr) == 0x60, "controller layout");
