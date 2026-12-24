// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// GASObject_d10f50, GASObject_d10f50::GASObject_d10f50, GASObject_d10f50::~GASObject_d10f50, GASObject_d10f50::members, GASObject_d10f50::unk40, GASObject_d10f50::unk48, GASObject_d10f50::propertiesSet, GASObject_d10f50::unk58, GASObject_d10f50::unk60, MemberHash_d10f50, MemberHash_d10f50::MemberHash_d10f50, MemberHash_d10f50::table: GUESS(low) STANDIN
// GCBase_d10f50, GCBase_d10f50::GCBase_d10f50, GCBase_d10f50::~GCBase_d10f50, GCBase_d10f50::collector, GCBase_d10f50::refCount, GCBase_d10f50::unk18, GASObjectInterface_d10f50, GASObjectInterface_d10f50::GASObjectInterface_d10f50, GASObjectInterface_d10f50::~GASObjectInterface_d10f50, GASObjectInterface_d10f50::SetProto, GASObjectInterface_d10f50::unk08, GASObjectInterface_d10f50::proto: GUESS(low) STANDIN
// GASRefCountCollector_d10f50, GASGlobalContext_d10f50, GASGlobalContext_d10f50::GetPrototype_d27de0, GASStringContext_d10f50, GASStringContext_d10f50::globalContext, GASEnvironment_d10f50, GASEnvironment_d10f50::GetCollector_d277d0, GASEnvironment_d10f50::unk000, GASEnvironment_d10f50::stringContext, a_env, a_collector, a_context, a_proto, a_builtin: GUESS(low) STANDIN
#pragma once

#include <cstdint>

class GASObject_d10f50;
class GASRefCountCollector_d10f50;

class GASGlobalContext_d10f50
{
public:
    GASObject_d10f50* GetPrototype_d27de0(int a_builtin);  // callee, declared only
};

struct GASStringContext_d10f50
{
    GASGlobalContext_d10f50* globalContext;  // 00
};

class GASEnvironment_d10f50
{
public:
    GASRefCountCollector_d10f50* GetCollector_d277d0();  // callee, declared only

    std::uint8_t unk000[0xF0];               // 000
    GASStringContext_d10f50 stringContext;  // 0F0
};

// The member table: empty until the first member is added.
struct MemberHash_d10f50
{
    MemberHash_d10f50() : table(nullptr) {}

    void* table;  // 00
};

// The collectable base: collector link and reference count.
class GCBase_d10f50
{
public:
    explicit GCBase_d10f50(GASRefCountCollector_d10f50* a_collector) : collector(a_collector), refCount(1) {}
    virtual ~GCBase_d10f50();

    GASRefCountCollector_d10f50* collector;  // 08
    std::uint32_t refCount;                  // 10
    std::uint64_t unk18;                     // 18
};

class GASObjectInterface_d10f50
{
public:
    GASObjectInterface_d10f50() : unk08(0), proto(nullptr) {}
    virtual ~GASObjectInterface_d10f50();

    void SetProto(GASStringContext_d10f50* a_context, GASObject_d10f50* a_proto);  // callee, declared only

    std::uint64_t unk08;       // 08
    GASObject_d10f50* proto;  // 10
};

class GASObject_d10f50 : public GCBase_d10f50, public GASObjectInterface_d10f50
{
public:
    explicit GASObject_d10f50(GASEnvironment_d10f50* a_env);  // compared: 0xd10f50
    ~GASObject_d10f50() override;

    MemberHash_d10f50 members;    // 38
    void* unk40;                  // 40
    void* unk48;                  // 48
    bool propertiesSet;           // 50
    void* unk58;                  // 58
    std::uint16_t unk60;          // 60
};
static_assert(sizeof(GASObject_d10f50) == 0x68, "GASObject size");
