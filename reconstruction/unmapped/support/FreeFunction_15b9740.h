// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// WSAData15b9740: STANDIN GUESS(low)
// unk00, WSAStartup15b9740, Function15b9740: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

struct WSAData15b9740 {
    std::uint8_t unk00[0x198];
};

extern "C" __declspec(dllimport) int __stdcall WSAStartup15b9740(std::uint16_t versionRequested, WSAData15b9740* wsaData);

// Initializes Winsock version 2.2 into a stack buffer.
int Function15b9740();  // compared: 0x15b9740
