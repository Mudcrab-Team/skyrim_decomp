// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original; target observations with labelled declarations
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESForm, TESObjectREFR, TESObjectREFR::ModifyAnimationUpdateData, TESObjectREFR::GetBiped2, IAnimationGraphManagerHolder, IAnimationGraphManagerHolder::UpdateAnimationGraphManager, BSAnimationUpdateData, BipedAnim, BipedAnim::objects, BipedAnim::ForEachObject, BIPOBJECT, BSTSmartPointer, BIPED_OBJECT, kTotal: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESObjectREFR::sub_1402A40D0, UpdateAnimationBIPObjectVisitor, BSAnimationUpdateData::deltaTime, BSAnimationUpdateData::flags: CRASHLOGGER_PDB(59818@2026.10.24)
// AutoMemContext2fdeb0: STANDIN SYMBOLS(fo4-pdb)
// g_memoryContext_tls_0x768, TESObjectREFR::QueryUpdateFlag, UpdateAnimationBIPObjectVisitor::data, UpdateAnimationBIPObjectVisitor::Visit, kFirst, Unk_NN: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// The current allocation context of the running thread.
extern __declspec(thread) std::uint32_t g_memoryContext_tls_0x768;

// Switches the thread's allocation context for the length of a scope.
class AutoMemContext2fdeb0
{
public:
    explicit AutoMemContext2fdeb0(std::uint32_t a_context) : _saved(g_memoryContext_tls_0x768)
    {
        g_memoryContext_tls_0x768 = a_context;
    }

    ~AutoMemContext2fdeb0() { g_memoryContext_tls_0x768 = _saved; }

private:
    std::uint32_t _saved;
};

class TESObjectREFR;

struct BSAnimationUpdateData
{
    explicit BSAnimationUpdateData(float a_deltaTime) :
        deltaTime(a_deltaTime),
        refr(nullptr),
        optionalEyePosition(nullptr),
        flags(0),
        unk2A(false),
        unk2B(true),
        unk2C(true),
        unk2D(false),
        unk2E(true)
    {}

    float          deltaTime;            // 00
    std::uint32_t  pad04;                // 04
    void*          unkFunctionPtr;       // 08
    TESObjectREFR* refr;                 // 10
    void*          optionalEyePosition;  // 18
    void*          updateFunctor;        // 20
    std::uint16_t  flags;                // 28
    bool           unk2A;                // 2A
    bool           unk2B;                // 2B
    bool           unk2C;                // 2C
    bool           unk2D;                // 2D
    bool           unk2E;                // 2E
    bool           unk2F;                // 2F
};
static_assert(sizeof(BSAnimationUpdateData) == 0x30, "BSAnimationUpdateData size");

struct BIPOBJECT
{
    std::uint8_t unk00[0x78];  // 00
};

enum BIPED_OBJECT : std::uint32_t
{
    kFirst = 0,
    kTotal = 42,
};

class BipedAnim
{
public:

    template <class Visitor>
    void ForEachObject(Visitor& a_visitor)
    {
        bool keepGoing = true;
        for (std::uint32_t i = 0; i < kTotal && keepGoing; ++i) {
            keepGoing = a_visitor.Visit(&objects[i]);
        }
    }

    std::uint8_t unk00[0x10];        // 00
    BIPOBJECT    objects[kTotal];    // 10
};

template <class T>
class BSTSmartPointer
{
public:
    T* get() const { return _ptr; }
    explicit operator bool() const { return _ptr != nullptr; }

    T* _ptr;  // 00
};

// Hands an animation update on to one worn object.
class UpdateAnimationBIPObjectVisitor
{
public:
    explicit UpdateAnimationBIPObjectVisitor(BSAnimationUpdateData* a_data);

    bool Visit(BIPOBJECT* a_object);

    BSAnimationUpdateData* data;  // 00
};

class TESForm
{
public:
    virtual ~TESForm();  // 00

    std::uint8_t unk08[0x18];  // 08
};

class IAnimationGraphManagerHolder
{
public:
    virtual ~IAnimationGraphManagerHolder();  // 00

    bool UpdateAnimationGraphManager(const BSAnimationUpdateData& a_data);
};

class TESObjectREFR : public TESForm
{
public:
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void Unk_04();
    virtual void Unk_05();
    virtual void Unk_06();
    virtual void Unk_07();
    virtual void Unk_08();
    virtual void Unk_09();
    virtual void Unk_0A();
    virtual void Unk_0B();
    virtual void Unk_0C();
    virtual void Unk_0D();
    virtual void Unk_0E();
    virtual void Unk_0F();
    virtual void Unk_10();
    virtual void Unk_11();
    virtual void Unk_12();
    virtual void Unk_13();
    virtual void Unk_14();
    virtual void Unk_15();
    virtual void Unk_16();
    virtual void Unk_17();
    virtual void Unk_18();
    virtual void Unk_19();
    virtual void Unk_1A();
    virtual void Unk_1B();
    virtual void Unk_1C();
    virtual void Unk_1D();
    virtual void Unk_1E();
    virtual void Unk_1F();
    virtual void Unk_20();
    virtual void Unk_21();
    virtual void Unk_22();
    virtual void Unk_23();
    virtual void Unk_24();
    virtual void Unk_25();
    virtual void Unk_26();
    virtual void Unk_27();
    virtual void Unk_28();
    virtual void Unk_29();
    virtual void Unk_2A();
    virtual void Unk_2B();
    virtual void Unk_2C();
    virtual void Unk_2D();
    virtual void Unk_2E();
    virtual void Unk_2F();
    virtual void Unk_30();
    virtual void Unk_31();
    virtual void Unk_32();
    virtual void Unk_33();
    virtual void Unk_34();
    virtual void Unk_35();
    virtual void Unk_36();
    virtual void Unk_37();
    virtual void Unk_38();
    virtual void Unk_39();
    virtual void Unk_3A();
    virtual void Unk_3B();
    virtual void Unk_3C();
    virtual void Unk_3D();
    virtual void Unk_3E();
    virtual void Unk_3F();
    virtual void Unk_40();
    virtual void Unk_41();
    virtual void Unk_42();
    virtual void Unk_43();
    virtual void Unk_44();
    virtual void Unk_45();
    virtual void Unk_46();
    virtual void Unk_47();
    virtual void Unk_48();
    virtual void Unk_49();
    virtual void Unk_4A();
    virtual void Unk_4B();
    virtual void Unk_4C();
    virtual void Unk_4D();
    virtual void Unk_4E();
    virtual void Unk_4F();
    virtual void Unk_50();
    virtual void Unk_51();
    virtual void Unk_52();
    virtual void Unk_53();
    virtual void Unk_54();
    virtual void Unk_55();
    virtual void Unk_56();
    virtual void Unk_57();
    virtual void Unk_58();
    virtual void Unk_59();
    virtual void Unk_5A();
    virtual void Unk_5B();
    virtual void Unk_5C();
    virtual void Unk_5D();
    virtual void Unk_5E();
    virtual void Unk_5F();
    virtual void Unk_60();
    virtual void Unk_61();
    virtual void Unk_62();
    virtual void Unk_63();
    virtual void Unk_64();
    virtual void Unk_65();
    virtual void Unk_66();
    virtual void Unk_67();
    virtual void Unk_68();
    virtual void Unk_69();
    virtual void Unk_6A();
    virtual void Unk_6B();
    virtual void Unk_6C();
    virtual void Unk_6D();
    virtual void Unk_6E();
    virtual void Unk_6F();
    virtual void Unk_70();
    virtual void Unk_71();
    virtual void Unk_72();
    virtual void Unk_73();
    virtual void Unk_74();
    virtual void Unk_75();
    virtual void Unk_76();
    virtual void Unk_77();
    virtual void Unk_78();
    virtual void ModifyAnimationUpdateData(BSAnimationUpdateData& a_data);  // 79
    virtual void Unk_7A();                                                  // 7A
    virtual void Unk_7B();                                                  // 7B
    virtual void Unk_7C();                                                  // 7C
    virtual void Unk_7D();                                                  // 7D
    virtual void Unk_7E();                                                  // 7E
    virtual const BSTSmartPointer<BipedAnim>& GetBiped2() const;            // 7F

    // runs one animation step on the reference and on everything it wears
    void sub_1402A40D0(float a_delta);

    bool QueryUpdateFlag();

    std::uint8_t                 unk20[0x18];          // 20
    IAnimationGraphManagerHolder animationGraphHolder;  // 38
};
