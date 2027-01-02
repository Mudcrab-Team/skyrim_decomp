// Source exposure: mixed (the pinned image listing; CrashLogger PDB and community declarations through the included headers).
// Code origin: original reconstruction from the pinned image listing; AutoScrapBuffer and BSSpinLockGuard reused from included headers.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x15954f0 Function15954f0
// Adapted bodies: none
#include "FreeFunction_15954f0.h"

// Drains queued monitor entries into batched packets and transmits them while the monitor is active.
void Function15954f0(Monitor_15954f0* a_self)
{
    AutoScrapBuffer scrap(sizeof(Packet_15954f0), kScratchAlignment);
    Packet_15954f0* const packet = new (scrap.QPtr()) Packet_15954f0();

    while (a_self->running) {
        WaitForSingleObjectEx(a_self->wakeEvent, a_self->useShortWait ? 1000u : 0xFFFFFFFFu, 0);

        while (Entry_15954f0* const entry = a_self->pendingRing.Pop()) {
            packet->entries[packet->uiNumEntries] = *entry;
            ++packet->uiNumEntries;
            a_self->freeRing.Push(entry);
            SetEvent(a_self->freeEvent);
            if (packet->uiNumEntries == Packet_15954f0::kMaxEntries) {
                {
                    BSSpinLockGuard guard(a_self->sendLock);
                    a_self->sender.Send(packet, packet->uiMsgSize);
                }
                new (packet) Packet_15954f0();
            }
        }

        if (packet->uiNumEntries != 0) {
            {
                BSSpinLockGuard guard(a_self->sendLock);
                a_self->sender.Send(packet, packet->uiMsgSize);
            }
            new (packet) Packet_15954f0();
        }
    }
}
