// Source exposure: mixed (community headers; CrashLogger PDB names; Fallout 4 PDB names; 2013 Skyrim map names; the pinned image listing; sibling symbol-file names; FNV, Fallout 3 and Fallout 4 sibling decompilations, resemblance lines only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// CombatMathUtilities, CheckIntersection, CalculateSupport, Shape, LineSegment, Capsule, Cone, SweptShape: SYMBOLS(fo4-pdb)
// QShape, QTranslation, QSegment, QStart, QEnd, QVector, QRadius, QRadius1, QRadius2: SYMBOLS(fo4-pdb)
// usID, ucType, Flags, Start, Vector, fSquaredLength, Segment, fRadius, fRadius1, fRadius2, mShape, Translation: SYMBOLS(fo4-pdb)
// QTag, QType, QSquaredLength, a_type, a_start, a_vector, a_radius, a_radius1, a_radius2, a_shape, a_translation: GUESS(low)
// Tagged565570: GUESS(low) STANDIN; from unmapped/support/FreeFunction_565570.h, labelled there
// ShapeType: GUESS(low); the type number of a swept shape, g_kind32049a8 for a Sphere and g_kind32049b4 for a Capsule
// g_kind32049a4, g_kind32049a8, g_kind32049ac, g_kind32049b4: from unmapped/support/FreeFunction_56e880.h, labelled there
// UNIT_X, Dot, Length, Unitize, Add, AddUninitialized, Clear, GetLast, QBuffer, QAllocSize, BSTArrayAllocatorFunctor, pAllocator: SYMBOLS(fo4-pdb)
// UpdateSimplex, BSScrapArray: SYMBOLS(tesv-2013-map)
// NiPoint3, x, y, z, BSTArray, BSTArrayBase, IAllocatorFunctor, Allocate, Reallocate, Deallocate, _size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator, ScrapHeap, _allocator, _data, _capacity: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArrayAllocator::Deallocate: CRASHLOGGER_PDB(59818@2026.10.24)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1387 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:16753 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:103 resembles NiPoint3::operator+ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/tile_ob1_variant.cpp:1386 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/bsshaderbloodsplatter.cpp:258 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:104 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:12 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00460000_o2.cpp:898 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141c00000_4_f2.cpp:30 resembles NiPoint3::operator* (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsaudio/bsaudiomanager_ob1_variant.cpp:17 resembles NiPoint3::operator/ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005e0000_o2.cpp:8652 resembles NiPoint3::operator/ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:68 resembles NiPoint3::operator/ (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:36 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:16 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:112 resembles NiPoint3::operator+= (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsshader/imagespacemanager.cpp:71 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_005c0000_o2.cpp:15186 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:59 resembles NiPoint3::Length (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e include/NiPoint3.h:73 resembles NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 include/NiPoint3.h:30 resembles NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed include/NiPoint3.h:89 resembles NiPoint3::Dot (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1403cae20.cpp:125 resembles BSTArray::~BSTArray (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14041ab50.cpp:38 resembles BSTArray::operator[] (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140b35430.cpp:459 resembles BSTArray::GetLast (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142490000_7_f5_mbsscraparray-bstarrayheap-bstarray-nipoint3copy-nipoint3ops-nipoint3.cpp:108 resembles BSTArray::AddUninitialized (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_1413fcb30.cpp:112 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14255b1a0.cpp:65 resembles BSTArray::Clear (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140920000_8_o2.cpp:317 resembles CalculateSupport (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Adapted bodies: none known. The origin check reports NiPoint3::operator+ (src/RE/N/NiPoint3.cpp:28), NiPoint3::operator- (src/RE/N/NiPoint3.cpp:33), NiPoint3::operator+= (src/RE/N/NiPoint3.cpp:58), NiPoint3::Length (src/RE/N/NiPoint3.cpp:129), NiPoint3::Dot (src/RE/N/NiPoint3.cpp:111), BSTArray::~BSTArray (include/RE/B/BSTArray.h:427) as similar to CharmedBaryon/CommonLibSSE-NG@b93280e (MIT); those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1408d0000_a_f2_mnipoint3.cpp:176 resembles CalculateSupport (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140bd8890.cpp:427 resembles BSTArray::Add (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/bsshader/imagespaceeffectsunbeams.cpp:194 resembles NiPoint3::operator- (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>
#include <new>

#include "../../unmapped/support/FreeFunction_56e880.h"

class NiPoint3
{
public:
    NiPoint3() {}
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_pt) : x(a_pt.x), y(a_pt.y), z(a_pt.z) {}

    NiPoint3 operator+(const NiPoint3& a_pt) const { return NiPoint3(x + a_pt.x, y + a_pt.y, z + a_pt.z); }
    NiPoint3 operator-(const NiPoint3& a_pt) const { return NiPoint3(x - a_pt.x, y - a_pt.y, z - a_pt.z); }
    NiPoint3 operator*(float a_scalar) const { return NiPoint3(a_scalar * x, a_scalar * y, a_scalar * z); }
    NiPoint3 operator/(float a_scalar) const
    {
        float inverse = 1.0f / a_scalar;
        return NiPoint3(x * inverse, y * inverse, z * inverse);
    }
    NiPoint3 operator-() const { return NiPoint3(-x, -y, -z); }
    NiPoint3& operator+=(const NiPoint3& a_pt)
    {
        x += a_pt.x;
        y += a_pt.y;
        z += a_pt.z;
        return *this;
    }
    float Length() const { return sqrtf(x * x + y * y + z * z); }
    void Unitize()
    {
        float length = Length();
        if (length > 1e-06f) {
            *this = *this / length;
        } else {
            *this = NiPoint3(0.0f, 0.0f, 0.0f);
        }
    }
    float Dot(const NiPoint3& a_pt) const { return x * a_pt.x + y * a_pt.y + z * a_pt.z; }

    static const NiPoint3 UNIT_X;

    float x;  // 0
    float y;  // 4
    float z;  // 8
};
static_assert(sizeof(NiPoint3) == 0xC, "NiPoint3 size");

class ScrapHeap;

class BSScrapArrayAllocator
{
public:
    BSScrapArrayAllocator() : _allocator(nullptr), _data(nullptr), _capacity(0) {}

    void Deallocate();
    void* QBuffer() const { return _data; }
    std::uint32_t QAllocSize() const { return _capacity; }

private:
    ScrapHeap*    _allocator;  // 00
    void*         _data;       // 08
    std::uint32_t _capacity;   // 10
};
static_assert(sizeof(BSScrapArrayAllocator) == 0x18, "BSScrapArrayAllocator size");

class BSTArrayBase
{
public:
    class IAllocatorFunctor
    {
    public:
        virtual bool Allocate(std::uint32_t a_num, std::uint32_t a_elementSize) = 0;
        virtual bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount,
                                std::uint32_t a_shiftCount, std::uint32_t a_backCopyCount,
                                std::uint32_t a_elementSize) = 0;
        virtual void Deallocate() = 0;
        virtual ~IAllocatorFunctor() {}
    };

    BSTArrayBase();
    ~BSTArrayBase();

protected:
    std::uint32_t AddUninitialized(IAllocatorFunctor& a_allocator, std::uint32_t a_capacity, std::uint32_t a_elementSize);

    std::uint32_t _size;  // 00
};

template <class Allocator>
class BSTArrayAllocatorFunctor : public BSTArrayBase::IAllocatorFunctor
{
public:
    explicit BSTArrayAllocatorFunctor(Allocator* a_allocator) : pAllocator(a_allocator) {}

    bool Allocate(std::uint32_t a_num, std::uint32_t a_elementSize) override;
    bool Reallocate(std::uint32_t a_minNewSizeInItems, std::uint32_t a_frontCopyCount, std::uint32_t a_shiftCount,
                    std::uint32_t a_backCopyCount, std::uint32_t a_elementSize) override;
    void Deallocate() override;

private:
    Allocator* pAllocator;  // 08
};

template <class T, class Allocator>
class BSTArray :
    public Allocator,
    public BSTArrayBase
{
public:
    BSTArray() {}
    ~BSTArray() { Clear(); }

    T& operator[](std::uint32_t a_index) { return static_cast<T*>(Allocator::QBuffer())[a_index]; }
    T& GetLast() { return (*this)[_size - 1]; }

    std::uint32_t AddUninitialized()
    {
        BSTArrayAllocatorFunctor<Allocator> functor(this);
        return BSTArrayBase::AddUninitialized(functor, Allocator::QAllocSize(), sizeof(T));
    }

    // Appends a copy of the item when the array could grow.
    std::uint32_t Add(const T& a_item)
    {
        std::uint32_t index = AddUninitialized();
        if (index != static_cast<std::uint32_t>(-1)) {
            new (&(*this)[index]) T(a_item);
        }
        return index;
    }

    // The rvalue overload, as std::vector has one; the temporary first point binds to it.
    // Unlike the copying overload, it does not test the returned index.
    std::uint32_t Add(T&& a_item)
    {
        std::uint32_t index = AddUninitialized();
        new (&(*this)[index]) T(a_item);
        return index;
    }

    void Clear()
    {
        if (Allocator::QBuffer()) {
            Allocator::Deallocate();
            _size = 0;
        }
    }
};

template <class T>
class BSScrapArray : public BSTArray<T, BSScrapArrayAllocator>
{
};
static_assert(sizeof(BSScrapArray<NiPoint3>) == 0x20, "BSScrapArray size");

namespace CombatMathUtilities
{
class Shape
{
public:
    // A shape of the given type number.
    explicit Shape(std::uint32_t a_type) : Tag{a_type} {}
    // The shape as the tagged object that the handlers of the general test take.
    const Tagged565570* QTag() const { return &Tag; }
    // The type number, which picks the handler.
    std::uint32_t QType() const { return Tag.unk00; }

private:
    // The symbols name three members here; the functions compared so far use the four bytes as one type number.
    union
    {
        struct
        {
            std::uint16_t usID;    // 0
            std::uint8_t  ucType;  // 2
            char          Flags;   // 3
        };
        Tagged565570 Tag;  // 0
    };
};
static_assert(sizeof(Shape) == 0x4, "Shape size");

class LineSegment
{
public:
    // The segment from a_start to a_start + a_vector; its squared length is kept.
    LineSegment(const NiPoint3& a_start, const NiPoint3& a_vector) : Start(a_start), Vector(a_vector), fSquaredLength(a_vector.Dot(a_vector)) {}
    const NiPoint3& QStart() const { return Start; }
    const NiPoint3& QVector() const { return Vector; }
    NiPoint3 QEnd() const { return Start + Vector; }
    // The kept squared length.
    float QSquaredLength() const { return fSquaredLength; }

private:
    NiPoint3 Start;           // 00
    NiPoint3 Vector;          // 0C
    float    fSquaredLength;  // 18
};
static_assert(sizeof(LineSegment) == 0x1C, "LineSegment size");

class Capsule : public Shape
{
public:
    // All points within a_radius of the segment.
    Capsule(const NiPoint3& a_start, const NiPoint3& a_vector, float a_radius) : Shape(g_kind32049a4), Segment(a_start, a_vector), fRadius(a_radius) {}

    const LineSegment& QSegment() const { return Segment; }
    float QRadius() const { return fRadius; }

private:
    LineSegment Segment;  // 04
    float       fRadius;  // 20
};
static_assert(sizeof(Capsule) == 0x24, "Capsule size");

// Capsule with a different radius at each end.
class Cone : public Shape
{
public:
    // a_radius1 at the start of the segment, a_radius2 at its end.
    Cone(const NiPoint3& a_start, const NiPoint3& a_vector, float a_radius1, float a_radius2) : Shape(g_kind32049ac), Segment(a_start, a_vector), fRadius1(a_radius1), fRadius2(a_radius2) {}

    const LineSegment& QSegment() const { return Segment; }
    float QRadius1() const { return fRadius1; }
    float QRadius2() const { return fRadius2; }

private:
    LineSegment Segment;   // 04
    float       fRadius1;  // 20
    float       fRadius2;  // 24
};
static_assert(sizeof(Cone) == 0x28, "Cone size");

template <class T>
class SweptShape : public Shape
{
public:
    // The shape moved along a_translation.
    SweptShape(const T& a_shape, const NiPoint3& a_translation) : Shape(ShapeType), mShape(a_shape), Translation(a_translation) {}
    // The type number of the shape with its path, declared only. Its value is not a constant of this code: it is the
    // number of that kind, g_kind32049a8 for a Sphere and g_kind32049b4 for a Capsule in FreeFunction_56e880.h, which
    // start-up code presumably hands out.
    static const std::uint32_t ShapeType;  // 0x32049a8 when T is Sphere, 0x32049b4 when T is Capsule

    const T& QShape() const { return mShape; }
    const NiPoint3& QTranslation() const { return Translation; }

private:
    T        mShape;       // 04
    NiPoint3 Translation;  // 28 when T is Capsule
};
static_assert(sizeof(SweptShape<Capsule>) == 0x34, "SweptShape<Capsule> size");

NiPoint3 CalculateSupport(const Capsule& a_capsule, const NiPoint3& a_direction);
NiPoint3 CalculateSupport(const Cone& a_cone, const NiPoint3& a_direction);

// Support point of a shape swept along its translation.
template <class T>
NiPoint3 CalculateSupport(const SweptShape<T>& a_shape, const NiPoint3& a_direction)
{
    NiPoint3 support = CalculateSupport(a_shape.QShape(), a_direction);
    if (a_shape.QTranslation().Dot(a_direction) > 0.0f) {
        support += a_shape.QTranslation();
    }
    return support;
}

// guess: reduces the simplex and picks the next search direction; true when the simplex holds the origin.
bool UpdateSimplex(BSScrapArray<NiPoint3>& a_simplex, NiPoint3& a_direction);
}  // namespace CombatMathUtilities
