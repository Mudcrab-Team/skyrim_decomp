// Source exposure: mixed (CrashLogger PDB names and layouts; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetWithinDistance: CRASHLOGGER_PDB(59818@2026.10.24)
// Ref330320: STANDIN CRASHLOGGER_PDB(59818@2026.10.24)
// Ref330320::Function2f41e0, g_fmt1836d40, unk00: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstdint>

struct Ref330320 {
public:
    // Unnamed accessor returning the squared distance to another reference.
    float Function2f41e0(Ref330320* other, bool flag, std::int32_t arg);  // 0x2f41e0
    std::uint8_t unk00[0xA0];
};

// Console format string for the condition result.
extern const char g_fmt1836d40[];  // 0x1836d40

// Reports 1.0 when the two references are closer than the given distance.
bool GetWithinDistance(Ref330320* ref, Ref330320* other, std::uint64_t distance, double* result);  // compared: 0x330320
