// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12f6190, Platform12f6190, PlatformId12f6190, platform, their enumerators: GUESS(low); the results are sent as the platform of a telemetry event
#pragma once

// The platforms the service library knows, by its own numbers. Which is which is not established.
enum Platform12f6190
{
    kPlatform1 = 1,
    kPlatform2,
    kPlatform3,
    kPlatform4,
    kPlatform5,
    kPlatform6,
    kPlatform7,
    kPlatform8
};

// The number each platform has in telemetry events.
enum PlatformId12f6190 : unsigned
{
    kPlatformId1 = 1,
    kPlatformId2 = 13,
    kPlatformId3 = 8,
    kPlatformId4 = 10,
    kPlatformId5 = 17,
    kPlatformId6 = 7,
    kPlatformId7 = 21,
    kPlatformId8 = 12
};

unsigned Function12f6190(Platform12f6190 platform);  // compared: 0x12f6190
