// Source exposure: mixed (the pinned image listing; locations in the Fallout 3 and Fallout 4 siblings, not opened while drafting).
// Code origin: original reconstruction from the pinned image listing; ProjectPoint carries over the merged body of
// reconstruction/leaves/ItemQueries.cpp (by struggle387, CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004c0000_o2.cpp:13270 resembles Ref::~Ref (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142280000_8_o2.cpp:493 resembles Iterator::IsFinished (not opened while drafting; nothing was adapted from it; CC0-1.0)
// SPDX-License-Identifier: CC0-1.0
// every name: GUESS(low) STANDIN
#pragma once

#include <cfloat>
#include <cstddef>
#include <cstdint>

struct PointF
{
    PointF() {}
    PointF(float newX, float newY) : x(newX), y(newY) {}

    float x;  // 00
    float y;  // 04
};

struct RectF
{
    bool Contains(float x, float y) const { return x <= right && x >= left && y <= bottom && y >= top; }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

// How far along the line from start to end a point lies, from 0 at the start to 1 at the end.
// noinline: own body at 0xe07530, recorded from the merged leaves/ItemQueries.cpp, and this one compiles to the same; GetClosestPoint calls it there.
__declspec(noinline) inline float ProjectPoint(const PointF* start, const PointF* end, const PointF* point)
{
    const float x = end->x - start->x;
    const float y = end->y - start->y;
    if (x != 0.0f || y != 0.0f) {
        return ((point->y - start->y) * y + (point->x - start->x) * x) / (y * y + x * x);
    }
    return 0.0f;
}

inline PointF Interpolate(const PointF& start, const PointF& end, float amount)
{
    return PointF((end.x - start.x) * amount + start.x, (end.y - start.y) * amount + start.y);
}

// Where a point lies next to a rectangle: one column and one row, added together.
enum PointSide : std::uint32_t
{
    kSideLeft = 0x00,
    kSideCenter = 0x01,
    kSideRight = 0x02,
    kSideTop = 0x00,
    kSideMiddle = 0x10,
    kSideBottom = 0x20,
};

// The point on the border of a rectangle that is nearest to a point outside it.
// That body is not reconstructed yet, so this one is compared with nothing.
// noinline: own body at 0xe08970; the compared function calls it there.
__declspec(noinline) inline PointF GetClosestPoint(const RectF& rect, const PointF& point)
{
    const PointF topLeft(rect.left, rect.top);
    const PointF topRight(rect.right, rect.top);
    const PointF bottomLeft(rect.left, rect.bottom);
    const PointF bottomRight(rect.right, rect.bottom);

    std::uint32_t side = kSideLeft | kSideTop;
    if (point.x > rect.left) {
        side |= point.x < rect.right ? kSideCenter : kSideRight;
    }
    if (point.y > rect.top) {
        side |= point.y < rect.bottom ? kSideMiddle : kSideBottom;
    }

    switch (side) {
    case kSideLeft | kSideTop:
        return topLeft;
    case kSideLeft | kSideMiddle:
        return Interpolate(topLeft, bottomLeft, ProjectPoint(&topLeft, &bottomLeft, &point));
    case kSideLeft | kSideBottom:
        return bottomLeft;
    case kSideCenter | kSideTop:
        return Interpolate(topLeft, topRight, ProjectPoint(&topLeft, &topRight, &point));
    case kSideCenter | kSideBottom:
        return Interpolate(bottomLeft, bottomRight, ProjectPoint(&bottomLeft, &bottomRight, &point));
    case kSideRight | kSideTop:
        return topRight;
    case kSideRight | kSideMiddle:
        return Interpolate(topRight, bottomRight, ProjectPoint(&topRight, &bottomRight, &point));
    case kSideRight | kSideBottom:
        return bottomRight;
    default:
        return PointF(FLT_MAX, FLT_MAX);
    }
}

class Matrix
{
public:
    void TransformByInverse(PointF* result, const PointF& point) const;  // callee at 0xd03ee0

    float rows[2][3];  // 00
};

class FontHandle
{
public:
    void Release();  // callee at 0xd4fb80
};

class ImageDesc
{
public:
    void Release();  // callee at 0xcf3270
};

template <class T>
struct Ref
{
    ~Ref()
    {
        if (object) {
            object->Release();
        }
    }

    T* object;  // 00
};

// One glyph of a line.
struct Glyph
{
    // How many characters the glyph stands for.
    std::uint32_t GetLength() const { return lengthAndFont >> 12; }
    bool          IsAdvanceNegative() const { return (flags >> 6) & 1; }
    int           GetAdvance() const { return !IsAdvanceNegative() ? advance : -static_cast<int>(advance); }

    std::uint16_t index;          // 00
    std::uint16_t advance;        // 02
    std::uint16_t lengthAndFont;  // 04
    std::uint16_t flags;          // 06
};

// The place in the highlighted parts of a text that a walk over its glyphs has come to.
class HighlightCursor
{
public:
    bool IsFinished() const;         // callee at 0xe77690
    void Advance(std::size_t step);  // callee at 0xe76010

    void*         unk00;     // 00
    std::uint64_t position;  // 08
    std::uint64_t end;       // 10
    std::uint64_t unk18[8];  // 18
};

// Walks over the glyphs of a line together with their formats.
class GlyphIterator
{
public:
    bool         IsFinished() const { return glyph == nullptr || glyph >= end; }
    const Glyph& operator*() const { return *glyph; }
    void         ReadFormat();  // callee at 0xe33f40
    void         operator++()
    {
        if (!IsFinished()) {
            if (pendingLength == 0) {
                pendingLength = glyph->GetLength();
            }
            ++glyph;
            if (glyph->GetLength() > 0 && pendingLength != 0) {
                if (!highlight.IsFinished()) {
                    highlight.Advance(pendingLength);
                    pendingLength = 0;
                }
            }
            ReadFormat();
        }
    }

    Glyph*          glyph;          // 00
    Glyph*          end;            // 08
    void*           formatData;     // 10
    HighlightCursor highlight;      // 18
    std::uint64_t   unk70[2];       // 70
    Ref<FontHandle> font;           // 80
    Ref<ImageDesc>  image;          // 88
    std::uint32_t   unk90;          // 90
    std::uint32_t   pendingLength;  // 94
};

// A line of text in one of two formats; the top bit of memSize tells the narrow one.
class Line
{
public:
    static constexpr std::uint32_t kNarrow = 0x80000000;
    static constexpr int           kNoTextPos = 0xFFFFFF;

    bool IsNarrow() const { return (memSize & kNarrow) != 0; }
    int  GetOffsetX() const { return IsNarrow() ? narrowOffsetX : wideOffsetX; }
    int  GetWidth() const { return IsNarrow() ? static_cast<int>(narrowWidth) : static_cast<int>(wideWidth); }
    int  GetTextPos() const
    {
        if (IsNarrow()) {
            const int pos = narrowTextPos;
            return pos == kNoTextPos ? -1 : pos;
        }
        return wideTextPos;
    }
    GlyphIterator Begin();  // callee at 0xe087c0

    std::uint32_t memSize;  // 00
    std::uint32_t unk04;    // 04
    union
    {
        std::uint32_t wideTextPos;         // 08
        std::uint32_t narrowTextPos : 24;  // 08
    };
    union
    {
        std::int32_t wideOffsetX;    // 0C
        std::int32_t narrowOffsetX;  // 0C
    };
    std::int32_t offsetY;  // 10
    union
    {
        std::uint32_t wideWidth;    // 14
        std::uint16_t narrowWidth;  // 14
    };
};

// The laid out lines of a text. Partial view, its first two members.
class LineBuffer
{
public:
    class Iterator
    {
    public:
        bool  IsFinished() const { return !buffer || index >= buffer->lineCount || static_cast<std::int32_t>(index) < 0; }
        Line& operator*() const { return *buffer->lines[index]; }

        LineBuffer*   buffer;     // 00
        void*         highlight;  // 08
        std::uint32_t index;      // 10
        float         offsetY;    // 14
        bool          isStatic;   // 18
    };

    Iterator FindLineAtOffset(const PointF& point);  // callee at 0xe32b10

    Line**      lines;      // 00
    std::size_t lineCount;  // 08
};

// A static text of the movie. Partial view.
class StaticTextCharacter
{
public:
    std::uint8_t unk00[0x58];  // 00
    Matrix       matrix;       // 58
    std::uint8_t unk70[0x30];  // 70
    LineBuffer   lines;        // A0
    std::uint8_t unkB0[0x1C];  // B0, the rest of the line buffer
    RectF        bounds;       // CC
};
static_assert(offsetof(StaticTextCharacter, bounds) == 0xCC, "StaticTextCharacter::bounds offset");

struct CharacterEntry
{
    StaticTextCharacter* character;  // 00
    std::size_t          charCount;  // 08
};

// The static texts of a movie clip, taken together.
class StaticTextSnapshot
{
public:
    int GetCharIndexAtPoint_e09640(float x, float y, float maxDistance) const;  // compared: 0xe09640

    CharacterEntry* entries;     // 00
    std::size_t     entryCount;  // 08
};
