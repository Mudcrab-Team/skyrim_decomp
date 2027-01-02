// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Character_d77680, Environment_d77680, Heap_d77680, StringNode_d77680, String_d77680, Object_d77680, FunctionRef_d77680, Value_d77680, Type, ObjectPtr_d77680, CharacterProxy_d77680, CharacterHandle_d77680, WeakCharacter_d77680, HandlePtr_d77680, ValueArray_d77680, GlobalContext_d77680, Timer_d77680, MovieRoot_d77680, FunctionCall_d77680, g_heap_d77680, kCountMask, kKeptBits, kWeakFrame, kWeakFunction, kUndefined, kNumber, kFirstCounted, kObject, kCharacter, kFunction, kFunctionName, Alloc, Free: GUESS(low)
// AddRef, Release, ReleaseNode, ReleaseInternal, SetLocalFrame, IsFunction, SetUndefined, DropRefs, SetInteger, ToNumber, ToObject, ToCharacter, ToFunction, ToStringImpl, ToString, GetTopParent, GetWeakProxy, CreateHandle, GetHandle, PushBack, Resize, GetEmptyString, AddTimer, GetMovieRoot, DeletingDestructor, Arg, Functiond77680, data, lowercase, refCount, node, unk08, function, localFrame, flags, type, number, unk10, unk18, object, handle, proxy, size, capacity, unk000, builtins, unk4F8, heap: GUESS(low)
// time, target, globalContext, character, methodName, arguments, interval, nextTime, id, active, once, unk00, result, env, argumentCount, a_size, a_info, a_block, a_other, a_frame, a_weak, a_number, a_env, a_precision, a_debug, a_object, a_handle, a_ignoreLockRoot, a_character, a_value, a_heapOwner, a_place, a_timer, a_heap, a_function, a_methodName, a_flags, a_index, a_call, a_once, Slot00 through Slot19: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Character_d77680;
struct Environment_d77680;

// The heap of the user interface library.
class Heap_d77680
{
public:
    virtual void  Slot00();
    virtual void  Slot01();
    virtual void  Slot02();
    virtual void  Slot03();
    virtual void  Slot04();
    virtual void  Slot05();
    virtual void  Slot06();
    virtual void  Slot07();
    virtual void  Slot08();
    virtual void  Slot09();
    virtual void* Alloc(std::size_t a_size, const void* a_info);  // 0A
    virtual void  Slot0B();
    virtual void  Free(void* a_block);  // 0C
};

extern Heap_d77680* g_heap_d77680;  // 0x3275ae0

// One string of the script engine; equal strings share one node.
struct StringNode_d77680
{
    void AddRef() { ++refCount; }
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }
    void ReleaseNode();  // callee at 0xd0a7e0

    const char*        data;       // 00
    StringNode_d77680* lowercase;  // 08
    std::uint32_t      refCount;   // 10
};

// Counted access to a string node.
class String_d77680
{
public:
    String_d77680(const String_d77680& a_other) : node(a_other.node) { node->AddRef(); }
    ~String_d77680() { node->Release(); }

    StringNode_d77680* node;  // 00
};

// An object that the collector watches; the counter shares its word with the collector's marks.
class Object_d77680
{
public:
    static constexpr std::uint32_t kCountMask = 0x03FFFFFF;
    static constexpr std::uint32_t kKeptBits = 0x8FFFFFFF;

    virtual void Slot00();

    void AddRef() { refCount = (refCount + 1) & kKeptBits; }
    void Release()
    {
        if ((refCount & kCountMask) != 0) {
            --refCount;
            ReleaseInternal();
        }
    }
    void ReleaseInternal();  // callee at 0xcf6c80

    std::uint64_t unk08;     // 08
    std::uint32_t refCount;  // 10
};

// A function together with the frame it was made in; a flag for each says that it is not counted.
class FunctionRef_d77680
{
public:
    static constexpr std::uint8_t kWeakFrame = 1;
    static constexpr std::uint8_t kWeakFunction = 2;

    FunctionRef_d77680()
    {
        flags = 0;
        function = nullptr;
        localFrame = nullptr;
    }
    FunctionRef_d77680(const FunctionRef_d77680& a_other)
    {
        flags = 0;
        function = a_other.function;
        if (function) {
            function->AddRef();
        }
        localFrame = nullptr;
        if (a_other.localFrame) {
            SetLocalFrame(a_other.localFrame, a_other.flags & kWeakFrame);
        }
    }
    ~FunctionRef_d77680()
    {
        if ((flags & kWeakFunction) == 0 && function) {
            function->Release();
        }
        function = nullptr;
        if ((flags & kWeakFrame) == 0 && localFrame) {
            localFrame->Release();
        }
        localFrame = nullptr;
    }
    void SetLocalFrame(Object_d77680* a_frame, bool a_weak);  // callee at 0xd17890

    Object_d77680* function;    // 00
    Object_d77680* localFrame;  // 08
    std::uint8_t   flags;       // 10
};
static_assert(sizeof(FunctionRef_d77680) == 0x18, "FunctionRef_d77680 size");

// A script value: a type tag and the value itself.
class Value_d77680
{
public:
    enum Type : std::uint8_t
    {
        kUndefined = 0,
        kNumber = 3,
        kFirstCounted = 5,
        kObject = 6,
        kCharacter = 7,
        kFunction = 8,
        kFunctionName = 11
    };

    Value_d77680(const Value_d77680& a_other);  // callee at 0xd0b700
    ~Value_d77680();                            // callee at 0xd0be30

    bool IsFunction() const { return type == kFunction || type == kFunctionName; }
    void SetUndefined()
    {
        DropRefs();
        type = kUndefined;
    }
    void SetInteger(std::int32_t a_number)
    {
        if (type >= kFirstCounted) {
            DropRefs();
        }
        type = kNumber;
        number = a_number;
    }

    void               DropRefs();                                       // callee at 0xd0cd70
    double             ToNumber(Environment_d77680* a_env) const;        // callee at 0xd0e090
    Object_d77680*     ToObject(Environment_d77680* a_env) const;        // callee at 0xd0e3b0
    Character_d77680*  ToCharacter(Environment_d77680* a_env) const;     // callee at 0xd0dda0
    FunctionRef_d77680 ToFunction(Environment_d77680* a_env) const;      // callee at 0xd0df40
    String_d77680      ToStringImpl(Environment_d77680* a_env, std::int32_t a_precision, bool a_debug) const;  // callee at 0xd0ead0
    String_d77680      ToString(Environment_d77680* a_env) const { return ToStringImpl(a_env, -1, false); }

    std::uint8_t  type;    // 00
    double        number;  // 08
    std::uint64_t unk10;   // 10
    std::uint64_t unk18;   // 18
};
static_assert(sizeof(Value_d77680) == 0x20, "Value_d77680 size");

// A counted pointer to a script object.
class ObjectPtr_d77680
{
public:
    ObjectPtr_d77680(Object_d77680* a_object = nullptr)
    {
        if (a_object) {
            a_object->AddRef();
        }
        object = a_object;
    }
    ~ObjectPtr_d77680()
    {
        if (object) {
            object->Release();
        }
    }

    Object_d77680* object;  // 00
};

// Knows whether a character still exists.
struct CharacterProxy_d77680
{
    void Release()
    {
        if (--refCount == 0) {
            g_heap_d77680->Free(this);
        }
    }

    std::int32_t refCount;  // 00
};

// Finds a character again after its clip was rebuilt.
class CharacterHandle_d77680
{
public:
    ~CharacterHandle_d77680();  // callee at 0xd30920
    static void operator delete(void* a_handle) { g_heap_d77680->Free(a_handle); }

    void AddRef() { ++refCount; }
    void Release()
    {
        --refCount;
        if (refCount <= 0) {
            delete this;
        }
    }

    std::int32_t refCount;  // 00
};

// A character that scripts can name and change.
class Character_d77680
{
public:
    virtual void              Slot00();
    virtual void              Slot01();
    virtual void              Slot02();
    virtual void              Slot03();
    virtual void              Slot04();
    virtual void              Slot05();
    virtual void              Slot06();
    virtual void              Slot07();
    virtual void              Slot08();
    virtual void              Slot09();
    virtual void              Slot0A();
    virtual void              Slot0B();
    virtual void              Slot0C();
    virtual void              Slot0D();
    virtual void              Slot0E();
    virtual void              Slot0F();
    virtual void              Slot10();
    virtual void              Slot11();
    virtual void              Slot12();
    virtual void              Slot13();
    virtual void              Slot14();
    virtual void              Slot15();
    virtual void              Slot16();
    virtual void              Slot17();
    virtual void              Slot18();
    virtual void              Slot19();
    virtual Character_d77680* GetTopParent(bool a_ignoreLockRoot);  // 1A

    CharacterProxy_d77680*  GetWeakProxy();  // callee at 0xcf31f0, takes a reference for the caller
    CharacterHandle_d77680* CreateHandle();  // callee at 0xd31c90
    CharacterHandle_d77680* GetHandle() { return handle ? handle : CreateHandle(); }

    std::uint64_t           unk08[25];  // 08
    CharacterHandle_d77680* handle;     // D0
};
static_assert(offsetof(Character_d77680, handle) == 0xD0, "Character_d77680::handle offset");

// A pointer that does not keep the character alive.
class WeakCharacter_d77680
{
public:
    WeakCharacter_d77680(Character_d77680* a_character = nullptr) : proxy(a_character ? a_character->GetWeakProxy() : nullptr) {}
    ~WeakCharacter_d77680()
    {
        if (proxy) {
            proxy->Release();
        }
    }

    CharacterProxy_d77680* proxy;  // 00
};

// A counted pointer to a character handle.
class HandlePtr_d77680
{
public:
    HandlePtr_d77680() : handle(nullptr) {}
    ~HandlePtr_d77680()
    {
        if (handle) {
            handle->Release();
        }
    }
    HandlePtr_d77680& operator=(CharacterHandle_d77680* a_handle)
    {
        if (a_handle) {
            a_handle->AddRef();
        }
        if (handle) {
            handle->Release();
        }
        handle = a_handle;
        return *this;
    }

    CharacterHandle_d77680* handle;  // 00
};

// The arguments that the timer gives to the function.
class ValueArray_d77680
{
public:
    ValueArray_d77680() : data(nullptr), size(0), capacity(0) {}
    ~ValueArray_d77680();

    void PushBack(const Value_d77680& a_value)
    {
        Resize(this, size + 1);
        new (&data[size - 1]) Value_d77680(a_value);
    }
    void Resize(const void* a_heapOwner, std::size_t a_size);  // callee at 0xd65850

    static void* operator new(std::size_t, void* a_place) noexcept { return a_place; }

    Value_d77680* data;      // 00
    std::size_t   size;      // 08
    std::size_t   capacity;  // 10
};
static_assert(sizeof(ValueArray_d77680) == 0x18, "ValueArray_d77680 size");

// Everything that the scripts of one movie share.
struct GlobalContext_d77680
{
    const String_d77680& GetEmptyString() const { return builtins[0]; }

    std::uint64_t      unk000[2];      // 000
    String_d77680      builtins[157];  // 010
    std::uint64_t      unk4F8[5];      // 4F8
    Heap_d77680*       heap;           // 520
};
static_assert(offsetof(GlobalContext_d77680, heap) == 0x520, "GlobalContext_d77680::heap offset");

class Timer_d77680;

// The root of a movie with its timers.
class MovieRoot_d77680
{
public:
    std::int32_t AddTimer(Timer_d77680* a_timer);  // callee at 0xd41ae0

    std::uint64_t unk000[48];  // 000
    std::uint64_t time;        // 180
};
static_assert(offsetof(MovieRoot_d77680, time) == 0x180, "MovieRoot_d77680::time offset");

// Where a script runs.
struct Environment_d77680
{
    MovieRoot_d77680* GetMovieRoot() const;  // callee at 0xd27d70

    std::uint64_t         unk000[29];     // 000
    Character_d77680*     target;         // 0E8
    GlobalContext_d77680* globalContext;  // 0F0
};
static_assert(offsetof(Environment_d77680, target) == 0xE8, "Environment_d77680::target offset");

// Calls a function or a method over and over, or once.
class Timer_d77680
{
public:
    static void* operator new(std::size_t a_size, Heap_d77680* a_heap) noexcept { return a_heap->Alloc(a_size, nullptr); }
    static void operator delete(void* a_timer, Heap_d77680*) { g_heap_d77680->Free(a_timer); }

    Timer_d77680(const FunctionRef_d77680& a_function, Environment_d77680* a_env)
        : function(a_function), methodName(a_env->globalContext->GetEmptyString()), interval(0), nextTime(0), id(0), active(true),
          once(false)
    {
    }
    Timer_d77680(Object_d77680* a_object, const String_d77680& a_methodName)
        : object(a_object), methodName(a_methodName), interval(0), nextTime(0), id(0), active(true), once(false)
    {
    }
    Timer_d77680(Character_d77680* a_character, const String_d77680& a_methodName)
        : character(a_character), methodName(a_methodName), interval(0), nextTime(0), id(0), active(true), once(false)
    {
    }

    // The scalar deleting destructor; flag 1 also gives the memory back.
    void DeletingDestructor(std::uint32_t a_flags);  // callee at 0xd76e90

    FunctionRef_d77680   function;    // 00
    ObjectPtr_d77680     object;      // 18
    WeakCharacter_d77680 character;   // 20
    String_d77680        methodName;  // 28
    ValueArray_d77680    arguments;   // 30
    std::uint32_t        interval;    // 48
    std::uint64_t        nextTime;    // 50
    std::int32_t         id;          // 58
    HandlePtr_d77680     target;      // 60
    bool                 active;      // 68
    bool                 once;        // 69
};
static_assert(offsetof(Timer_d77680, arguments) == 0x30, "Timer_d77680::arguments offset");
static_assert(offsetof(Timer_d77680, target) == 0x60, "Timer_d77680::target offset");
static_assert(sizeof(Timer_d77680) == 0x70, "Timer_d77680 size");

// The call of a native function by a script.
struct FunctionCall_d77680
{
    const Value_d77680& Arg(std::int32_t a_index) const;  // callee at 0xd0c7f0

    std::uint64_t       unk00;          // 00
    Value_d77680*       result;         // 08
    std::uint64_t       unk10[4];       // 10
    Environment_d77680* env;            // 30
    std::int32_t        argumentCount;  // 38
};
static_assert(offsetof(FunctionCall_d77680, env) == 0x30, "FunctionCall_d77680::env offset");

void Functiond77680(const FunctionCall_d77680& a_call, bool a_once);  // compared: 0xd77680
