// Source exposure: mixed (pinned image listing and authorized sibling hints).
// Code origin: original declarations with labelled community and sibling names.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: fo4-private@1b765c70 src/Game/Magic/StimpakEffect.cpp:6
// ValueModifierEffect, ValueModifierEffect::SetActorValue: SIBLING(fo4-private@1b765c70, author-permission)
// unknown08, unknown60, unknown80, target, Slot00-Slot31: GUESS(low)
// ValueModifierEffect::actorValue, ActiveEffect::GetMagnitude, MagicTarget::GetOwnerActor: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once
#include <cstdint>
class Actor;
class TESBoundObject;
class MagicTarget
{
public:
    Actor* GetOwnerActor();
};

class ValueModifierEffect {
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();
    virtual void Slot10();
    virtual void Slot11();
    virtual void Slot12();
    virtual void Slot13();
    virtual void Slot14();
    virtual void Slot15();
    virtual void Slot16();
    virtual void Slot17();
    virtual void Slot18();
    virtual void Slot19();
    virtual void Slot1A();
    virtual void Slot1B();
    virtual void Slot1C();
    virtual void Slot1D();
    virtual void Slot1E();
    virtual void Slot1F();
    virtual void ModifyActorValue(Actor* a_actor, float a_value, std::int32_t a_actorValue);
    float GetMagnitude() const;
    void Function5e7340(float a_delta);
    void SetActorValue(std::uint32_t value);
    void Function5bcba0(const void* a_location);
    void Function5bb320(TESBoundObject* a_source, bool a_enchanting);
    void Function5bb990(bool a_enabled);
private:
    std::uint8_t unknown08[0x48];
    MagicTarget* target;
    TESBoundObject* source;
    std::uint8_t unknown60[0x1C];
    std::uint32_t flags;
    std::uint8_t unknown80[0x10];
    std::uint32_t actorValue;
    float value;
};
