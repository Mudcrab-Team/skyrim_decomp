// Source exposure: mixed (local binary analysis and pinned community declarations; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image and community declarations.
// Consulted (private, not in repo): decompiler control-flow hints.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// MovementControllerNPC, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, Unk_0E, Unk_0F, unk1C5: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); NG names the member unk1C5 and the slots as declared here
// unknown08 to unknown1C8: GUESS(low); the members of NG's class and its bases as unresolved words at their offsets (NG: unk00C to unk1C8)
#pragma once

#include <cstddef>
#include <cstdint>

class MovementSmartRef;

// MovementUnknownBody, unknown008 to unknown120: GUESS(low); leading words of the owning object, before the controller subobject
// MovementLinkTarget, unknown1F8, MovementOwner: GUESS(low); the owner holds the controller at 0x128 and the linked object exposes one word at 0x1F8
class MovementUnknownBody
{
public:
    virtual ~MovementUnknownBody();
    std::uint64_t unknown008;
    std::uint64_t unknown010;
    std::uint64_t unknown018;
    std::uint64_t unknown020;
    std::uint64_t unknown028;
    std::uint64_t unknown030;
    std::uint64_t unknown038;
    std::uint64_t unknown040;
    std::uint64_t unknown048;
    std::uint64_t unknown050;
    std::uint64_t unknown058;
    std::uint64_t unknown060;
    std::uint64_t unknown068;
    std::uint64_t unknown070;
    std::uint64_t unknown078;
    std::uint64_t unknown080;
    std::uint64_t unknown088;
    std::uint64_t unknown090;
    std::uint64_t unknown098;
    std::uint64_t unknown0A0;
    std::uint64_t unknown0A8;
    std::uint64_t unknown0B0;
    std::uint64_t unknown0B8;
    std::uint64_t unknown0C0;
    std::uint64_t unknown0C8;
    std::uint64_t unknown0D0;
    std::uint64_t unknown0D8;
    std::uint64_t unknown0E0;
    std::uint64_t unknown0E8;
    std::uint64_t unknown0F0;
    std::uint64_t unknown0F8;
    std::uint64_t unknown100;
    std::uint64_t unknown108;
    std::uint64_t unknown110;
    std::uint64_t unknown118;
    std::uint64_t unknown120;
};
static_assert(sizeof(MovementUnknownBody) == 0x128, "movement owner prefix size");

class MovementLinkTarget : public MovementUnknownBody
{
public:
    std::uint64_t unknown128;
    std::uint64_t unknown130;
    std::uint64_t unknown138;
    std::uint64_t unknown140;
    std::uint64_t unknown148;
    std::uint64_t unknown150;
    std::uint64_t unknown158;
    std::uint64_t unknown160;
    std::uint64_t unknown168;
    std::uint64_t unknown170;
    std::uint64_t unknown178;
    std::uint64_t unknown180;
    std::uint64_t unknown188;
    std::uint64_t unknown190;
    std::uint64_t unknown198;
    std::uint64_t unknown1A0;
    std::uint64_t unknown1A8;
    std::uint64_t unknown1B0;
    std::uint64_t unknown1B8;
    std::uint64_t unknown1C0;
    std::uint64_t unknown1C8;
    std::uint64_t unknown1D0;
    std::uint64_t unknown1D8;
    std::uint64_t unknown1E0;
    std::uint64_t unknown1E8;
    std::uint64_t unknown1F0;
    const void* unknown1F8;  // 1F8
};
static_assert(sizeof(MovementLinkTarget) == 0x200, "movement link target size");

// MovementEventTarget: GUESS(low); the object that slot 3 returns exposes a bool-taking virtual at slot 1
class MovementEventTarget
{
public:
    virtual ~MovementEventTarget();       // 00
    virtual void SetFlag(std::int32_t a_value);   // 08
};

// IMovementInterface, IMovementMotionDrivenControl: CRASHLOGGER_PDB(59818@2026.10.24)
// Unk_00 to Unk_04: GUESS(low); unnamed virtual slots of the interface, called by 0x7964d0 at slot 4
class IMovementInterface
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 08
    virtual void Unk_02();  // 10
    virtual void Unk_03();  // 18
    virtual void Unk_04();  // 20
};

class IMovementMotionDrivenControl : public IMovementInterface
{
};
static_assert(sizeof(IMovementMotionDrivenControl) == 8, "IMovementMotionDrivenControl size");

// MovementThreadSource: GUESS(low); slot 1 returns the id of the thread owning the object
class MovementThreadSource
{
public:
    virtual ~MovementThreadSource();             // 00
    virtual std::uint32_t GetOwningThreadId();    // 08
};

// MovementSmallArray: GUESS(low); the small tagged-pointer array at +0x10. A negative capacity
// selects the two inline entries; the low bit of each entry is a tag.
class MovementSmallArray
{
public:
    std::uintptr_t* AtPtr(std::uint32_t a_index)
    {
        return capacity < 0 ? &inlineData[a_index] : &data[a_index];
    }

    std::int32_t capacity;  // 00
    std::uint32_t pad04;    // 04
    union
    {
        std::uintptr_t* data;          // 08
        std::uintptr_t inlineData[2];  // 08
    };
    std::uint32_t count;  // 18
    std::uint32_t pad1C;  // 1C
};
static_assert(sizeof(MovementSmallArray) == 0x20, "movement small array size");
static_assert(offsetof(MovementSmallArray, count) == 0x18, "movement small array count offset");

// MovementSmallArray1: GUESS(low); the one-inline-slot variant (count directly after the data word).
class MovementSmallArray1
{
public:
    std::uintptr_t* AtPtr(std::uint32_t a_index)
    {
        return capacity < 0 ? &inlineData[a_index] : &data[a_index];
    }

    std::int32_t capacity;  // 00
    std::uint32_t pad04;    // 04
    union
    {
        std::uintptr_t* data;          // 08
        std::uintptr_t inlineData[1];  // 08
    };
    std::uint32_t count;  // 10
    std::uint32_t pad14;  // 14
};
static_assert(sizeof(MovementSmallArray1) == 0x18, "movement small array one-slot size");
static_assert(offsetof(MovementSmallArray1, count) == 0x10, "movement small array one-slot count offset");

class MovementControllerNPC {
public:
    virtual ~MovementControllerNPC();  // 00
    virtual void Unk_01();             // 01
    virtual void Unk_02();             // 02
    virtual MovementEventTarget* Unk_03(const void* a_filter);  // 03
    virtual void Unk_04();             // 04
    virtual const void* Unk_05();      // 05
    virtual void Unk_06();             // 06
    virtual void Unk_07();             // 07
    virtual void Unk_08();             // 08
    virtual void Unk_09();             // 09
    virtual void Unk_0A();             // 0A
    virtual void Unk_0B();             // 0B
    virtual void Unk_0C();             // 0C
    virtual void Unk_0D();             // 0D
    virtual void Unk_0E();             // 0E
    virtual std::uint8_t Unk_0F();     // 0F; compared: 0x796ac0
    virtual void Unk_10();            // 10; compared: 0x796ad0
    virtual void Unk_11();            // 11; not compared
    virtual void Unk_12();            // 12; not compared
    virtual void Unk_13();            // 13; not compared
    virtual void Unk_14(void* a_arg);  // 14; compared: 0x798fa0

    void Function796460();  // 0x796460
    void Function7964d0();  // 0x7964d0
    void Function795d90();  // 0x795d90
    void Function795c60(void* a_arg1, void* a_arg2, void* a_arg3);  // 0x795c60
    void Function798450();  // 0x798450
    void Function798770();  // 0x798770
    void Function798880();  // 0x798880
    void Function798900();  // 0x798900
    void Function797d30(const void* a_arg);  // 0x797d30
    void Function797ee0(const void* a_arg, float a_value);  // 0x797ee0
    void Function797f80(float a_value1, float a_value2);  // 0x797f80
    void Function798020(const void* a_arg, float a_value);  // 0x798020
    bool Function797c60(std::int32_t a_arg);  // 0x797c60
    void Function798ef0(void* a_arg);  // 0x798ef0
    void Function798e20(MovementSmartRef** a_arg);  // 0x798e20
    void Function798d30(const void* a_source, const void* a_extra);  // 0x798d30
    bool Function1215420(const void* a_key, MovementSmartRef** a_result);  // 0x1215420
    bool Function12154f0(const void* a_key, MovementSmartRef** a_result);  // 0x12154f0

    IMovementMotionDrivenControl unknown08;  // 08
    MovementSmallArray unknown010;  // 010
    std::uint64_t unknown030;  // 030
    std::uint64_t unknown038;  // 038
    std::uint64_t unknown040;  // 040
    std::uint64_t unknown048;  // 048
    std::uint64_t unknown050;  // 050
    std::uint64_t unknown058;  // 058
    std::uint64_t unknown060;  // 060
    std::uint64_t unknown068;  // 068
    std::uint64_t unknown070;  // 070
    std::uint64_t unknown078;  // 078
    std::uint64_t unknown080;  // 080
    std::uint64_t unknown088;  // 088
    MovementLinkTarget* unknown090;  // 090
    std::uint64_t unknown098;  // 098
    bool          unknown0A0;  // 0A0
    bool          unknown0A1;  // 0A1
    std::uint16_t unknown0A2;  // 0A2
    std::uint32_t unknown0A4;  // 0A4
    std::uint64_t unknown0A8;  // 0A8
    std::uint64_t unknown0B0;  // 0B0
    std::uint64_t unknown0B8;  // 0B8
    std::uint64_t unknown0C0;  // 0C0
    std::uint64_t unknown0C8;  // 0C8
    std::uint64_t unknown0D0;  // 0D0
    std::uint64_t unknown0D8;  // 0D8
    std::uint64_t unknown0E0;  // 0E0
    std::uint64_t unknown0E8;  // 0E8
    std::uint64_t unknown0F0;  // 0F0
    std::uint64_t unknown0F8;  // 0F8
    std::uint64_t unknown100;  // 100
    std::uint64_t unknown108;  // 108
    std::uint64_t unknown110;  // 110
    std::uint64_t unknown118;  // 118
    std::uint64_t unknown120;  // 120
    std::uint64_t unknown128;  // 128
    std::uint64_t unknown130;  // 130
    std::uint64_t unknown138;  // 138
    std::uint64_t unknown140;  // 140
    std::uint64_t unknown148;  // 148
    std::uint64_t unknown150;  // 150
    std::uint64_t unknown158;  // 158
    std::uint64_t unknown160;  // 160
    std::uint64_t unknown168;  // 168
    std::uint64_t unknown170;  // 170
    std::uint64_t unknown178;  // 178
    std::uint64_t unknown180;  // 180
    std::uint64_t unknown188;  // 188
    std::uint64_t unknown190;  // 190
    std::uint64_t unknown198;  // 198
    std::uint64_t unknown1A0;  // 1A0
    std::uint64_t unknown1A8;  // 1A8
    std::uint64_t unknown1B0;  // 1B0
    std::uint64_t unknown1B8;  // 1B8
    std::uint32_t unknown1C0;  // 1C0
    std::uint8_t  unknown1C4;  // 1C4
    std::uint8_t  unknown1C5;  // 1C5
    std::uint16_t unknown1C6;  // 1C6
    std::uint64_t unknown1C8;  // 1C8
};
static_assert(sizeof(MovementControllerNPC) == 0x1D0, "MovementControllerNPC size");
static_assert(offsetof(MovementControllerNPC, unknown1C5) == 0x1C5, "MovementControllerNPC::unk1C5 offset");

class MovementOwner : public MovementUnknownBody, public MovementControllerNPC
{
};
static_assert(sizeof(MovementOwner) == 0x2F8, "movement owner size");

// Function673b40, Function1213890, movementEventTypeA, movementEventTypeB: GUESS(low); called and read by 0x796460
bool Function673b40(MovementLinkTarget* a_target);
bool Function1213890(MovementOwner* a_owner, const void* a_eventType);
extern const void* movementEventTypeA;
extern const void* movementEventTypeB;

// Function1214580, Function11D69F0, movementContext, movementEventFilter: GUESS(low); called and read by 0x798450
// movementContextB, g_movementUnk3242370, g_movementUnk3242330, g_movementUnk3242328: GUESS(low); context globals passed to Function1214580 by 0x796ad0, 0x798770, 0x798880 and 0x798900
bool Function1214580(MovementControllerNPC* a_self, const void* a_context);
bool Function11D69F0(const void* a_source);
extern const void* movementContext;
extern const void* movementContextB;
extern const void* g_movementUnk3242370;
extern const void* g_movementUnk3242330;
extern const void* g_movementUnk3242328;
extern const void* g_movementUnk31E0B30;
extern const void* g_movementUnk3350A38;
extern std::int32_t movementEventFilter;

// Function12155C0, Function7A2B00, Function7A2EC0, Function7A3020: GUESS(low); called by 0x797d30 and 0x797ee0
bool Function12155C0(void* a_owner, const void* a_key, void* a_result);
const void* Function7A2B00();
void Function7A2EC0(void* a_object, const void* a_arg);
void Function7A3020(void* a_object, const void* a_arg, float a_value);
void Function7A3260(void* a_object, float a_value1, float a_value2);
void Function7A3300(void* a_object, const void* a_arg, float a_value);

// Function798de0: GUESS(low); called under the lock at +0x150 by 0x797c60
bool Function798de0(void* a_self, std::int32_t a_arg, void* a_other);

// Function6bd610, Function0be7920: GUESS(low); invoked by 0x795d90 on the +0x58 sub-object
// and the +0x78 pointer registered with the global at 0x31e0b30.
void Function6bd610(void* a_object, bool a_flag);
void Function0be7920(const void* a_object, void* a_arg);

// Function798c30: GUESS(low); owner-side notification called with this-0x130 by 0x795c60.
void Function798c30(void* a_object);

// Function121A9C0: GUESS(low); the thread id compared with MovementThreadSource slot 1 by 0x798fa0
std::uint32_t Function121A9C0();

// Function1216070: GUESS(low); the element/key predicate called by 0x1215420
bool Function1216070(MovementSmartRef* a_element, const void* a_key);

// Function1216030: GUESS(low); the element/key predicate called by 0x12154f0
bool Function1216030(MovementSmartRef* a_element, const void* a_key);

// Function12160b0: GUESS(low); the element/key predicate called by 0x12155c0
bool Function12160b0(MovementSmartRef* a_element, const void* a_key);

// Function6A98A0: GUESS(low); called with the +0x98 member by 0x798ef0
void Function6A98A0(void* a_object, void* a_arg);
