// Source exposure: mixed (the pinned image listing; sibling sources through AutoMemContext.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x63e3f0 Function63e3f0
// CI hash: 0x63e3f0 ?Function63e3f0@@YAXXZ
// Adapted bodies: none.
#include "FreeFunction_63e3f0.h"

// The allocation context the tasks are queued under.
static constexpr std::uint32_t kTaskContext63e3f0 = 8;

// Queues the nine shared tasks.
void Function63e3f0()
{
    AutoMemContext context(kTaskContext63e3f0);
    g_ioManager331f570->QueueTask(g_task31a4fb0);
    g_ioManager331f570->QueueTask(g_task219dee8);
    g_ioManager331f570->QueueTask(g_task31fd0e8);
    g_ioManager331f570->QueueTask(g_task31eeb80);
    g_ioManager331f570->QueueTask(g_task31f4e38);
    g_ioManager331f570->QueueTask(g_task31e1180);
    g_ioManager331f570->QueueTask(g_task32045f0);
    g_ioManager331f570->QueueTask(g_task31a4300);
    g_ioManager331f570->QueueTask(g_task32035e8);
}
