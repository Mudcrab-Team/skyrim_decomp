// Source exposure: mixed (pinned image listing and community declarations).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x6f6030 ActorProcess::GetLipFileFailed
// Adapted bodies: none
#include "ActorProcess_6f6030.h"

bool ActorProcess::GetLipFileFailed() const
{
    const StateAccess access(high);
    if (!access.Has())
        return false;
    const std::uint32_t state = access.State();
    return state == 0x50000000 || state == 0;
}
