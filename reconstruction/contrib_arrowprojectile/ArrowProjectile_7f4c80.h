// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// ArrowProjectile_7f4c80, ArrowProjectile_7f4c80::ResetCollisionLayer, Get3D, unk08, parentCell: GUESS(low) STANDIN
// Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot2F, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F: GUESS(low) STANDIN
// WorldObject_7f4c80, Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot15, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, AddToWorld, GetCollidable_1047b20, Update_1047ba0, unk08, havokObject, a_world, a_object: GUESS(low) STANDIN
// HavokObject_7f4c80, HavokBase_7f4c80, Collidable_7f4c80, unk00, filterInfo: GUESS(low) STANDIN
// SceneNode_7f4c80, GetCollisionObject_405a50, CollisionObject_7f4c80, GetWorldObject_2fa190, Cell_7f4c80, GetWorld_2be9b0, PhysicsWorld_7f4c80: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct PhysicsWorld_7f4c80;
struct WorldObject_7f4c80;

// The collision filter part of a physics body.
struct Collidable_7f4c80
{
    std::uint8_t unk00[0x2C];   // 00
    std::uint32_t filterInfo;   // 2C
};

// The first part of a physics body.
struct HavokBase_7f4c80
{
    std::uint8_t unk00[0x20];   // 00
};

// A physics body; its collidable part follows the first 0x20 bytes.
struct HavokObject_7f4c80 : public HavokBase_7f4c80, public Collidable_7f4c80
{
};

// A partial view of the engine wrapper around a physics body.
struct WorldObject_7f4c80
{
    virtual ~WorldObject_7f4c80();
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
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void AddToWorld(PhysicsWorld_7f4c80* a_world);  // 29

    Collidable_7f4c80* GetCollidable_1047b20();
    void Update_1047ba0();

    std::uint8_t unk08[0x8];            // 08
    HavokObject_7f4c80* havokObject;    // 10
};

// The collision object attached to a scene node.
struct CollisionObject_7f4c80
{
    WorldObject_7f4c80* GetWorldObject_2fa190();
};

// A partial view of a scene node.
struct SceneNode_7f4c80
{
    CollisionObject_7f4c80* GetCollisionObject_405a50();
};

// A partial view of a cell.
struct Cell_7f4c80
{
    PhysicsWorld_7f4c80* GetWorld_2be9b0();
};

// A partial view of the arrow projectile.
struct ArrowProjectile_7f4c80
{
    virtual ~ArrowProjectile_7f4c80();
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
    virtual void Slot20();
    virtual void Slot21();
    virtual void Slot22();
    virtual void Slot23();
    virtual void Slot24();
    virtual void Slot25();
    virtual void Slot26();
    virtual void Slot27();
    virtual void Slot28();
    virtual void Slot29();
    virtual void Slot2A();
    virtual void Slot2B();
    virtual void Slot2C();
    virtual void Slot2D();
    virtual void Slot2E();
    virtual void Slot2F();
    virtual void Slot30();
    virtual void Slot31();
    virtual void Slot32();
    virtual void Slot33();
    virtual void Slot34();
    virtual void Slot35();
    virtual void Slot36();
    virtual void Slot37();
    virtual void Slot38();
    virtual void Slot39();
    virtual void Slot3A();
    virtual void Slot3B();
    virtual void Slot3C();
    virtual void Slot3D();
    virtual void Slot3E();
    virtual void Slot3F();
    virtual void Slot40();
    virtual void Slot41();
    virtual void Slot42();
    virtual void Slot43();
    virtual void Slot44();
    virtual void Slot45();
    virtual void Slot46();
    virtual void Slot47();
    virtual void Slot48();
    virtual void Slot49();
    virtual void Slot4A();
    virtual void Slot4B();
    virtual void Slot4C();
    virtual void Slot4D();
    virtual void Slot4E();
    virtual void Slot4F();
    virtual void Slot50();
    virtual void Slot51();
    virtual void Slot52();
    virtual void Slot53();
    virtual void Slot54();
    virtual void Slot55();
    virtual void Slot56();
    virtual void Slot57();
    virtual void Slot58();
    virtual void Slot59();
    virtual void Slot5A();
    virtual void Slot5B();
    virtual void Slot5C();
    virtual void Slot5D();
    virtual void Slot5E();
    virtual void Slot5F();
    virtual void Slot60();
    virtual void Slot61();
    virtual void Slot62();
    virtual void Slot63();
    virtual void Slot64();
    virtual void Slot65();
    virtual void Slot66();
    virtual void Slot67();
    virtual void Slot68();
    virtual void Slot69();
    virtual void Slot6A();
    virtual void Slot6B();
    virtual void Slot6C();
    virtual void Slot6D();
    virtual void Slot6E();
    virtual void Slot6F();
    virtual SceneNode_7f4c80* Get3D() const;  // 70

    void ResetCollisionLayer(WorldObject_7f4c80* a_object);  // compared: 0x7f4c80

    std::uint8_t unk08[0x58];   // 08
    Cell_7f4c80* parentCell;    // 60
};
