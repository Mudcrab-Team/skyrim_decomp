// Source exposure: mixed (the pinned image listing; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// WorldPtToScreenPt3, rotate, translate, diffuse, radius, fadeDistRadiusScale, colorInfluence, lensFlareData: CRASHLOGGER_PDB(59818@2026.10.24)
// Function152f7e0, Point_152f7e0, Color_152f7e0, Matrix_152f7e0, Camera_152f7e0, LightNode_152f7e0, LensFlare_152f7e0, Light_152f7e0, SceneNode_152f7e0, FlareEffect_152f7e0, x, y, z, r, g, b, entry, niLight, sunLight, pixelParam, angle, viewDot, GetForward, GetUnit, Dot, Length, Lerp, Largest_152f7e0, Smallest_152f7e0, kSmallestLength_152f7e0, kZeroTolerance_152f7e0, unk*, a_*, g_sunLensFlare_152f7e0, g_shadowSceneNode_152f7e0, g_sunDirection_152f7e0, g_sunIntensity_152f7e0, g_flareIntensity_152f7e0, g_white_152f7e0, g_flareColor_152f7e0, g_fadeDistance_152f7e0, g_screenWidth_152f7e0, g_screenHeight_152f7e0: GUESS(low) STANDIN
#pragma once

#include <cmath>
#include <cstddef>
#include <cstdint>

#include "../../bsshader/ImageSpaceShaderParam_152b0e0.h"

// The larger of two numbers.
inline float Largest_152f7e0(float a_left, float a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// The smaller of two numbers.
inline float Smallest_152f7e0(float a_left, float a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// Vectors shorter than this have no direction.
constexpr float kSmallestLength_152f7e0 = 1e-6f;
// How close to the plane of the camera a point may lie.
constexpr float kZeroTolerance_152f7e0 = 1e-5f;

// A point or a direction.
struct Point_152f7e0
{
    Point_152f7e0() {}
    Point_152f7e0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    Point_152f7e0(const Point_152f7e0& a_other) : x(a_other.x), y(a_other.y), z(a_other.z) {}

    Point_152f7e0& operator=(const Point_152f7e0& a_other)
    {
        x = a_other.x;
        y = a_other.y;
        z = a_other.z;
        return *this;
    }

    Point_152f7e0 operator+(const Point_152f7e0& a_other) const { return Point_152f7e0(x + a_other.x, y + a_other.y, z + a_other.z); }
    Point_152f7e0 operator-(const Point_152f7e0& a_other) const { return Point_152f7e0(x - a_other.x, y - a_other.y, z - a_other.z); }

    float Dot(const Point_152f7e0& a_other) const { return x * a_other.x + y * a_other.y + z * a_other.z; }
    float Length() const { return std::sqrt(x * x + y * y + z * z); }

    // The vector of the same direction that is one unit long, or zero when this one is too short for that.
    Point_152f7e0 GetUnit() const
    {
        const float length = Length();
        if (length > kSmallestLength_152f7e0) {
            const float inverse = 1.0f / length;
            return Point_152f7e0(inverse * x, inverse * y, inverse * z);
        }
        return Point_152f7e0(0.0f, 0.0f, 0.0f);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(Point_152f7e0) == 0xC, "Point_152f7e0 size");

struct Color_152f7e0
{
    Color_152f7e0(float a_r, float a_g, float a_b) : r(a_r), g(a_g), b(a_b) {}

    // The color a part of the way from this one to another.
    Color_152f7e0 Lerp(const Color_152f7e0& a_other, float a_part) const
    {
        return Color_152f7e0((a_other.r - r) * a_part + r, (a_other.g - g) * a_part + g, (a_other.b - b) * a_part + b);
    }

    float r;  // 00
    float g;  // 04
    float b;  // 08
};
static_assert(sizeof(Color_152f7e0) == 0xC, "Color_152f7e0 size");

struct Matrix_152f7e0
{
    float entry[3][3];  // 00
};

class Camera_152f7e0
{
public:
    // Projects a point onto the screen; false when it lies on the plane of the camera.
    bool WorldPtToScreenPt3(const Point_152f7e0& a_point, float& a_x, float& a_y, float& a_z, float a_zeroTolerance) const;  // callee at 0xef0fb0

    // The direction the camera looks in.
    Point_152f7e0 GetForward() const { return Point_152f7e0(rotate.entry[0][0], rotate.entry[1][0], rotate.entry[2][0]); }

    std::uint8_t   unk00[0x7C];  // 00
    Matrix_152f7e0 rotate;       // 7C
    Point_152f7e0  translate;    // A0
};
static_assert(offsetof(Camera_152f7e0, translate) == 0xA0, "Camera_152f7e0::translate offset");

// The light in the scene graph.
struct LightNode_152f7e0
{
    std::uint8_t  unk00[0xA0];  // 000
    Point_152f7e0 translate;    // 0A0
    std::uint8_t  unkAC[0x70];  // 0AC
    Color_152f7e0 diffuse;      // 11C
    Point_152f7e0 radius;       // 128
};
static_assert(offsetof(LightNode_152f7e0, diffuse) == 0x11C, "LightNode_152f7e0::diffuse offset");
static_assert(offsetof(LightNode_152f7e0, radius) == 0x128, "LightNode_152f7e0::radius offset");

struct LensFlare_152f7e0
{
    float fadeDistRadiusScale;  // 00
    float colorInfluence;       // 04
};

struct Light_152f7e0
{
    std::uint8_t       unk00[0x48];  // 000
    LightNode_152f7e0* niLight;      // 048
    std::uint8_t       unk50[0xE8];  // 050
    LensFlare_152f7e0* lensFlareData;  // 138
};
static_assert(offsetof(Light_152f7e0, lensFlareData) == 0x138, "Light_152f7e0::lensFlareData offset");

struct SceneNode_152f7e0
{
    std::uint8_t   unk00[0x200];  // 000
    Light_152f7e0* sunLight;      // 200
};
static_assert(offsetof(SceneNode_152f7e0, sunLight) == 0x200, "SceneNode_152f7e0::sunLight offset");

struct FlareEffect_152f7e0
{
    std::uint8_t          unk000[0x1A8];  // 000
    ImageSpaceShaderParam pixelParam;     // 1A8
    std::uint8_t          unk1E0[0xA8];   // 1E0
    float                 angle;          // 288
    float                 viewDot;        // 28C
};
static_assert(offsetof(FlareEffect_152f7e0, angle) == 0x288, "FlareEffect_152f7e0::angle offset");

extern LensFlare_152f7e0*  g_sunLensFlare_152f7e0;     // data at 0x3435c48
extern SceneNode_152f7e0*  g_shadowSceneNode_152f7e0;  // data at 0x20d68b0
extern Point_152f7e0       g_sunDirection_152f7e0;     // data at 0x3435c70
extern float               g_sunIntensity_152f7e0;     // data at 0x3435c8c
extern float               g_flareIntensity_152f7e0;   // data at 0x20d6da0
extern const Color_152f7e0 g_white_152f7e0;            // data at 0x20cee50
extern Color_152f7e0       g_flareColor_152f7e0;       // data at 0x3435ca0
extern float               g_fadeDistance_152f7e0;     // data at 0x20d6ed0
extern std::uint32_t       g_screenWidth_152f7e0;      // data at 0x33363c4
extern std::uint32_t       g_screenHeight_152f7e0;     // data at 0x33363c8

bool Function152f7e0(FlareEffect_152f7e0* a_effect, const Camera_152f7e0* a_camera, const Light_152f7e0* a_light);  // compared: 0x152f7e0
