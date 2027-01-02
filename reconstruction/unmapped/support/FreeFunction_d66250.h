// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Environment_d66250, Object_d66250, Heap_d66250, StringNode_d66250, String_d66250, StringManager_d66250, GlobalContext_d66250, Builtin, StringContext_d66250, Value_d66250, Ptr_d66250, RendererData_d66250, MovieRoot_d66250, Sprite_d66250, SpriteProxy_d66250, WeakSprite_d66250, CollectedObject_d66250, ObjectInterface_d66250, ArrayObject_d66250, MovieClipObject_d66250, g_heap_d66250, GetHandlerMask_d66250, kBuiltinBit, kRendererString, kRendererFloat, kRendererMatrix, kMatrixSize, kHasString: GUESS(low)
// kHasFloat, kHasMatrix, kCountMask, kKeptBits, kArray, Alloc, Free, AddRef, Release, ReleaseNode, IsBuiltin, IsHandlerName, CreateConstNode, GetBuiltin, ToNumber, ToObject, ToStringImpl, ToString, GetTopParent, GetEnvironment, GetStringManager, SetRendererString, SetRendererFloat, SetRendererMatrix, Lock, ReleaseInternal, GetObjectType, FindMember, GetSize, GetElement, Functiond66250, data, lowercase, refCount, hashFlags, size, node, unk000, builtins, stringManager, globalContext, version: GUESS(low)
// stringContext, unk100, type, data08, data10, data18, object, text, number, matrix, textData, numberData, matrixData, matrixSize, flags, unk00, heap, unk010, movie, unk120, environment, unk308, rendererData, sprite, proxy, unk08, unk18, unk38, unk68, elements, elementCount, handlerMask, a_size, a_info, a_block, a_node, a_other, a_text, a_name, a_env, a_precision, a_debug, a_object, a_heap, a_data, a_strings, a_ignoreLockRoot, a_number, a_matrix, a_context, a_value, a_index, Slot00 through Slot1B: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Environment_d66250;
struct Object_d66250;

// The heap of the user interface library.
class Heap_d66250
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

extern Heap_d66250* g_heap_d66250;  // 0x3275ae0

// One string of the script engine; equal strings share one node.
struct StringNode_d66250
{
    // The top bit of the hash word marks the names that the engine knows itself.
    static constexpr std::uint32_t kBuiltinBit = 31;

    void AddRef() { ++refCount; }
    void Release()
    {
        if (--refCount == 0) {
            ReleaseNode();
        }
    }
    void ReleaseNode();  // callee at 0xd0a7e0
    bool IsBuiltin() const { return ((hashFlags >> kBuiltinBit) & 1) != 0; }

    const char*        data;       // 00
    StringNode_d66250* lowercase;  // 08
    std::uint32_t      refCount;   // 10
    std::uint32_t      hashFlags;  // 14
    std::uint32_t      size;       // 18
};
static_assert(offsetof(StringNode_d66250, size) == 0x18, "StringNode_d66250::size offset");

// Counted access to a string node.
class String_d66250
{
public:
    explicit String_d66250(StringNode_d66250* a_node) : node(a_node) { node->AddRef(); }
    ~String_d66250() { node->Release(); }

    String_d66250& operator=(const String_d66250& a_other)
    {
        StringNode_d66250* const other = a_other.node;
        other->AddRef();
        node->Release();
        node = other;
        return *this;
    }
    bool operator==(const String_d66250& a_other) const { return node == a_other.node; }

    // True when the name starts like the name of an event handler, for example onPress.
    bool IsHandlerName() const { return node->size > 2 && node->data[0] == 'o' && node->data[1] == 'n'; }

    StringNode_d66250* node;  // 00
};

// Makes the strings of one movie.
class StringManager_d66250
{
public:
    StringNode_d66250* CreateConstNode(const char* a_text);  // callee at 0xd09c80; no text gives the empty string
};

// Everything that the scripts of one movie share.
struct GlobalContext_d66250
{
    // The places of the names used here in the table.
    enum Builtin
    {
        kRendererString = 151,
        kRendererFloat = 152,
        kRendererMatrix = 153
    };

    const String_d66250& GetBuiltin(Builtin a_name) const { return builtins[a_name]; }

    std::uint64_t         unk000[2];      // 000
    String_d66250         builtins[157];  // 010
    StringManager_d66250* stringManager;  // 4F8
};
static_assert(offsetof(GlobalContext_d66250, stringManager) == 0x4F8, "GlobalContext_d66250::stringManager offset");

// The movie's shared data and the version of the file that runs.
struct StringContext_d66250
{
    GlobalContext_d66250* globalContext;  // 00
    std::uint8_t          version;        // 08
};

// Where a script runs.
struct Environment_d66250
{
    std::uint64_t        unk000[30];     // 000
    StringContext_d66250 stringContext;  // 0F0
    std::uint64_t        unk100[20];     // 100
};
static_assert(sizeof(Environment_d66250) == 0x1A0, "Environment_d66250 size");

// A script value: a type tag and the value itself.
class Value_d66250
{
public:
    Value_d66250() : type(0) {}
    ~Value_d66250();  // callee at 0xd0be30

    double         ToNumber(Environment_d66250* a_env) const;                                        // callee at 0xd0e090
    Object_d66250* ToObject(Environment_d66250* a_env) const;                                        // callee at 0xd0e3b0
    String_d66250  ToStringImpl(Environment_d66250* a_env, std::int32_t a_precision, bool a_debug) const;  // callee at 0xd0ead0
    String_d66250  ToString(Environment_d66250* a_env) const { return ToStringImpl(a_env, -1, false); }

    std::uint8_t  type;    // 00
    std::uint64_t data08;  // 08
    std::uint64_t data10;  // 10
    std::uint64_t data18;  // 18
};
static_assert(sizeof(Value_d66250) == 0x20, "Value_d66250 size");

// A counted pointer.
template <class T>
class Ptr_d66250
{
public:
    explicit Ptr_d66250(T* a_object)
    {
        if (a_object) {
            a_object->AddRef();
        }
        object = a_object;
    }
    Ptr_d66250(const Ptr_d66250& a_other) : object(a_other.object)
    {
        if (object) {
            object->AddRef();
        }
    }
    ~Ptr_d66250()
    {
        if (object) {
            object->Release();
        }
    }

    T* get() const { return object; }
    T* operator->() const { return object; }
    explicit operator bool() const { return object != nullptr; }

    T* object;  // 00
};

// The data that a movie clip hands to the renderer, set by three members of the clip.
struct RendererData_d66250
{
    static constexpr std::int32_t kMatrixSize = 16;

    // The bits of flags.
    static constexpr std::uint8_t kHasString = 1;
    static constexpr std::uint8_t kHasFloat = 2;
    static constexpr std::uint8_t kHasMatrix = 3;

    static void* operator new(std::size_t a_size, Heap_d66250* a_heap) noexcept { return a_heap->Alloc(a_size, nullptr); }
    static void operator delete(void* a_data, Heap_d66250*) { g_heap_d66250->Free(a_data); }

    explicit RendererData_d66250(StringManager_d66250* a_strings)
        : text(a_strings->CreateConstNode(nullptr)), number(0.0f), textData(nullptr), numberData(nullptr), matrixData(nullptr),
          matrixSize(0), flags(0)
    {
    }

    String_d66250 text;                 // 00
    float         number;               // 08
    float         matrix[kMatrixSize];  // 0C
    const char*   textData;             // 50
    const float*  numberData;           // 58
    const float*  matrixData;           // 60
    std::uint32_t matrixSize;           // 68
    std::uint8_t  flags;                // 6C
};
static_assert(offsetof(RendererData_d66250, textData) == 0x50, "RendererData_d66250::textData offset");
static_assert(sizeof(RendererData_d66250) == 0x70, "RendererData_d66250 size");

// The root of a movie, with the heap that its objects come from.
struct MovieRoot_d66250
{
    std::uint64_t unk00[7];  // 00
    Heap_d66250*  heap;      // 38
};
static_assert(offsetof(MovieRoot_d66250, heap) == 0x38, "MovieRoot_d66250::heap offset");

// The movie clip on the stage.
class Sprite_d66250
{
public:
    virtual void                Slot00();
    virtual void                Slot01();
    virtual void                Slot02();
    virtual void                Slot03();
    virtual void                Slot04();
    virtual void                Slot05();
    virtual void                Slot06();
    virtual void                Slot07();
    virtual void                Slot08();
    virtual void                Slot09();
    virtual void                Slot0A();
    virtual void                Slot0B();
    virtual void                Slot0C();
    virtual void                Slot0D();
    virtual void                Slot0E();
    virtual void                Slot0F();
    virtual void                Slot10();
    virtual void                Slot11();
    virtual void                Slot12();
    virtual void                Slot13();
    virtual void                Slot14();
    virtual void                Slot15();
    virtual void                Slot16();
    virtual void                Slot17();
    virtual void                Slot18();
    virtual void                Slot19();
    virtual Sprite_d66250*      GetTopParent(bool a_ignoreLockRoot);  // 1A
    virtual void                Slot1B();
    virtual Environment_d66250* GetEnvironment();  // 1C

    void AddRef() { ++refCount; }
    void Release();  // callee at 0xcf3270

    StringManager_d66250* GetStringManager() const { return environment.stringContext.globalContext->stringManager; }

    // Each of these makes the data for the renderer when it is needed first.
    void SetRendererString(const String_d66250& a_text)
    {
        if (!rendererData) {
            rendererData = new (movie->heap) RendererData_d66250(GetStringManager());
        }
        rendererData->text = a_text;
        rendererData->flags |= RendererData_d66250::kHasString;
        rendererData->textData = rendererData->text.node->data;
    }
    void SetRendererFloat(float a_number)
    {
        if (!rendererData) {
            rendererData = new (movie->heap) RendererData_d66250(GetStringManager());
        }
        rendererData->number = a_number;
        rendererData->flags |= RendererData_d66250::kHasFloat;
        rendererData->numberData = &rendererData->number;
    }
    void SetRendererMatrix(const float* a_matrix, std::uint32_t a_size)
    {
        if (!rendererData) {
            rendererData = new (movie->heap) RendererData_d66250(GetStringManager());
        }
        rendererData->flags |= RendererData_d66250::kHasMatrix;
        std::memcpy(rendererData->matrix, a_matrix, a_size * sizeof(float));
        rendererData->matrixData = rendererData->matrix;
        rendererData->matrixSize = a_size;
    }

    // volatile: as in the library's own counter class, each change reads and writes the number
    volatile std::uint32_t refCount;      // 008
    std::uint64_t          unk010[33];    // 010
    MovieRoot_d66250*      movie;         // 118
    std::uint64_t          unk120[9];     // 120
    Environment_d66250     environment;   // 168
    std::uint64_t          unk308[7];     // 308
    RendererData_d66250*   rendererData;  // 340
};
static_assert(offsetof(Sprite_d66250, movie) == 0x118, "Sprite_d66250::movie offset");
static_assert(offsetof(Sprite_d66250, environment) == 0x168, "Sprite_d66250::environment offset");
static_assert(offsetof(Sprite_d66250, rendererData) == 0x340, "Sprite_d66250::rendererData offset");

// Knows whether the movie clip still exists.
struct SpriteProxy_d66250
{
    std::int32_t   refCount;  // 00
    Sprite_d66250* sprite;    // 08
};

// A pointer that does not keep the movie clip alive.
struct WeakSprite_d66250
{
    // The clip, or nothing when it is gone; then the proxy is given back too.
    Ptr_d66250<Sprite_d66250> Lock()
    {
        Sprite_d66250*            found = nullptr;
        SpriteProxy_d66250* const shared = proxy;
        if (shared) {
            if (shared->sprite) {
                found = shared->sprite;
            } else {
                if (--shared->refCount == 0) {
                    g_heap_d66250->Free(shared);
                }
                proxy = nullptr;
            }
        }
        return Ptr_d66250<Sprite_d66250>(found);
    }

    SpriteProxy_d66250* proxy;  // 00
};

// An object that the collector watches; the counter shares its word with the collector's marks.
class CollectedObject_d66250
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
    std::uint64_t unk18;     // 18
};
static_assert(sizeof(CollectedObject_d66250) == 0x20, "CollectedObject_d66250 size");

// The part of an object that scripts reach.
class ObjectInterface_d66250
{
public:
    // What GetObjectType returns for an array.
    static constexpr std::int32_t kArray = 7;

    virtual void         Slot00();
    virtual void         Slot01();
    virtual std::int32_t GetObjectType() const;  // 02
    virtual void         Slot03();
    virtual void         Slot04();
    virtual void         Slot05();
    virtual void         Slot06();
    virtual void         Slot07();
    virtual void         Slot08();
    virtual void         Slot09();
    virtual void         Slot0A();
    virtual bool         FindMember(StringContext_d66250* a_context, const String_d66250& a_name, Value_d66250* a_value);  // 0B

    std::uint64_t unk08[2];  // 08
};
static_assert(sizeof(ObjectInterface_d66250) == 0x18, "ObjectInterface_d66250 size");

// A script object.
struct Object_d66250 : public CollectedObject_d66250, public ObjectInterface_d66250
{
    std::uint64_t unk38[6];  // 38
};
static_assert(sizeof(Object_d66250) == 0x68, "Object_d66250 size");

// A script array.
struct ArrayObject_d66250 : public Object_d66250
{
    std::size_t         GetSize() const { return elementCount; }
    const Value_d66250* GetElement(std::int32_t a_index) const { return elements[a_index]; }

    std::uint64_t  unk68;         // 68
    Value_d66250** elements;      // 70
    std::uint64_t  elementCount;  // 78
};
static_assert(offsetof(ArrayObject_d66250, elements) == 0x70, "ArrayObject_d66250::elements offset");

// The script object of a movie clip.
struct MovieClipObject_d66250 : public Object_d66250
{
    WeakSprite_d66250 sprite;       // 68
    std::uint16_t     handlerMask;  // 70
};
static_assert(offsetof(MovieClipObject_d66250, handlerMask) == 0x70, "MovieClipObject_d66250::handlerMask offset");

// The bit for the name of a button event handler; other names have none.
std::uint16_t GetHandlerMask_d66250(StringContext_d66250* a_context, const String_d66250& a_name);  // callee at 0xd60db0

void Functiond66250(MovieClipObject_d66250* a_object, StringContext_d66250* a_context, const String_d66250& a_name, const Value_d66250& a_value);  // compared: 0xd66250
