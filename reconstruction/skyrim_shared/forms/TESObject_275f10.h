// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed
// Code origin: original
// TESObject, TESObject::ReplaceModel_1402208A0: CRASHLOGGER_PDB(59818@2026.10.24)
// g_tlsMemContext, MemContextGuard, MemContextGuard::saved, ModelNode, ModelNode::Update: GUESS(low)
// ModelUpdateData, ModelUpdateData::time, ModelUpdateData::flags: GUESS(low)
// TESObject::CreateModel, TESObject::VSlot, value, arg, node, data, guard: GUESS(low)
#pragma once

#include <cstdint>

extern __declspec(thread) std::uint32_t g_tlsMemContext;

class MemContextGuard
{
public:
    explicit MemContextGuard(std::uint32_t value) : saved(g_tlsMemContext)
    {
        g_tlsMemContext = value;
    }

    ~MemContextGuard()
    {
        g_tlsMemContext = saved;
    }

private:
    std::uint32_t saved;
};

struct ModelUpdateData
{
    float         time;
    std::uint32_t flags;
};

class ModelNode
{
public:
    void Update(ModelUpdateData& data);
};

class TESObject
{
public:
    virtual void VSlot00();
    virtual void VSlot01();
    virtual void VSlot02();
    virtual void VSlot03();
    virtual void VSlot04();
    virtual void VSlot05();
    virtual void VSlot06();
    virtual void VSlot07();
    virtual void VSlot08();
    virtual void VSlot09();
    virtual void VSlot10();
    virtual void VSlot11();
    virtual void VSlot12();
    virtual void VSlot13();
    virtual void VSlot14();
    virtual void VSlot15();
    virtual void VSlot16();
    virtual void VSlot17();
    virtual void VSlot18();
    virtual void VSlot19();
    virtual void VSlot20();
    virtual void VSlot21();
    virtual void VSlot22();
    virtual void VSlot23();
    virtual void VSlot24();
    virtual void VSlot25();
    virtual void VSlot26();
    virtual void VSlot27();
    virtual void VSlot28();
    virtual void VSlot29();
    virtual void VSlot30();
    virtual void VSlot31();
    virtual void VSlot32();
    virtual void VSlot33();
    virtual void VSlot34();
    virtual void VSlot35();
    virtual void VSlot36();
    virtual void VSlot37();
    virtual void VSlot38();
    virtual void VSlot39();
    virtual void VSlot40();
    virtual void VSlot41();
    virtual void VSlot42();
    virtual void VSlot43();
    virtual void VSlot44();
    virtual void VSlot45();
    virtual void VSlot46();
    virtual void VSlot47();
    virtual void VSlot48();
    virtual void VSlot49();
    virtual void VSlot50();
    virtual void VSlot51();
    virtual void VSlot52();
    virtual void VSlot53();
    virtual void VSlot54();
    virtual void VSlot55();
    virtual void VSlot56();
    virtual void VSlot57();
    virtual void VSlot58();
    virtual void VSlot59();
    virtual void VSlot60();
    virtual void VSlot61();
    virtual void VSlot62();
    virtual void VSlot63();
    virtual void VSlot64();
    virtual void VSlot65();
    virtual void VSlot66();
    virtual void VSlot67();
    virtual void VSlot68();
    virtual void VSlot69();
    virtual void VSlot70();
    virtual ModelNode* CreateModel(void* arg);

    bool ReplaceModel_1402208A0();
};
