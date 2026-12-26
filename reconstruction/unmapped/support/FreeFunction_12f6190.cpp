// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x12f6190 Function12f6190
// CI hash: 0x12f6190 ?Function12f6190@@YAIW4Platform12f6190@@@Z
// Adapted bodies: none.
#include "FreeFunction_12f6190.h"

// Returns the number a platform has in telemetry events. An unknown platform is reported as the first one.
unsigned Function12f6190(Platform12f6190 platform)
{
    switch (platform) {
    case kPlatform1:
        return kPlatformId1;
    case kPlatform2:
        return kPlatformId2;
    case kPlatform3:
        return kPlatformId3;
    case kPlatform4:
        return kPlatformId4;
    case kPlatform5:
        return kPlatformId5;
    case kPlatform6:
        return kPlatformId6;
    case kPlatform7:
        return kPlatformId7;
    case kPlatform8:
        return kPlatformId8;
    default:
        return kPlatformId1;
    }
}
