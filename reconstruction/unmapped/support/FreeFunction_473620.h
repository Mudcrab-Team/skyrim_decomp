// Source exposure: mixed (the pinned image listing; handle-lookup helper adapted from skyrim_shared/refs/BSPointerHandleLookup.h).
// Code origin: original reconstruction from the pinned image listing; HandleLookup473620 adapted from skyrim_shared/refs/BSPointerHandleLookup.h (MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Point3_473620, RefCountBase473620, SmartPtr473620, Handle473620, HandleEntry473620, g_handleTable473620, HandleLookup473620, HandleManager17ebe0_473620, HandleManager17ed00_473620, HandleSmartPtr473620, ReadWriteLock473620, ReadLockGuard473620, FormBase473620, ExtraDataList473620, RefObject473620, Actor473620, KnowledgeEntry473620, KnowledgeArray473620, PackageTarget473620, GuardTargetFinder473620, AIProcess473620, LocationData473620, GuardExecState473620, TargetParam473620, FloatParam473620, PackageContext473620, ProcedureArgs473620, ParamList473620, BGSProcedureGuard473620, g_invalidHandle219e55c, g_milliseconds3275610, g_player3230778, CreateRefHandle17e640, CreateActorHandle17e4b0, FindTarget302050, Function473620: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Point3_473620
{
    Point3_473620(const Point3_473620& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point3_473620) == 0xC, "Point3_473620 size");

class RefCountBase473620
{
public:
    virtual ~RefCountBase473620();  // 00
    virtual void DeleteThis();      // 01

    void IncRefCount()
    {
        // Atomic reference count increment across threads.
        _InterlockedIncrement(&refCount);
    }

    void DecRefCount()
    {
        // Atomic reference count decrement across threads.
        if ((_InterlockedDecrement(&refCount) & 0x3FFu) == 0) {
            DeleteThis();
        }
    }

    std::uint32_t GetRefCount() const
    {
        return static_cast<std::uint32_t>(refCount) & 0x3FFu;
    }

    long          refCount;  // 08
    std::uint32_t unk0C;     // 0C
};
static_assert(sizeof(RefCountBase473620) == 0x10, "RefCountBase473620 size");

template <class T>
class SmartPtr473620
{
public:
    SmartPtr473620() : ptr(nullptr) {}

    ~SmartPtr473620()
    {
        if (ptr) {
            ptr->DecRefCount();
        }
    }

    SmartPtr473620& operator=(const SmartPtr473620& a_rhs)
    {
        if (ptr != a_rhs.ptr) {
            T* const old = ptr;
            if (a_rhs.ptr) {
                a_rhs.ptr->IncRefCount();
            }
            ptr = a_rhs.ptr;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    void reset()
    {
        T* const old = ptr;
        if (old) {
            ptr = nullptr;
            old->DecRefCount();
        }
    }

    SmartPtr473620& operator=(T* a_rhs)
    {
        T* const old = ptr;
        if (old != a_rhs) {
            if (a_rhs) {
                a_rhs->IncRefCount();
            }
            ptr = a_rhs;
            if (old) {
                old->DecRefCount();
            }
        }
        return *this;
    }

    T* get() const { return ptr; }
    T* operator->() const { return ptr; }
    explicit operator bool() const { return ptr != nullptr; }

protected:
    T* ptr;  // 00
};

struct HandleEntry473620
{
    std::uint32_t       flags;  // 00
    std::uint32_t       unk04;  // 04
    RefCountBase473620* ptr;    // 08
};
static_assert(sizeof(HandleEntry473620) == 0x10, "HandleEntry473620 size");

extern HandleEntry473620 g_handleTable473620[];

extern const std::uint32_t g_invalidHandle219e55c;  // data: 0x219e55c

class RefObject473620;
class Actor473620;

template <class T>
class Handle473620
{
public:
    Handle473620() : handle(0) {}
    Handle473620(const Handle473620& a_rhs) : handle(a_rhs.handle) {}
    explicit Handle473620(T* a_object);

    std::uint32_t handle;  // 00
};

void CreateRefHandle17e640(Handle473620<RefObject473620>& a_out, RefObject473620* a_ref);   // rva: 0x17e640
void CreateActorHandle17e4b0(Handle473620<Actor473620>& a_out, Actor473620* a_actor);        // rva: 0x17e4b0

template <>
inline Handle473620<RefObject473620>::Handle473620(RefObject473620* a_object);

template <>
inline Handle473620<Actor473620>::Handle473620(Actor473620* a_object);

class HandleLookup473620
{
public:
    static bool Lookup(const Handle473620<RefObject473620>& a_handle, SmartPtr473620<RefObject473620>& a_out);
};

class HandleManager17ebe0_473620
{
public:
    using value_type = RefObject473620;
    // noinline: target calls this lookup out of line at 0x17ebe0 (bound by compare); body kept visible so MSVC sees a_out does not escape
    __declspec(noinline) static bool GetSmartPointer(Handle473620<RefObject473620>& a_handle, SmartPtr473620<RefObject473620>& a_out)
    {
        return HandleLookup473620::Lookup(a_handle, a_out);
    }
};

class HandleManager17ed00_473620
{
public:
    using value_type = RefObject473620;
    // noinline: target calls this lookup out of line at 0x17ed00 (bound by compare); body kept visible so MSVC sees a_out does not escape
    __declspec(noinline) static bool GetSmartPointer(const Handle473620<RefObject473620>& a_handle, SmartPtr473620<RefObject473620>& a_out)
    {
        return HandleLookup473620::Lookup(a_handle, a_out);
    }
};

template <class Manager>
class HandleSmartPtr473620 : public SmartPtr473620<typename Manager::value_type>
{
public:
    using SmartPtr473620<typename Manager::value_type>::operator=;

    explicit HandleSmartPtr473620(Handle473620<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }

    explicit HandleSmartPtr473620(const Handle473620<typename Manager::value_type>& a_handle)
    {
        Manager::GetSmartPointer(a_handle, *this);
    }
};

class ReadWriteLock473620
{
public:
    void LockForRead();    // rva: 0xce3250
    void UnlockForRead();  // rva: 0xce3510

    std::uint32_t writerThread;  // 00
    std::uint32_t lockWord;      // 04
};

class ReadLockGuard473620
{
public:
    explicit ReadLockGuard473620(ReadWriteLock473620& a_lock) : lockObject(&a_lock) { lockObject->LockForRead(); }
    ~ReadLockGuard473620()
    {
        if (lockObject) {
            lockObject->UnlockForRead();
        }
    }

private:
    ReadWriteLock473620* lockObject;  // 00
};

class FormBase473620
{
public:
    virtual ~FormBase473620();                   // 00
    virtual void Slot01();                       // 01
    virtual void Slot02();                       // 02
    virtual void Slot03();                       // 03
    virtual void Slot04();                       // 04
    virtual void Slot05();                       // 05
    virtual void Slot06();                       // 06
    virtual void Slot07();                       // 07
    virtual void Slot08();                       // 08
    virtual void Slot09();                       // 09
    virtual bool AddChange(std::uint32_t a_flags);  // 0A (0x50)

    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(FormBase473620) == 0x20, "FormBase473620 size");

class ExtraDataList473620
{
public:
    Handle473620<RefObject473620> GetReferenceHandle() const;  // rva: 0x164c80
    void SetGuardedBy(Actor473620* a_guard, std::uint32_t a_time, bool a_flag);  // rva: 0x1717c0

    void*               data;      // 00
    void*               presence;  // 08
    ReadWriteLock473620 lock;      // 10
};
static_assert(sizeof(ExtraDataList473620) == 0x18, "ExtraDataList473620 size");

class RefObject473620 : public FormBase473620, public RefCountBase473620
{
public:
    std::uint64_t       unk30[4];   // 30
    std::uint32_t       unk50;      // 50
    Point3_473620       position;   // 54
    std::uint64_t       unk60[2];   // 60
    ExtraDataList473620 extraList;  // 70
};
static_assert(offsetof(RefObject473620, position) == 0x54, "position offset");
static_assert(offsetof(RefObject473620, extraList) == 0x70, "extraList offset");

class AIProcess473620;
class LocationData473620;
class PackageTarget473620;

class Actor473620 : public RefObject473620
{
public:
    std::int32_t GetProcessLevel();  // rva: 0x6af250
    void         StopMoving(float a_value);  // rva: 0x6a6050
    bool         RequestRotate(Point3_473620 a_location, float a_angleTolerance);  // rva: 0x6a5bf0
    void         WarnIntruder(
        Handle473620<Actor473620> a_intruder,
        LocationData473620* a_location,
        Handle473620<RefObject473620> a_guardedHandle,
        float a_radius1,
        float a_locRadius,
        float a_radius2,
        PackageTarget473620* a_target);  // rva: 0x6804d0

    Handle473620<Actor473620> GetHandle()
    {
        return Handle473620<Actor473620>(this);
    }

    std::uint64_t    unk88[14];       // 88
    AIProcess473620* currentProcess;  // F8
};
static_assert(offsetof(Actor473620, currentProcess) == 0xF8, "currentProcess offset");

void* FindTarget302050(Actor473620* a_actor, void* a_arg);  // rva: 0x302050

template <>
inline Handle473620<RefObject473620>::Handle473620(RefObject473620* a_object)
{
    if (a_object && a_object->GetRefCount() == 0) {
        handle = g_invalidHandle219e55c;
    } else {
        CreateRefHandle17e640(*this, a_object);
    }
}

template <>
inline Handle473620<Actor473620>::Handle473620(Actor473620* a_object)
{
    if (a_object && a_object->GetRefCount() == 0) {
        handle = g_invalidHandle219e55c;
    } else {
        CreateActorHandle17e4b0(*this, a_object);
    }
}

inline bool HandleLookup473620::Lookup(const Handle473620<RefObject473620>& a_handle, SmartPtr473620<RefObject473620>& a_out)
{
    constexpr std::uint32_t kIndexMask = 0xFFFFFu;
    constexpr std::uint32_t kAgeMask = 0x3F00000u;
    constexpr std::uint32_t kInUseBit = 1u << 26;
    constexpr std::uint32_t kIndexShift = 11u;

    const std::uint32_t handle = a_handle.handle;
    if (handle) {
        const std::uint32_t index = handle & kIndexMask;
        const std::uint32_t age = handle & kAgeMask;
        const HandleEntry473620& entry = g_handleTable473620[index];
        a_out = static_cast<RefObject473620*>(entry.ptr);
        if ((entry.flags & kInUseBit) == 0 || (entry.flags & kAgeMask) != age ||
            (static_cast<std::uint32_t>(a_out->refCount) >> kIndexShift) != index) {
            a_out.reset();
        }
    } else {
        a_out.reset();
    }
    return static_cast<bool>(a_out);
}

struct KnowledgeEntry473620
{
    std::uint32_t formID;     // 00
    void*         knowledge;  // 08
};
static_assert(sizeof(KnowledgeEntry473620) == 0x10, "KnowledgeEntry473620 size");

struct KnowledgeArray473620
{
    bool                  empty() const { return size == 0; }
    KnowledgeEntry473620* begin() const { return data; }
    KnowledgeEntry473620* end() const { return data + size; }

    template <class Visitor>
    void ForEach(Visitor& a_visitor) const
    {
        if (!empty()) {
            for (const KnowledgeEntry473620& entry : *this) {
                if (a_visitor.Visit(entry.formID, entry.knowledge) != Visitor::kContinue) {
                    break;
                }
            }
        }
    }

    KnowledgeEntry473620* data;      // 00
    std::uint32_t         capacity;  // 08
    std::uint32_t         unk0C;     // 0C
    std::uint32_t         size;      // 10
    std::uint32_t         unk14;     // 14
};

class PackageTarget473620
{
public:
    std::int32_t  GetTargType() const;  // rva: 0x4a5b10
    void*         GetForm() const;      // rva: 0x4a5b20
    std::uint32_t GetValue() const;     // rva: 0x4a5b40
    void*         GetArg() const;       // rva: 0x4a5bb0

    bool HasTarget(Actor473620* a_actor) const
    {
        return FindTarget302050(a_actor, GetArg()) != nullptr;
    }
};

class GuardTargetFinder473620
{
public:
    static constexpr std::uint32_t kContinue = 1;

    GuardTargetFinder473620(
        Actor473620* a_guard,
        void* a_quest,
        RefObject473620* a_guarded,
        PackageTarget473620* a_target,
        float a_radius,
        const Point3_473620* a_center,
        Actor473620* a_current);  // rva: 0x4473d0

    std::uint32_t Visit(std::uint32_t a_formID, void* const& a_knowledge);  // rva: 0x447490
    bool          CheckPlayer(Actor473620* a_player);                       // rva: 0x447660

    RefObject473620*     guarded;                 // 00
    Actor473620*         guard;                   // 08
    void*                quest;                   // 10
    Actor473620*         found;                   // 18
    Actor473620*         current;                 // 20
    PackageTarget473620* target;                  // 28
    bool                 hasOwner;                // 30
    const Point3_473620* center;                  // 38
    float                radius;                  // 40
    float                radiusSquared;           // 44
    float                currentDistanceSquared;  // 48
};
static_assert(sizeof(GuardTargetFinder473620) == 0x50, "GuardTargetFinder473620 size");

class AIProcess473620
{
public:
    void                  SetTarget(Actor473620* a_actor, const Handle473620<RefObject473620>& a_target);  // rva: 0x6e9750
    ReadWriteLock473620&  GetKnowledgeLock();    // rva: 0x704c30
    KnowledgeArray473620& GetKnowledgeArray();   // rva: 0x704c50
    bool                  HasPlayerHostilityOverride();            // rva: 0x725b60
    void                  SetPlayerHostilityOverride(bool a_flag); // rva: 0x725b80

    template <class Visitor>
    void ForEachKnowledge(Visitor& a_visitor)
    {
        if (high) {
            const ReadLockGuard473620 lock(GetKnowledgeLock());
            GetKnowledgeArray().ForEach(a_visitor);
        }
    }

    void* middleLow;   // 00
    void* middleHigh;  // 08
    void* high;        // 10
};

class LocationData473620
{
public:
    virtual ~LocationData473620();                       // 00
    virtual void Slot01();                               // 01
    virtual void Slot02();                               // 02
    virtual bool IsValidFor(Actor473620* a_actor);       // 03 (0x18)
    virtual void Slot04();                               // 04
    virtual void Slot05();                               // 05
    virtual void Slot06();                               // 06
    virtual const Point3_473620* GetCenter();            // 07 (0x38)
    virtual void Slot08();                               // 08
    virtual void Slot09();                               // 09
    virtual float GetRadius();                           // 0A (0x50)
    virtual void Slot0B();                               // 0B
    virtual void Slot0C();                               // 0C
    virtual void Slot0D();                               // 0D
    virtual void Slot0E();                               // 0E
    virtual void Slot0F();                               // 0F
    virtual void Slot10();                               // 10
    virtual Handle473620<RefObject473620> GetHandle88(); // 11 (0x88)
};

struct GuardExecState473620
{
    void*                unk00;       // 00
    LocationData473620*  location;    // 08
    PackageTarget473620* warnTarget;  // 10
};

struct TargetParam473620
{
    std::uint64_t        unk00[2];  // 00
    PackageTarget473620* target;    // 10
};

struct FloatParam473620
{
    std::uint64_t unk00[2];  // 00
    float         value;     // 10
};

struct PackageContext473620
{
    Actor473620* actor;        // 00
    void*        quest;        // 08
    void*        packageData;  // 10
};

struct ProcedureArgs473620
{
    PackageContext473620* context;  // 00
    GuardExecState473620* state;    // 08
};

struct ParamList473620
{
    void* GetParam(std::uint32_t a_index, void* a_packageData);  // rva: 0x45c380

    void*         parameters;  // 00
    std::uint64_t unk08[2];    // 08
    bool          resolved;    // 18
};
static_assert(sizeof(ParamList473620) == 0x20, "ParamList473620 size");

class BGSProcedureGuard473620
{
public:
    virtual ~BGSProcedureGuard473620();

    void Function473620(ProcedureArgs473620* a_args);  // compared: 0x473620

    ParamList473620 params;  // 08
};

extern std::uint32_t g_milliseconds3275610;  // data: 0x3275610
extern Actor473620*  g_player3230778;        // data: 0x3230778
