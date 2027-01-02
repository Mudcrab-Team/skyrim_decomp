// Source exposure: mixed (the pinned image listing; the merged repository header named on the next line).
// Code origin: original reconstruction from the pinned image listing; the volatile counter follows thirdparty/scaleform/GRefCountNTSImpl.h.
// SPDX-License-Identifier: CC0-1.0
// Functiondaaaf0, StringNode_daaaf0, ScriptString_daaaf0, RectF_daaaf0, RectD_daaaf0, Cxform_daaaf0, Matrix2D_daaaf0, MemoryHeap_daaaf0, GlobalContext_daaaf0, StringContext_daaaf0, Environment_daaaf0, RefObject_daaaf0, ScriptValue_daaaf0, RefCountBase_daaaf0, Character_daaaf0, CharacterPtr_daaaf0, ObjectPtr_daaaf0, RectObject_daaaf0, MatrixObject_daaaf0, ColorTransformObject_daaaf0, TransformObject_daaaf0, ResolveCharacter_daaaf0, SetMatrixTwips_daaaf0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct StringNode_daaaf0
{
    const char* data;
};

struct ScriptString_daaaf0
{
    StringNode_daaaf0* node;
};

struct RectF_daaaf0
{
    RectF_daaaf0() {}

    float left;
    float top;
    float right;
    float bottom;
};

struct RectD_daaaf0
{
    RectD_daaaf0() {}
    RectD_daaaf0(double a_left, double a_top, double a_right, double a_bottom) :
        left(a_left), top(a_top), right(a_right), bottom(a_bottom)
    {}

    double left;
    double top;
    double right;
    double bottom;
};

struct Cxform_daaaf0
{
    Cxform_daaaf0();  // callee at 0xd6dcf0
    void Prepend(const Cxform_daaaf0& a_other);  // callee at 0xd6e3e0

    float m[4][2];
};
static_assert(sizeof(Cxform_daaaf0) == 0x20, "Cxform_daaaf0 size");

struct Matrix2D_daaaf0
{
    Matrix2D_daaaf0();  // callee at 0xd03aa0
    Matrix2D_daaaf0(const Matrix2D_daaaf0& a_other)
    {
        m[0][0] = a_other.m[0][0];
        m[0][1] = a_other.m[0][1];
        m[0][2] = a_other.m[0][2];
        m[1][0] = a_other.m[1][0];
        m[1][1] = a_other.m[1][1];
        m[1][2] = a_other.m[1][2];
    }
    void Prepend(const Matrix2D_daaaf0& a_other);  // callee at 0xd039e0

    float m[2][3];
};
static_assert(sizeof(Matrix2D_daaaf0) == 0x18, "Matrix2D_daaaf0 size");

class MemoryHeap_daaaf0
{
public:
    virtual void Slot00() = 0;
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void* Alloc(std::size_t a_size, std::size_t a_align) = 0;
};

struct GlobalContext_daaaf0
{
    std::uint64_t unk00[0xA4];
    MemoryHeap_daaaf0* heap;
};
static_assert(offsetof(GlobalContext_daaaf0, heap) == 0x520, "heap offset");

struct StringContext_daaaf0
{
    GlobalContext_daaaf0* globalContext;
};

struct Environment_daaaf0
{
    std::uint64_t unk00[0x1E];
    StringContext_daaaf0 stringContext;
};
static_assert(offsetof(Environment_daaaf0, stringContext) == 0xF0, "stringContext offset");

struct RefObject_daaaf0
{
    void* vftable;
    std::uint64_t unk08;
    std::uint32_t refCount;
    std::uint32_t unk14;
    std::uint64_t unk18[6];

    void ReleaseInternal();  // callee at 0xcf6c80

    void Release()
    {
        if ((refCount & 0x3FFFFFFU) != 0)
        {
            --refCount;
            ReleaseInternal();
        }
    }
};
static_assert(offsetof(RefObject_daaaf0, refCount) == 0x10, "refCount offset");
static_assert(sizeof(RefObject_daaaf0) == 0x48, "RefObject_daaaf0 size");

struct ScriptValue_daaaf0
{
    explicit ScriptValue_daaaf0(RefObject_daaaf0* a_object);  // callee at 0xd0bb00
    ~ScriptValue_daaaf0();                                    // callee at 0xd0be30
    ScriptValue_daaaf0& operator=(const ScriptValue_daaaf0& a_rhs);  // callee at 0xd0be80

    void DropRefs();                        // callee at 0xd0cd70
    void SetAsObject(RefObject_daaaf0* a_object);  // callee at 0xd0d6d0

    void SetUndefined()
    {
        DropRefs();
        type = 0;
    }

    std::uint8_t type;
    std::uint8_t propertyFlags;
    union
    {
        double numberValue;
        RefObject_daaaf0* objectValue;
    };
    RefObject_daaaf0* localFrame;
    std::uint8_t functionFlags;
};
static_assert(sizeof(ScriptValue_daaaf0) == 0x20, "ScriptValue_daaaf0 size");

class RefCountBase_daaaf0
{
public:
    virtual ~RefCountBase_daaaf0() = default;

    // Adds one reference without synchronizing with other threads.
    // volatile: the parameter points to the volatile counter below
    static void IncrementNoSync(volatile std::int32_t* a_count) { *a_count = *a_count + 1; }

    void AddRef() { IncrementNoSync(&refCount); }
    void Release();  // callee at 0xcf3270

    // volatile: the merged thirdparty/scaleform/GRefCountNTSImpl.h keeps the counter of this family volatile, after CommonLibSSE-NG
    volatile std::int32_t refCount;
    std::int32_t unk0C;
};

class Character_daaaf0 : public RefCountBase_daaaf0
{
public:
    virtual void Slot01() = 0;
    virtual void Slot02() = 0;
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06() = 0;
    virtual void Slot07() = 0;
    virtual void Slot08() = 0;
    virtual void Slot09() = 0;
    virtual void Slot0A() = 0;
    virtual void Slot0B() = 0;
    virtual void Slot0C() = 0;
    virtual RectF_daaaf0* GetBounds(RectF_daaaf0* a_out, const Matrix2D_daaaf0& a_matrix) const = 0;

    std::uint64_t unk10;
    std::uint64_t unk18;
    std::uint64_t unk20;
    std::uint64_t unk28;
    Character_daaaf0* parent;
    Cxform_daaaf0 cxform;
    Matrix2D_daaaf0 matrix;
};
static_assert(offsetof(Character_daaaf0, refCount) == 0x08, "refCount offset");
static_assert(offsetof(Character_daaaf0, parent) == 0x30, "parent offset");
static_assert(offsetof(Character_daaaf0, cxform) == 0x38, "cxform offset");
static_assert(offsetof(Character_daaaf0, matrix) == 0x58, "matrix offset");

struct CharacterPtr_daaaf0
{
    explicit CharacterPtr_daaaf0(Character_daaaf0* a_ptr)
    {
        if (a_ptr)
        {
            a_ptr->AddRef();
        }
        ptr = a_ptr;
    }

    ~CharacterPtr_daaaf0()
    {
        if (ptr)
        {
            ptr->Release();
        }
    }

    Character_daaaf0* ptr;
};

template <class T>
struct ObjectPtr_daaaf0
{
    explicit ObjectPtr_daaaf0(T* a_ptr) : ptr(a_ptr) {}
    ~ObjectPtr_daaaf0()
    {
        if (ptr)
        {
            ptr->Release();
        }
    }

    T* ptr;
};

struct RectObject_daaaf0 : RefObject_daaaf0
{
    void SetNumbers(Environment_daaaf0* a_env, const RectD_daaaf0& a_rect);  // callee at 0xda9780
};

struct MatrixObject_daaaf0 : RefObject_daaaf0
{
    explicit MatrixObject_daaaf0(Environment_daaaf0* a_env);  // callee at 0xda25b0
    static void* operator new(std::size_t a_size, MemoryHeap_daaaf0* a_heap)
    {
        return a_heap->Alloc(a_size, 0);
    }

    std::uint64_t unk48[4];
};
static_assert(sizeof(MatrixObject_daaaf0) == 0x68, "MatrixObject_daaaf0 size");

struct ColorTransformObject_daaaf0 : RefObject_daaaf0
{
    explicit ColorTransformObject_daaaf0(Environment_daaaf0* a_env);  // callee at 0xda47c0
    static void* operator new(std::size_t a_size, MemoryHeap_daaaf0* a_heap)
    {
        return a_heap->Alloc(a_size, 0);
    }

    std::uint64_t unk48[4];
    Cxform_daaaf0 cxform;
};
static_assert(offsetof(ColorTransformObject_daaaf0, cxform) == 0x68, "cxform offset");
static_assert(sizeof(ColorTransformObject_daaaf0) == 0x88, "ColorTransformObject_daaaf0 size");

struct TransformObject_daaaf0 : RefObject_daaaf0
{
    bool GetBaseMember(
        Environment_daaaf0* a_env,
        const ScriptString_daaaf0& a_name,
        ScriptValue_daaaf0* a_val);  // callee at 0xd12890

    void* targetHandle;
    void* movieRoot;
    MatrixObject_daaaf0* matrixObj;
    ColorTransformObject_daaaf0* colorTransformObj;
    RectObject_daaaf0* pixelBoundsObj;
};
static_assert(offsetof(TransformObject_daaaf0, targetHandle) == 0x48, "targetHandle offset");
static_assert(offsetof(TransformObject_daaaf0, movieRoot) == 0x50, "movieRoot offset");
static_assert(offsetof(TransformObject_daaaf0, matrixObj) == 0x58, "matrixObj offset");
static_assert(offsetof(TransformObject_daaaf0, colorTransformObj) == 0x60, "colorTransformObj offset");
static_assert(offsetof(TransformObject_daaaf0, pixelBoundsObj) == 0x68, "pixelBoundsObj offset");

Character_daaaf0* ResolveCharacter_daaaf0(void* a_movieRoot, void* a_handle);  // callee at 0xd37030
void SetMatrixTwips_daaaf0(
    MatrixObject_daaaf0* a_obj,
    StringContext_daaaf0* a_context,
    Matrix2D_daaaf0& a_matrix);  // callee at 0xda3b80

bool Functiondaaaf0(
    TransformObject_daaaf0* a_self,
    Environment_daaaf0* a_env,
    const ScriptString_daaaf0& a_name,
    ScriptValue_daaaf0* a_val);  // compared: 0xdaaaf0
