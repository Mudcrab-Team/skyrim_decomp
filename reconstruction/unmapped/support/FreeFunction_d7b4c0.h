// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, with Stringd7b4c0::get_desc adapted from CommonLibSSE-NG; no Scaleform SDK source was used.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: Stringd7b4c0::get_desc follows CharmedBaryon/CommonLibSSE-NG@b93280e src/RE/G/GString.cpp:272 (MIT).
// CriticalSectiond7b4c0, Lockd7b4c0, RefCountImpld7b4c0, Ptrd7b4c0, MemoryHeapd7b4c0, HeapDescd7b4c0, Stringd7b4c0, DataDescd7b4c0, DataDescUniond7b4c0, ResourceBindingd7b4c0, ArrayPolicyd7b4c0, Arrayd7b4c0, Mutexd7b4c0, WaitConditiond7b4c0, BindUpdateDatad7b4c0, MovieDataLoadStated7b4c0, MovieDataDefd7b4c0, Resourced7b4c0, FileConstantsd7b4c0, StateBagd7b4c0, LogConstantsd7b4c0, LogBased7b4c0, StateTabled7b4c0, StateBagImpld7b4c0, BindTaskDatad7b4c0, MovieDefImpld7b4c0: GUESS(low) STANDIN
// EnterCriticalSection, LeaveCriticalSection, g_globalHeap, g_movieDataPrefix, g_quoteMark, GetFileNameFromPath, unk00, unk08, unk10, unk18, unk20, unk40, unk48, unk50, unk78, unkF0, refCount, lib, ptr, data, size, capacity, policy, table, cs, lock, heap, flags, minAlign, granularity, reserve, threshold, limit, heapID, arena, pData, heapTypeBits, fileUrl, bytesLoaded, loadState, GetFrameCount, bindDataHeap, movieDataResource, movieDef, loadFlags, resourceBinding, importSourceMovies, importLock: GUESS(low)
// resourceImports, bindState, bindUpdate, bindingFrame, stateBagImpl, loaderImpl, movieBindStates, bindTaskData, delegate, states, stateLock, mutexObj, waitCond, flag40, vtable00, handlers, acquireVtable, impl, AddRef, Release, Adopt, ReleaseOnFree, CreateHeap, Alloc, Free, SetOwnerDefImpl, GetFileURL, c_str, get_desc, DecRef, UserCount, number, bits, Locker: GUESS(low)
// HeapSlot00, HeapSlot01, HeapSlot02, HeapSlot03, HeapSlot05, HeapSlot06, HeapSlot07, HeapSlot08, HeapSlot09, HeapSlot11, DataSlot00, DataSlot01, DataSlot02, DataSlot03, DataSlot04, DataSlot05, DataSlot06, DataSlot07, DataSlot08, DataSlot09, DataSlot10, DataSlot11, DataSlot12, DataSlot13: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>
#include <new>

struct CriticalSectiond7b4c0
{
    void*         debugInfo;       // 00
    std::int32_t  lockCount;       // 08
    std::int32_t  recursionCount;  // 0C
    void*         owningThread;    // 10
    void*         lockSemaphore;   // 18
    std::uint64_t spinCount;       // 20
};
static_assert(sizeof(CriticalSectiond7b4c0) == 0x28, "CriticalSectiond7b4c0 size");

extern "C" __declspec(dllimport) void __stdcall EnterCriticalSection(CriticalSectiond7b4c0* a_section);  // import at 0x17c8258
extern "C" __declspec(dllimport) void __stdcall LeaveCriticalSection(CriticalSectiond7b4c0* a_section);  // import at 0x17c8250

struct Lockd7b4c0
{
    struct Locker
    {
        explicit Locker(Lockd7b4c0* a_lock) : lock(a_lock) { EnterCriticalSection(&lock->cs); }
        ~Locker() { LeaveCriticalSection(&lock->cs); }

        Lockd7b4c0* lock;  // 00
    };

    explicit Lockd7b4c0(std::uint32_t a_spinCount = 0);  // callee at 0xd6eb10

    CriticalSectiond7b4c0 cs;  // 00
};
static_assert(sizeof(Lockd7b4c0) == 0x28, "Lockd7b4c0 size");

struct HeapDescd7b4c0
{
    std::uint32_t flags;        // 00
    std::size_t   minAlign;     // 08
    std::size_t   granularity;  // 10
    std::size_t   reserve;      // 18
    std::size_t   threshold;    // 20
    std::size_t   limit;        // 28
    std::size_t   heapID;       // 30
    std::size_t   arena;        // 38
};
static_assert(sizeof(HeapDescd7b4c0) == 0x40, "HeapDescd7b4c0 size");

class MemoryHeapd7b4c0
{
public:
    virtual void              HeapSlot00();
    virtual void              HeapSlot01();
    virtual void              HeapSlot02();
    virtual void              HeapSlot03();
    virtual MemoryHeapd7b4c0* CreateHeap(const char* a_name, const HeapDescd7b4c0& a_desc);  // +0x20
    virtual void              HeapSlot05();
    virtual void              HeapSlot06();
    virtual void              HeapSlot07();
    virtual void              HeapSlot08();
    virtual void              HeapSlot09();
    virtual void*             Alloc(std::size_t a_size, std::size_t a_align = 0);            // +0x50
    virtual void              HeapSlot11();
    virtual void              Free(void* a_ptr);                                             // +0x60

    void ReleaseOnFree(void* a_ptr);  // callee at 0xcf9000
};

extern MemoryHeapd7b4c0* g_globalHeap;      // rva: 0x3275ae0
extern const char        g_movieDataPrefix[];  // rva: 0x1a2e218
extern const char        g_quoteMark[];        // rva: 0x1b588fc

const char* GetFileNameFromPath(const char* a_path);  // callee at 0xe15b70

struct Stringd7b4c0
{
    static constexpr std::uintptr_t kHeapTypeMask = 3;

    struct DataDescd7b4c0
    {
        union UserCount
        {
            std::int32_t number;
            long         bits;
        };

        std::int32_t DecRef()
        {
            UserCount before;
            // Atomic reference count decrement for user count.
            before.bits = _InterlockedExchangeAdd(&refCount, -1);
            return before.number - 1;
        }

        void Release()
        {
            if (DecRef() == 0) {
                g_globalHeap->Free(this);
            }
        }

        std::uint64_t capacity;  // 00
        // volatile: atomic reference count modified via _InterlockedExchangeAdd
        volatile long refCount;  // 08
        char          data[4];   // 0C
    };

    Stringd7b4c0(const char* a_first, const char* a_second, const char* a_third);  // callee at 0xcfc790
    ~Stringd7b4c0() { get_desc()->Release(); }

    union DataDescUniond7b4c0
    {
        DataDescd7b4c0* pData;         // 00
        std::uintptr_t  heapTypeBits;  // 00
    };

    DataDescd7b4c0* get_desc() const
    {
        DataDescUniond7b4c0 desc;
        desc.pData = pData;
        desc.heapTypeBits &= ~kHeapTypeMask;
        return desc.pData;
    }
    const char* c_str() const { return get_desc()->data; }

    DataDescd7b4c0* pData;  // 00
};
static_assert(sizeof(Stringd7b4c0) == 0x08, "Stringd7b4c0 size");

class RefCountImpld7b4c0
{
public:
    static void* operator new(std::size_t a_size) noexcept { return g_globalHeap->Alloc(a_size, 0); }
    static void* operator new(std::size_t a_size, MemoryHeapd7b4c0* a_heap) noexcept { return a_heap->Alloc(a_size, 0); }
    static void  operator delete(void* a_ptr) { g_globalHeap->Free(a_ptr); }
    static void  operator delete(void* a_ptr, MemoryHeapd7b4c0* a_heap) noexcept { a_heap->Free(a_ptr); }

    RefCountImpld7b4c0() : refCount(1) {}
    virtual ~RefCountImpld7b4c0();

    void AddRef();   // callee at 0xcf31e0
    void Release();  // callee at 0xcf3250

    // volatile: atomic reference count modified across threads
    volatile std::int32_t refCount;  // 08
};
static_assert(sizeof(RefCountImpld7b4c0) == 0x10, "RefCountImpld7b4c0 size");

template <class T>
struct Ptrd7b4c0
{
    Ptrd7b4c0() : ptr(nullptr) {}

    explicit Ptrd7b4c0(T* a_ptr)
    {
        if (a_ptr) {
            a_ptr->AddRef();
        }
        ptr = a_ptr;
    }

    void Adopt(T* a_ptr)
    {
        if (ptr) {
            ptr->Release();
        }
        ptr = a_ptr;
    }

    Ptrd7b4c0& operator=(T* a_ptr)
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

    T* ptr;  // 00
};

struct ArrayPolicyd7b4c0
{
    ArrayPolicyd7b4c0() : capacity(0) {}

    std::size_t capacity;  // 00
};

struct Arrayd7b4c0
{
    Arrayd7b4c0() : data(nullptr), size(0), policy() {}

    void*             data;    // 00
    std::size_t       size;    // 08
    ArrayPolicyd7b4c0 policy;  // 10
};
static_assert(sizeof(Arrayd7b4c0) == 0x18, "Arrayd7b4c0 size");

class MovieDefImpld7b4c0;

struct ResourceBindingd7b4c0
{
    explicit ResourceBindingd7b4c0(MemoryHeapd7b4c0* a_heap);  // callee at 0xe152b0

    void SetOwnerDefImpl(MovieDefImpld7b4c0* a_owner)
    {
        Lockd7b4c0::Locker guard(&lock);
        ownerDef = a_owner;
    }

    std::uint8_t        unk00[0x18];  // 00
    Lockd7b4c0          lock;         // 18
    std::uint8_t        unk40[0x08];  // 40
    MovieDefImpld7b4c0* ownerDef;     // 48
};
static_assert(offsetof(ResourceBindingd7b4c0, lock) == 0x18, "ResourceBindingd7b4c0::lock offset");
static_assert(offsetof(ResourceBindingd7b4c0, ownerDef) == 0x48, "ResourceBindingd7b4c0::ownerDef offset");
static_assert(sizeof(ResourceBindingd7b4c0) == 0x50, "ResourceBindingd7b4c0 size");

struct Mutexd7b4c0
{
    Mutexd7b4c0(bool a_recursive, bool a_multiWait);  // callee at 0xe13690

    void*        vtable00;       // 00
    std::int32_t refCount;       // 08
    void*        handlers;       // 10
    void*        acquireVtable;  // 18
    void*        impl;           // 20
};
static_assert(sizeof(Mutexd7b4c0) == 0x28, "Mutexd7b4c0 size");

struct WaitConditiond7b4c0
{
    WaitConditiond7b4c0();  // callee at 0xe13960

    void* impl;  // 00
};
static_assert(sizeof(WaitConditiond7b4c0) == 0x08, "WaitConditiond7b4c0 size");

class BindUpdateDatad7b4c0 : public RefCountImpld7b4c0
{
public:
    BindUpdateDatad7b4c0() :
        mutexObj(true, false),
        waitCond(),
        flag40(false)
    {}
    ~BindUpdateDatad7b4c0() override;

    Mutexd7b4c0         mutexObj;  // 10
    WaitConditiond7b4c0 waitCond;  // 38
    bool                flag40;    // 40
};
static_assert(sizeof(BindUpdateDatad7b4c0) == 0x48, "BindUpdateDatad7b4c0 size");

struct MovieDataLoadStated7b4c0
{
    const char* GetFileURL() const { return fileUrl.c_str(); }

    std::uint8_t  unk00[0x48];  // 00
    Stringd7b4c0  fileUrl;      // 48
    std::uint32_t bytesLoaded;  // 50
};
static_assert(offsetof(MovieDataLoadStated7b4c0, fileUrl) == 0x48, "fileUrl offset");
static_assert(offsetof(MovieDataLoadStated7b4c0, bytesLoaded) == 0x50, "bytesLoaded offset");

class Resourced7b4c0
{
public:
    Resourced7b4c0() : refCount(1), lib(nullptr) {}
    virtual ~Resourced7b4c0();

    void AddRef();  // callee at 0xd077d0

    // volatile: atomic reference count modified across threads
    volatile std::int32_t refCount;  // 08
    void*                 lib;       // 10
};
static_assert(sizeof(Resourced7b4c0) == 0x18, "Resourced7b4c0 size");

class MovieDataDefd7b4c0 : public Resourced7b4c0
{
public:
    virtual void          DataSlot01();
    virtual void          DataSlot02();
    virtual void          DataSlot03();
    virtual void          DataSlot04();
    virtual void          DataSlot05();
    virtual void          DataSlot06();
    virtual void          DataSlot07();
    virtual void          DataSlot08();
    virtual void          DataSlot09();
    virtual void          DataSlot10();
    virtual void          DataSlot11();
    virtual void          DataSlot12();
    virtual void          DataSlot13();
    virtual std::uint32_t GetFrameCount();  // +0x70

    const char* GetFileURL() const { return loadState->GetFileURL(); }

    std::uint8_t              unk18[0x28];  // 18
    MovieDataLoadStated7b4c0* loadState;    // 40
};
static_assert(offsetof(MovieDataDefd7b4c0, loadState) == 0x40, "loadState offset");

class FileConstantsd7b4c0
{};

class StateBagd7b4c0 : public FileConstantsd7b4c0
{
public:
    virtual ~StateBagd7b4c0();
};
static_assert(sizeof(StateBagd7b4c0) == 0x08, "StateBagd7b4c0 size");

class LogConstantsd7b4c0
{};

class LogBased7b4c0 : public LogConstantsd7b4c0
{
public:
    virtual ~LogBased7b4c0();
};
static_assert(sizeof(LogBased7b4c0) == 0x08, "LogBased7b4c0 size");

struct StateTabled7b4c0
{
    StateTabled7b4c0() : table(nullptr) {}

    void* table;  // 00
};

class StateBagImpld7b4c0 : public RefCountImpld7b4c0, public StateBagd7b4c0, public LogBased7b4c0
{
public:
    explicit StateBagImpld7b4c0(StateBagImpld7b4c0* a_delegate)
    {
        delegate = a_delegate;
    }
    ~StateBagImpld7b4c0() override;

    Ptrd7b4c0<StateBagImpld7b4c0> delegate;   // 28
    StateTabled7b4c0              states;     // 30
    Lockd7b4c0                    stateLock;  // 38
};
static_assert(sizeof(StateBagImpld7b4c0) == 0x60, "StateBagImpld7b4c0 size");

class BindTaskDatad7b4c0 : public RefCountImpld7b4c0
{
public:
    BindTaskDatad7b4c0(
        MemoryHeapd7b4c0*   a_heap,
        MovieDataDefd7b4c0* a_dataDef,
        MovieDefImpld7b4c0* a_movieDef,
        std::uint32_t       a_loadFlags,
        bool                a_fullyLoaded) :
        bindDataHeap(a_heap),
        movieDataResource(a_dataDef),
        movieDef(a_movieDef),
        resourceBinding(a_heap)
    {
        resourceBinding.SetOwnerDefImpl(a_movieDef);
        loadFlags = a_loadFlags;
        unkF0 = false;
        bindingFrame = 0;
        bytesLoaded = 0;
        bindState = 0;
        bindUpdate.Adopt(new BindUpdateDatad7b4c0());
        if (a_fullyLoaded) {
            bindingFrame = movieDataResource.ptr->GetFrameCount();
            bytesLoaded = movieDataResource.ptr->loadState->bytesLoaded;
        }
    }
    ~BindTaskDatad7b4c0() override;

    MemoryHeapd7b4c0*               bindDataHeap;        // 10
    Ptrd7b4c0<MovieDataDefd7b4c0>   movieDataResource;   // 18
    MovieDefImpld7b4c0*             movieDef;            // 20
    std::uint32_t                   loadFlags;           // 28
    ResourceBindingd7b4c0           resourceBinding;     // 30
    Arrayd7b4c0                     importSourceMovies;  // 80
    Lockd7b4c0                      importLock;          // 98
    Arrayd7b4c0                     resourceImports;     // C0
    // volatile: atomic bind state flag shared across loader and bind threads
    volatile std::uint32_t          bindState;           // D8
    Ptrd7b4c0<BindUpdateDatad7b4c0> bindUpdate;          // E0
    // volatile: atomic frame progress counter shared across threads
    volatile std::uint32_t          bindingFrame;        // E8
    // volatile: atomic loaded byte count shared across threads
    volatile std::uint32_t          bytesLoaded;         // EC
    bool                            unkF0;               // F0
};
static_assert(offsetof(BindTaskDatad7b4c0, resourceBinding) == 0x30, "resourceBinding offset");
static_assert(offsetof(BindTaskDatad7b4c0, importLock) == 0x98, "importLock offset");
static_assert(offsetof(BindTaskDatad7b4c0, bindState) == 0xD8, "bindState offset");
static_assert(offsetof(BindTaskDatad7b4c0, bindUpdate) == 0xE0, "bindUpdate offset");
static_assert(sizeof(BindTaskDatad7b4c0) == 0xF8, "BindTaskDatad7b4c0 size");

class MovieDefImpld7b4c0 : public Resourced7b4c0, public StateBagd7b4c0
{
public:
    MovieDefImpld7b4c0(
        MovieDataDefd7b4c0* a_dataDef,
        RefCountImpld7b4c0* a_bindStates,
        RefCountImpld7b4c0* a_loaderImpl,
        std::uint32_t       a_loadConstants,
        StateBagImpld7b4c0* a_delegateState,
        MemoryHeapd7b4c0*   a_heap,
        bool                a_fullyLoaded,
        std::size_t         a_arena);  // compared: 0xd7b4c0

    ~MovieDefImpld7b4c0() override;

    Ptrd7b4c0<StateBagImpld7b4c0> stateBagImpl;     // 20
    Ptrd7b4c0<RefCountImpld7b4c0> loaderImpl;       // 28
    Ptrd7b4c0<RefCountImpld7b4c0> movieBindStates;  // 30
    Ptrd7b4c0<BindTaskDatad7b4c0> bindTaskData;     // 38
};
static_assert(sizeof(MovieDefImpld7b4c0) == 0x40, "MovieDefImpld7b4c0 size");
