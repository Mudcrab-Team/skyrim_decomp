// Source exposure: mixed (CrashLogger PDB declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// BSTreadTransfInterpolator: GUESS(low); the class is the placeholder owner
// BSTreadTransfInterpolator::Update1: CRASHLOGGER_PDB(59818@2026.10.24)
// KeyType, NiFloatData: CRASHLOGGER_PDB(59818@2026.10.24)
// m_lastTime, m_lastValue, m_delta, m_lastIndex, spLerpData: GUESS(low); member offsets read from the listing
// InterpolateKey: GUESS(low); the call target has no name in any permitted source, so the prototype follows the call site
#pragma once

#include <cstddef>
#include <cstdint>

struct NiFloatKey;

enum class KeyType : int
{
    kNoInterp = 0,
    kLink = 1,
    kBez = 2,
    kGradient = 3,
    kEuler = 4,
    kStrip = 5,
    kTotal = 6,
};

// NiFloatData: numKeys, keys, type and keySize sit at the offsets the listing reads.
struct NiFloatData
{
    std::uint8_t unk00[0x10];
    std::uint32_t numKeys;   // 0x10
    std::uint32_t pad14;
    NiFloatKey* keys;        // 0x18
    KeyType type;            // 0x20
    std::uint8_t keySize;    // 0x24
};
static_assert(offsetof(NiFloatData, numKeys) == 0x10, "numKeys offset");
static_assert(offsetof(NiFloatData, keys) == 0x18, "keys offset");
static_assert(offsetof(NiFloatData, type) == 0x20, "type offset");
static_assert(offsetof(NiFloatData, keySize) == 0x24, "keySize offset");

// The call site puts the time in XMM0, the keys in RDX, the key type in R8D, the key count in R9D,
// &index in the first stack slot and the key size byte in the second one.
float InterpolateKey(float a_time, NiFloatKey* a_keys, KeyType a_type, std::uint32_t a_numKeys,
                     std::uint32_t& a_index, std::uint8_t a_stride);

class BSTreadTransfInterpolator
{
public:
    bool Update1(float a_time);

    std::uint8_t unk00[0x10];    // 0x00
    float m_lastTime;           // 0x10
    std::uint8_t unk14[0x10];    // 0x14
    float m_lastValue;          // 0x24
    float m_delta;              // 0x28
    std::uint32_t m_lastIndex;  // 0x2C
    NiFloatData* spLerpData;    // 0x30
};
static_assert(offsetof(BSTreadTransfInterpolator, m_lastTime) == 0x10, "last time offset");
static_assert(offsetof(BSTreadTransfInterpolator, m_lastValue) == 0x24, "last value offset");
static_assert(offsetof(BSTreadTransfInterpolator, m_delta) == 0x28, "delta offset");
static_assert(offsetof(BSTreadTransfInterpolator, m_lastIndex) == 0x2C, "last index offset");
static_assert(offsetof(BSTreadTransfInterpolator, spLerpData) == 0x30, "lerp data offset");
