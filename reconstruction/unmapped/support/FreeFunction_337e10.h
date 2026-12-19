// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// GetFriendHit: CRASHLOGGER_PDB(59818@2026.10.24)
// Actor337e10, Sink337e10: STANDIN GUESS(low)
// Function163df0, Function1e8460, g_sink31dfb70, g_object3230778, Function337e10_tls_0x600, k_fmt1837ea0, unk00, formType, unk1B, unk70: GUESS(low)
// Adapted bodies: none
#pragma once
#include <cstddef>
#include <cstdint>

struct Actor337e10 {
    std::uint8_t unk00[0x1A];
    std::uint8_t formType;
    std::uint8_t unk1B[0x55];
    std::uint8_t unk70[0x10];
};
static_assert(offsetof(Actor337e10, formType) == 0x1A, "formType sits at 0x1A");
static_assert(offsetof(Actor337e10, unk70) == 0x70, "unk70 sits at 0x70");

struct Sink337e10 {
    // Prints a formatted console line.
    void Print(const char* fmt, ...);  // external
};

// Unnamed accessor returning the friend hit count held by the sub-object.
std::int32_t Function163df0(void* sub);  // 0x163df0
// Unnamed accessor returning a display name.
const char* Function1e8460(void* object);  // 0x1e8460
extern void* g_object3230778;  // 0x3230778
extern Sink337e10* g_sink31dfb70;  // 0x31dfb70
__declspec(thread) extern bool Function337e10_tls_0x600;
extern const char k_fmt1837ea0[];

// Writes the friend hit count of the actor to result.
bool GetFriendHit(Actor337e10* ref, void* param1, void* param2, double* result);  // compared: 0x337e10
