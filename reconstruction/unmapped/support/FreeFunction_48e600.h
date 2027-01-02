// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Point3_48e600, Matrix3_48e600, HeadNode_48e600, HandleRefObj_48e600, IdleForm_48e600, ScrapHeap_48e600, ScrapArrayAllocator_48e600, ArrayBase_48e600, ScrapArrayAllocatorFunctor_48e600, ScrapArray_48e600, IdleCollection_48e600, MarkerBase_48e600, RefObject_48e600, RefHandle_48e600, RefPtr_48e600, RefHandlePtr_48e600, Process_48e600, Actor_48e600, ActorHolder_48e600, PackageContext_48e600, ExecState_48e600, g_angleLimit_48e600, Point3Angle_48e600, LookupHandle_48e600, Function48e600: GUESS(low)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" __declspec(dllimport) int __cdecl rand();

struct Point3_48e600
{
    Point3_48e600() {}
    Point3_48e600(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    Point3_48e600 operator-(const Point3_48e600& a_rhs) const
    {
        return Point3_48e600(x - a_rhs.x, y - a_rhs.y, z - a_rhs.z);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_48e600) == 0xC, "Point3_48e600 size");

struct Matrix3_48e600
{
    bool ToEulerAnglesZXY(float& a_z, float& a_x, float& a_y) const;  // callee at 0xedf800

    float entry[3][3];  // 00
};
static_assert(sizeof(Matrix3_48e600) == 0x24, "Matrix3_48e600 size");

float Point3Angle_48e600(const Point3_48e600& a_vec);  // callee at 0xedbe70

struct HeadNode_48e600
{
    std::uint8_t   unk00[0x7C];  // 00
    Matrix3_48e600 rotate;       // 7C
    Point3_48e600  translate;    // A0
};
static_assert(offsetof(HeadNode_48e600, rotate) == 0x7C, "HeadNode_48e600::rotate offset");
static_assert(offsetof(HeadNode_48e600, translate) == 0xA0, "HeadNode_48e600::translate offset");

struct IdleForm_48e600;
class ScrapHeap_48e600;

class ScrapArrayAllocator_48e600
{
public:
    ScrapArrayAllocator_48e600() : _allocator(nullptr), _data(nullptr), _capacity(0u) {}

    void Deallocate();  // callee at 0xce11f0

    ScrapHeap_48e600* _allocator;  // 00
    void*             _data;       // 08
    std::uint32_t     _capacity;   // 10
};
static_assert(sizeof(ScrapArrayAllocator_48e600) == 0x18, "ScrapArrayAllocator_48e600 size");

class ArrayBase_48e600
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const = 0;  // 00
        virtual bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_frontCopy, std::uint32_t a_shift,
            std::uint32_t a_backCopy, std::uint32_t a_elemSize) const = 0;  // 01
        virtual void Deallocate() const = 0;                                // 02
        virtual ~IAllocatorFunctor() {}                                     // 03
    };

    ArrayBase_48e600();   // callee at 0xce0970
    ~ArrayBase_48e600();  // callee at 0xce0ca0

    bool InitialReserve(const IAllocatorFunctor& a_functor, std::uint32_t a_capacity,
        std::uint32_t a_elemSize);  // callee at 0xce09f0

    std::uint32_t _size;  // 00
};
static_assert(sizeof(ArrayBase_48e600) == 0x4, "ArrayBase_48e600 size");

template <class Allocator>
struct ScrapArrayAllocatorFunctor_48e600 : public ArrayBase_48e600::IAllocatorFunctor
{
    explicit ScrapArrayAllocatorFunctor_48e600(Allocator* a_storage) : storage(a_storage) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elemSize) const override;  // 00
    bool Reallocate(std::uint32_t a_minNewSize, std::uint32_t a_frontCopy, std::uint32_t a_shift,
        std::uint32_t a_backCopy, std::uint32_t a_elemSize) const override;  // 01
    void Deallocate() const override;                                        // 02

    Allocator* storage;  // 08
};

template <class T>
class ScrapArray_48e600 : public ScrapArrayAllocator_48e600, public ArrayBase_48e600
{
public:
    explicit ScrapArray_48e600(std::uint32_t a_capacity)
    {
        _size = 0u;
        InitialReserve(ScrapArrayAllocatorFunctor_48e600<ScrapArrayAllocator_48e600>(this), a_capacity, sizeof(T));
    }

    ~ScrapArray_48e600()
    {
        if (_data) {
            Deallocate();
            _size = 0u;
        }
    }

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(_data)[a_index]; }
};
static_assert(sizeof(ScrapArray_48e600<IdleForm_48e600*>) == 0x20, "ScrapArray_48e600 size");

struct Actor_48e600;
struct RefObject_48e600;

struct IdleCollection_48e600
{
    std::int32_t  GetPickType();  // callee at 0x1d7e30
    std::uint32_t GetIdlesForActor(Actor_48e600* a_actor, RefObject_48e600* a_target,
        ScrapArray_48e600<IdleForm_48e600*>* a_out);  // callee at 0x1d82b0

    std::uint8_t unk00[0x8];  // 00
    std::uint8_t idleFlags;   // 08
    std::uint8_t idleCount;   // 09
};
static_assert(offsetof(IdleCollection_48e600, idleFlags) == 0x8, "IdleCollection_48e600::idleFlags offset");
static_assert(offsetof(IdleCollection_48e600, idleCount) == 0x9, "IdleCollection_48e600::idleCount offset");

struct MarkerBase_48e600
{
    std::uint8_t          unk00[0x58];     // 00
    IdleCollection_48e600 idleCollection;  // 58
};
static_assert(offsetof(MarkerBase_48e600, idleCollection) == 0x58, "MarkerBase_48e600::idleCollection offset");

class HandleRefObj_48e600
{
public:
    virtual ~HandleRefObj_48e600();  // 00
    virtual void DeleteThis();       // 01

    void DecRef()
    {
        // Atomic reference count decrement across threads.
        if ((_InterlockedDecrement(&_refCount) & 0x3FF) == 0) {
            DeleteThis();
        }
    }

    long _refCount;  // 08
};
static_assert(sizeof(HandleRefObj_48e600) == 0x10, "HandleRefObj_48e600 size");

struct RefObject_48e600
{
    std::uint8_t        unk00[0x20];  // 00
    HandleRefObj_48e600 handleRef;    // 20
    std::uint8_t        unk30[0x10];  // 30
    MarkerBase_48e600*  baseObject;   // 40
    std::uint8_t        unk48[0xC];   // 48
    Point3_48e600       position;     // 54
};
static_assert(offsetof(RefObject_48e600, handleRef) == 0x20, "RefObject_48e600::handleRef offset");
static_assert(offsetof(RefObject_48e600, baseObject) == 0x40, "RefObject_48e600::baseObject offset");
static_assert(offsetof(RefObject_48e600, position) == 0x54, "RefObject_48e600::position offset");

struct RefHandle_48e600
{
    std::uint32_t handle;  // 00
};

struct RefPtr_48e600
{
    RefPtr_48e600() : ptr(nullptr) {}
    ~RefPtr_48e600()
    {
        if (ptr) {
            ptr->handleRef.DecRef();
        }
    }

    RefObject_48e600* ptr;  // 00
};

// noinline: target calls this handle lookup out of line at 0x17ebe0 (bound by compare); body is visible so MSVC sees a_out does not escape while still treating it as potentially throwing
__declspec(noinline) inline bool LookupHandle_48e600(RefHandle_48e600& a_handle, RefPtr_48e600& a_out)
{
    if (a_out.ptr) {
        a_out.ptr->handleRef.DecRef();
        a_out.ptr = nullptr;
    }
    return a_handle.handle != 0u;
}

struct RefHandlePtr_48e600 : public RefPtr_48e600
{
    explicit RefHandlePtr_48e600(RefHandle_48e600& a_handle)
    {
        LookupHandle_48e600(a_handle, *this);
    }
};

struct Process_48e600
{
    std::int32_t     GetProcessLevel();                                             // callee at 0x6ff0e0
    HeadNode_48e600* GetHeadNode();                                                 // callee at 0x727440
    bool             HasIdleFinished();                                             // callee at 0x6f12b0
    void*            GetCurrentSpecialIdle();                                       // callee at 0x6ff3e0
    void             ClearSpecialIdle(Actor_48e600* a_actor, std::uint32_t a_unk);  // callee at 0x6f0e30
    void             SetIdleTimer(float a_value);                                   // callee at 0x6f5500
    bool             SetupSpecialIdle(Actor_48e600* a_actor, std::uint32_t a_action, IdleForm_48e600* a_idle,
        bool a_arg5, bool a_arg6, RefObject_48e600* a_target);                      // callee at 0x6f0a20
};

struct Actor_48e600
{
    bool CheckFacing() const { return ((flags >> 22) & 1u) != 0u; }
    bool IsParalyzed() const { return ((flags >> 31) & 1u) != 0u; }

    std::uint8_t    unk00[0xE8];  // 00
    std::uint32_t   flags;        // E8
    std::uint8_t    unkEC[0xC];   // EC
    Process_48e600* process;      // F8
};
static_assert(offsetof(Actor_48e600, flags) == 0xE8, "Actor_48e600::flags offset");
static_assert(offsetof(Actor_48e600, process) == 0xF8, "Actor_48e600::process offset");

struct ActorHolder_48e600
{
    Actor_48e600* actor;  // 00
};

struct PackageContext_48e600
{
    void MarkDone();  // callee at 0x4965e0

    ActorHolder_48e600* holder;  // 00
};

struct ExecState_48e600
{
    std::uint8_t     unk00[0xC];    // 00
    RefHandle_48e600 markerHandle;  // 0C
    IdleForm_48e600* currentIdle;   // 10
    std::int32_t     idleIndex;     // 18
};
static_assert(offsetof(ExecState_48e600, markerHandle) == 0xC, "ExecState_48e600::markerHandle offset");
static_assert(offsetof(ExecState_48e600, currentIdle) == 0x10, "ExecState_48e600::currentIdle offset");
static_assert(offsetof(ExecState_48e600, idleIndex) == 0x18, "ExecState_48e600::idleIndex offset");

extern float g_angleLimit_48e600;  // data at 0x20a0e68

void Function48e600(ExecState_48e600* a_state, PackageContext_48e600* a_context);  // compared: 0x48e600
