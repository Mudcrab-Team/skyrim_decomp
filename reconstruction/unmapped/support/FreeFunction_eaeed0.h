// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// Functioneaeed0, Functioneaeed0State, unk00, unk24, unk28, handle: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) std::int32_t __stdcall GetFileSize(void* handle, unsigned long* high);

struct Functioneaeed0State {
    std::uint8_t unk00[0x24];
    std::uint32_t unk24;
    std::uint8_t unk28[0x8];
    void* handle;
};
static_assert(offsetof(Functioneaeed0State, unk24) == 0x24, "unk24 sits at 0x24");
static_assert(offsetof(Functioneaeed0State, handle) == 0x30, "handle sits at 0x30");

// Calls the imported file-position query on handle and sets unk24 on success.
std::int32_t Functioneaeed0(Functioneaeed0State* self, unsigned long* high);  // compared: 0xeaeed0
