// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1252110 Manager_1252110::~Manager_1252110
// CI hash: 0x1252110 ??1Manager_1252110@@UEAA@XZ
#include "FreeFunction_1252110.h"

// Stop the manager, release its owned members and clear the global instance.
Manager_1252110::~Manager_1252110()
{
    Shutdown_1252110(this);
    delete worker;
    worker = nullptr;
    delete cache;
    cache = nullptr;
}
