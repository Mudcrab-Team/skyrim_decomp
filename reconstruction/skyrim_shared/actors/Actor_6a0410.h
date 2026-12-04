// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// Actor, MagicTarget::IsInvulnerable: CRASHLOGGER_PDB(59818@2026.10.24); the body runs on the MagicTarget subobject
// Function6a0410, Function6756b0, FunctionSlot5E, FunctionSlot06, BaseSub, BaseObject, baseForm, sub: GUESS(low)
// FunctionSlot00 to FunctionSlot5D: STANDIN GUESS(low); vtable placeholders
#pragma once

#include <cstddef>
#include <cstdint>

class BaseSub
{
public:
    virtual void FunctionSlot00();
    virtual void FunctionSlot01();
    virtual void FunctionSlot02();
    virtual void FunctionSlot03();
    virtual void FunctionSlot04();
    virtual void FunctionSlot05();
    virtual bool FunctionSlot06();
};

struct BaseObject
{
    std::uint8_t pad00[0x30 - 0x00];
    BaseSub sub;
};

class Actor
{
public:
    virtual void FunctionSlot00();
    virtual void FunctionSlot01();
    virtual void FunctionSlot02();
    virtual void FunctionSlot03();
    virtual void FunctionSlot04();
    virtual void FunctionSlot05();
    virtual void FunctionSlot06();
    virtual void FunctionSlot07();
    virtual void FunctionSlot08();
    virtual void FunctionSlot09();
    virtual void FunctionSlot0A();
    virtual void FunctionSlot0B();
    virtual void FunctionSlot0C();
    virtual void FunctionSlot0D();
    virtual void FunctionSlot0E();
    virtual void FunctionSlot0F();
    virtual void FunctionSlot10();
    virtual void FunctionSlot11();
    virtual void FunctionSlot12();
    virtual void FunctionSlot13();
    virtual void FunctionSlot14();
    virtual void FunctionSlot15();
    virtual void FunctionSlot16();
    virtual void FunctionSlot17();
    virtual void FunctionSlot18();
    virtual void FunctionSlot19();
    virtual void FunctionSlot1A();
    virtual void FunctionSlot1B();
    virtual void FunctionSlot1C();
    virtual void FunctionSlot1D();
    virtual void FunctionSlot1E();
    virtual void FunctionSlot1F();
    virtual void FunctionSlot20();
    virtual void FunctionSlot21();
    virtual void FunctionSlot22();
    virtual void FunctionSlot23();
    virtual void FunctionSlot24();
    virtual void FunctionSlot25();
    virtual void FunctionSlot26();
    virtual void FunctionSlot27();
    virtual void FunctionSlot28();
    virtual void FunctionSlot29();
    virtual void FunctionSlot2A();
    virtual void FunctionSlot2B();
    virtual void FunctionSlot2C();
    virtual void FunctionSlot2D();
    virtual void FunctionSlot2E();
    virtual void FunctionSlot2F();
    virtual void FunctionSlot30();
    virtual void FunctionSlot31();
    virtual void FunctionSlot32();
    virtual void FunctionSlot33();
    virtual void FunctionSlot34();
    virtual void FunctionSlot35();
    virtual void FunctionSlot36();
    virtual void FunctionSlot37();
    virtual void FunctionSlot38();
    virtual void FunctionSlot39();
    virtual void FunctionSlot3A();
    virtual void FunctionSlot3B();
    virtual void FunctionSlot3C();
    virtual void FunctionSlot3D();
    virtual void FunctionSlot3E();
    virtual void FunctionSlot3F();
    virtual void FunctionSlot40();
    virtual void FunctionSlot41();
    virtual void FunctionSlot42();
    virtual void FunctionSlot43();
    virtual void FunctionSlot44();
    virtual void FunctionSlot45();
    virtual void FunctionSlot46();
    virtual void FunctionSlot47();
    virtual void FunctionSlot48();
    virtual void FunctionSlot49();
    virtual void FunctionSlot4A();
    virtual void FunctionSlot4B();
    virtual void FunctionSlot4C();
    virtual void FunctionSlot4D();
    virtual void FunctionSlot4E();
    virtual void FunctionSlot4F();
    virtual void FunctionSlot50();
    virtual void FunctionSlot51();
    virtual void FunctionSlot52();
    virtual void FunctionSlot53();
    virtual void FunctionSlot54();
    virtual void FunctionSlot55();
    virtual void FunctionSlot56();
    virtual void FunctionSlot57();
    virtual void FunctionSlot58();
    virtual void FunctionSlot59();
    virtual void FunctionSlot5A();
    virtual void FunctionSlot5B();
    virtual void FunctionSlot5C();
    virtual void FunctionSlot5D();
    virtual bool FunctionSlot5E();

    bool Function6a0410();
    bool Function6756b0();

    std::uint8_t pad08[0x40 - 0x08];
    BaseObject* baseForm;
};
static_assert(offsetof(Actor, baseForm) == 0x40, "Actor::baseForm offset");
