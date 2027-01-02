// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringNode_d18dc0, ScriptString_d18dc0, StringContext_d18dc0, ScriptEnv_d18dc0, GCBase_d18dc0, GCPtr_d18dc0, ScriptValue_d18dc0, MemberVisitor_d18dc0, PropFlagVisitor_d18dc0, ObjectInterface_d18dc0, ScriptObject_d18dc0, ArrayObject_d18dc0, FnCall_d18dc0, g_comma_d18dc0, SplitString_d18dc0, Functiond18dc0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringNode_d18dc0
{
    void Release()
    {
        if (--refCount == 0u) {
            ReleaseNode();
        }
    }

    void ReleaseNode();  // callee at 0xd0a7e0

    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t refCount;     // 10
};
static_assert(offsetof(StringNode_d18dc0, refCount) == 0x10, "StringNode_d18dc0::refCount offset");

struct ScriptString_d18dc0
{
    ~ScriptString_d18dc0() { node->Release(); }

    StringNode_d18dc0* node;  // 00
};
static_assert(sizeof(ScriptString_d18dc0) == 0x8, "ScriptString_d18dc0 size");

struct StringContext_d18dc0
{
    std::uint8_t unk00[0x8];  // 00
    std::uint8_t version;     // 08
};
static_assert(offsetof(StringContext_d18dc0, version) == 0x8, "StringContext_d18dc0::version offset");

struct ScriptEnv_d18dc0
{
    std::uint8_t         unk00[0xF0];  // 00
    StringContext_d18dc0 sc;           // F0
};
static_assert(offsetof(ScriptEnv_d18dc0, sc) == 0xF0, "ScriptEnv_d18dc0::sc offset");

class GCBase_d18dc0
{
public:
    static constexpr std::uint32_t kCountMask = 0x3FFFFFFu;
    static constexpr std::uint32_t kAddRefMask = 0x8FFFFFFFu;

    virtual void Unk_00();       // 00
    virtual void Unk_01();       // 01
    virtual ~GCBase_d18dc0();    // 02

    void ReleaseInternal();  // callee at 0xcf6c80

    void AddRef() { refCount = (refCount + 1u) & kAddRefMask; }
    void Release()
    {
        if ((refCount & kCountMask) != 0u) {
            --refCount;
            ReleaseInternal();
        }
    }

    void*         unk08;     // 08
    std::uint32_t refCount;  // 10
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(GCBase_d18dc0) == 0x20, "GCBase_d18dc0 size");

template <class T>
class GCPtr_d18dc0
{
public:
    GCPtr_d18dc0() : ptr(nullptr) {}
    GCPtr_d18dc0(T* a_ptr) : ptr(a_ptr)
    {
        if (ptr) {
            ptr->AddRef();
        }
    }
    ~GCPtr_d18dc0()
    {
        if (ptr) {
            ptr->Release();
        }
    }

    GCPtr_d18dc0& operator=(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        if (ptr) {
            ptr->Release();
        }
        ptr = a_ptr;
        return *this;
    }

    GCPtr_d18dc0& operator=(const GCPtr_d18dc0& a_rhs)
    {
        if (a_rhs.ptr) {
            a_rhs.ptr->AddRef();
        }
        if (ptr) {
            ptr->Release();
        }
        ptr = a_rhs.ptr;
        return *this;
    }

    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

    T* ptr;  // 00
};

struct ObjectInterface_d18dc0;
struct ScriptObject_d18dc0;

struct ScriptValue_d18dc0
{
    ScriptValue_d18dc0() : type(0u), propertyFlags(0u) {}
    ~ScriptValue_d18dc0();  // callee at 0xd0be30

    ScriptString_d18dc0     ToString(ScriptEnv_d18dc0* a_env, std::int32_t a_precision, bool a_debug) const;  // callee at 0xd0ead0
    ObjectInterface_d18dc0* ToObjectInterface(ScriptEnv_d18dc0* a_env) const;                                 // callee at 0xd0e5f0
    ScriptObject_d18dc0*    ToObject(ScriptEnv_d18dc0* a_env) const;                                          // callee at 0xd0e3b0
    std::int32_t            ToInt32(ScriptEnv_d18dc0* a_env) const;                                           // callee at 0xd0dfc0
    std::uint32_t           ToUInt32(ScriptEnv_d18dc0* a_env) const;                                          // callee at 0xd0eff0

    std::uint8_t  type;           // 00
    std::uint8_t  propertyFlags;  // 01
    std::uint8_t  unk02[0x1E];    // 02
};
static_assert(sizeof(ScriptValue_d18dc0) == 0x20, "ScriptValue_d18dc0 size");

struct MemberVisitor_d18dc0
{
    virtual ~MemberVisitor_d18dc0() {}  // 00
    virtual void Visit(const ScriptString_d18dc0& a_name, const ScriptValue_d18dc0& a_val, std::uint8_t a_flags) = 0;  // 01
};

struct PropFlagVisitor_d18dc0 : public MemberVisitor_d18dc0
{
    PropFlagVisitor_d18dc0(ObjectInterface_d18dc0* a_obj, StringContext_d18dc0* a_psc, std::uint8_t a_set, std::uint8_t a_clear)
        : obj(a_obj)
        , psc(a_psc)
        , setFlags(a_set)
        , clearFlags(a_clear)
    {}

    void Visit(const ScriptString_d18dc0& a_name, const ScriptValue_d18dc0& a_val, std::uint8_t a_flags) override;  // 01

    ObjectInterface_d18dc0* obj;         // 08
    StringContext_d18dc0*   psc;         // 10
    std::uint8_t            setFlags;    // 18
    std::uint8_t            clearFlags;  // 19
};
static_assert(sizeof(PropFlagVisitor_d18dc0) == 0x20, "PropFlagVisitor_d18dc0 size");

struct ObjectInterface_d18dc0
{
    virtual ~ObjectInterface_d18dc0();                                                                                              // 00
    virtual void          Unk_01();                                                                                                 // 01
    virtual std::int32_t  GetObjectType() const;                                                                                    // 02
    virtual void          Unk_03();                                                                                                 // 03
    virtual void          Unk_04();                                                                                                 // 04
    virtual bool          GetMemberRaw(StringContext_d18dc0* a_psc, const ScriptString_d18dc0& a_name, ScriptValue_d18dc0* a_val);  // 05
    virtual void          Unk_06();                                                                                                 // 06
    virtual bool          SetMemberFlags(StringContext_d18dc0* a_psc, const ScriptString_d18dc0& a_name, std::uint8_t a_flags);     // 07
    virtual void          VisitMembers(StringContext_d18dc0* a_psc, MemberVisitor_d18dc0* a_visitor, std::uint32_t a_flags,
        const ObjectInterface_d18dc0* a_instance);  // 08
};

struct ScriptObject_d18dc0 : public GCBase_d18dc0, public ObjectInterface_d18dc0
{
};

struct ArrayObject_d18dc0 : public ScriptObject_d18dc0
{
    std::uint8_t       unk28[0x48];  // 28
    ScriptValue_d18dc0** elements;   // 70
    std::int32_t       size;         // 78
};
static_assert(offsetof(ArrayObject_d18dc0, elements) == 0x70, "ArrayObject_d18dc0::elements offset");
static_assert(offsetof(ArrayObject_d18dc0, size) == 0x78, "ArrayObject_d18dc0::size offset");

struct FnCall_d18dc0
{
    const ScriptValue_d18dc0& Arg(std::uint32_t a_index) const;  // callee at 0xd0c7f0

    std::uint8_t     unk00[0x30];  // 00
    ScriptEnv_d18dc0* env;         // 30
    std::uint32_t    nargs;        // 38
};
static_assert(offsetof(FnCall_d18dc0, env) == 0x30, "FnCall_d18dc0::env offset");
static_assert(offsetof(FnCall_d18dc0, nargs) == 0x38, "FnCall_d18dc0::nargs offset");

extern const char g_comma_d18dc0[];  // data at 0x17fca00

GCPtr_d18dc0<ArrayObject_d18dc0> SplitString_d18dc0(ScriptEnv_d18dc0* a_env, const ScriptString_d18dc0& a_str,
    const char* a_delim, std::int32_t a_limit);  // callee at 0xdb3d00

void Functiond18dc0(const FnCall_d18dc0& a_fn);  // compared: 0xd18dc0
