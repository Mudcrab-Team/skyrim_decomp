// Source exposure: mixed (community headers; compared functions from the pinned image).
// Code origin: original, from the pinned image listing; the layout of the text character follows thirdparty/scaleform/GFxEditTextCharacter_d9df60.h
// SPDX-License-Identifier: CC0-1.0
// Functiond9cd90, EditTextCharacter_d9cd90, TextView_d9cd90, ScriptValue_d9cd90, ScriptEnvironment_d9cd90, Point_d9cd90, Rect_d9cd90, Matrix_d9cd90, Geometry_d9cd90, StandardMember_d9cd90: GUESS(low)
// Unk_00 to Unk_57, GetEnvironment, ResetLayout, SetBaseMember, ToNumber, Transform, TransformByInverse, GetViewRect, SetViewRect, FromWidth, FromHeight, RoundToInt, matrix, geometry, view, type, numberValue, localFrame, functionFlags, kNumber, kTwipsPerPixel, kTwipsPerPixelF, data, left, top, right, bottom, x, y, unk008, unk070, unk0E0, kX, kY, kXScale, kYScale, kWidth, kHeight, kRotation, kMember109, kMember110, kMember111: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class ScriptEnvironment_d9cd90;

struct Point_d9cd90
{
    // Leaves the coordinates unset.
    Point_d9cd90() {}
    // Uses one value for both coordinates.
    explicit Point_d9cd90(float a_both) { x = y = a_both; }
    Point_d9cd90(float a_x, float a_y) : x(a_x), y(a_y) {}

    float x;  // 00
    float y;  // 04
};

struct Rect_d9cd90
{
    // Leaves the edges unset.
    Rect_d9cd90() {}
    Rect_d9cd90(float a_left, float a_top, float a_right, float a_bottom) : left(a_left), top(a_top), right(a_right), bottom(a_bottom) {}

    // A rectangle whose right edge follows from its width.
    static Rect_d9cd90 FromWidth(float a_left, float a_top, float a_bottom, float a_width)
    {
        Rect_d9cd90 rect;
        rect.left = a_left;
        rect.top = a_top;
        rect.bottom = a_bottom;
        rect.right = a_left + a_width;
        return rect;
    }
    // A rectangle whose bottom edge follows from its height.
    static Rect_d9cd90 FromHeight(float a_left, float a_top, float a_right, float a_height)
    {
        return Rect_d9cd90(a_left, a_top, a_right, a_top + a_height);
    }

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

// A 2D transform: two rows of scale, skew and offset.
struct Matrix_d9cd90
{
    // Copies the six elements one by one.
    Matrix_d9cd90(const Matrix_d9cd90& a_other)
    {
        data[0][0] = a_other.data[0][0];
        data[0][1] = a_other.data[0][1];
        data[0][2] = a_other.data[0][2];
        data[1][0] = a_other.data[1][0];
        data[1][1] = a_other.data[1][1];
        data[1][2] = a_other.data[1][2];
    }

    void Transform(Point_d9cd90* a_result, const Point_d9cd90& a_point) const;           // callee at 0xd03ee0
    void TransformByInverse(Point_d9cd90* a_result, const Point_d9cd90& a_point) const;  // callee at 0xd03e90

    float data[2][3];  // 00
};
static_assert(sizeof(Matrix_d9cd90) == 0x18, "Matrix_d9cd90 size");

// A tagged script value; only numbers are made here.
class ScriptValue_d9cd90
{
public:
    static constexpr std::uint8_t kNumber = 3;

    explicit ScriptValue_d9cd90(double a_number) : type(kNumber), numberValue(a_number) {}
    ~ScriptValue_d9cd90();  // callee at 0xd0be30

    double ToNumber(ScriptEnvironment_d9cd90* a_environment) const;  // callee at 0xd0e090

    std::uint8_t  type;           // 00
    double        numberValue;    // 08
    void*         localFrame;     // 10
    std::uint8_t  functionFlags;  // 18
};
static_assert(sizeof(ScriptValue_d9cd90) == 0x20, "ScriptValue_d9cd90 size");

class TextView_d9cd90
{
public:
    const Rect_d9cd90& GetViewRect();                                       // callee at 0xe4df10
    void SetViewRect(const Rect_d9cd90& a_rect, std::uint32_t a_flag);  // callee at 0xe500c0
};

// The position scripts see, in whole twips.
struct Geometry_d9cd90
{
    std::int32_t x;  // 00
    std::int32_t y;  // 04
};

// The numbers of the built-in members that this function treats apart.
enum StandardMember_d9cd90 : std::int32_t
{
    kX = 0,
    kY = 1,
    kXScale = 2,
    kYScale = 3,
    kWidth = 8,
    kHeight = 9,
    kRotation = 10,
    kMember109 = 109,
    kMember110 = 110,
    kMember111 = 111
};

class EditTextCharacter_d9cd90
{
public:
    virtual void Unk_00();  // 00
    virtual void Unk_01();  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void Unk_04();  // 04
    virtual void Unk_05();  // 05
    virtual void Unk_06();  // 06
    virtual void Unk_07();  // 07
    virtual void Unk_08();  // 08
    virtual void Unk_09();  // 09
    virtual void Unk_0A();  // 0A
    virtual void Unk_0B();  // 0B
    virtual void Unk_0C();  // 0C
    virtual void Unk_0D();  // 0D
    virtual void Unk_0E();  // 0E
    virtual void Unk_0F();  // 0F
    virtual void Unk_10();  // 10
    virtual void Unk_11();  // 11
    virtual void Unk_12();  // 12
    virtual void Unk_13();  // 13
    virtual void Unk_14();  // 14
    virtual void Unk_15();  // 15
    virtual void Unk_16();  // 16
    virtual void Unk_17();  // 17
    virtual void Unk_18();  // 18
    virtual void Unk_19();  // 19
    virtual void Unk_1A();  // 1A
    virtual void Unk_1B();  // 1B
    virtual ScriptEnvironment_d9cd90* GetEnvironment();  // 1C
    virtual void Unk_1D();  // 1D
    virtual void Unk_1E();  // 1E
    virtual void Unk_1F();  // 1F
    virtual void Unk_20();  // 20
    virtual void Unk_21();  // 21
    virtual void Unk_22();  // 22
    virtual void Unk_23();  // 23
    virtual void Unk_24();  // 24
    virtual void Unk_25();  // 25
    virtual void Unk_26();  // 26
    virtual void Unk_27();  // 27
    virtual void Unk_28();  // 28
    virtual void Unk_29();  // 29
    virtual void Unk_2A();  // 2A
    virtual void Unk_2B();  // 2B
    virtual void Unk_2C();  // 2C
    virtual void Unk_2D();  // 2D
    virtual void Unk_2E();  // 2E
    virtual void Unk_2F();  // 2F
    virtual void Unk_30();  // 30
    virtual void Unk_31();  // 31
    virtual void Unk_32();  // 32
    virtual void Unk_33();  // 33
    virtual void Unk_34();  // 34
    virtual void Unk_35();  // 35
    virtual void Unk_36();  // 36
    virtual void Unk_37();  // 37
    virtual void Unk_38();  // 38
    virtual void Unk_39();  // 39
    virtual void Unk_3A();  // 3A
    virtual void Unk_3B();  // 3B
    virtual void Unk_3C();  // 3C
    virtual void Unk_3D();  // 3D
    virtual void Unk_3E();  // 3E
    virtual void Unk_3F();  // 3F
    virtual void Unk_40();  // 40
    virtual void Unk_41();  // 41
    virtual void Unk_42();  // 42
    virtual void Unk_43();  // 43
    virtual void Unk_44();  // 44
    virtual void Unk_45();  // 45
    virtual void Unk_46();  // 46
    virtual void Unk_47();  // 47
    virtual void Unk_48();  // 48
    virtual void Unk_49();  // 49
    virtual void Unk_4A();  // 4A
    virtual void Unk_4B();  // 4B
    virtual void Unk_4C();  // 4C
    virtual void Unk_4D();  // 4D
    virtual void Unk_4E();  // 4E
    virtual void Unk_4F();  // 4F
    virtual void Unk_50();  // 50
    virtual void Unk_51();  // 51
    virtual void Unk_52();  // 52
    virtual void Unk_53();  // 53
    virtual void Unk_54();  // 54
    virtual void Unk_55();  // 55
    virtual void Unk_56();  // 56
    virtual void Unk_57();  // 57
    virtual void ResetLayout();  // 58

    bool SetBaseMember(StandardMember_d9cd90 a_member, const ScriptValue_d9cd90& a_value, bool a_flag);  // callee at 0xd388f0

    std::uint64_t     unk008[10];  // 008
    Matrix_d9cd90     matrix;      // 058
    std::uint64_t     unk070[13];  // 070
    Geometry_d9cd90*  geometry;    // 0D8
    std::uint64_t     unk0E0[7];   // 0E0
    TextView_d9cd90*  view;        // 118
};
static_assert(offsetof(EditTextCharacter_d9cd90, matrix) == 0x58, "matrix offset");
static_assert(offsetof(EditTextCharacter_d9cd90, geometry) == 0xD8, "geometry offset");
static_assert(offsetof(EditTextCharacter_d9cd90, view) == 0x118, "view offset");

// Sets a built-in member of a text field from a script value; false when the base refuses it.
bool Functiond9cd90(EditTextCharacter_d9cd90* a_character, StandardMember_d9cd90 a_member, const ScriptValue_d9cd90& a_value, bool a_flag);  // compared: 0xd9cd90
