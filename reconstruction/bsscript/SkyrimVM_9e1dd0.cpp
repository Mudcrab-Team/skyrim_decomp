// Source exposure: mixed (pinned image listing and labelled declarations).
// Code origin: original reconstruction; names and declarations as labelled.
// 0x9e1dd0 SkyrimVM::LogUpdateRegistrations
// Adapted bodies: Visit from the project's UpdateRegistrationList::PrintIntervals draft (SkyrimVM_9ea820.cpp).
#include "SkyrimVM_9e1dd0.h"

// Report the real-time and game-time update queues under their shared lock.
void SkyrimVM::LogUpdateRegistrations()
{
    UpdateLogVisitor realTime(impl, false);
    UpdateLogVisitor gameTime(impl, true);
    UpdateLockGuard lock(queuedOnUpdateEventLock);

    impl->Trace("Objects registered for real-time updates:", 0);
    queuedOnUpdateEvents.Visit(realTime);
    impl->Trace("Objects registered for game-time updates:", 0);
    queuedOnUpdateGameEvents.Visit(gameTime);
}

// Print the interval and handle description for each registration.
void UpdateRegistrationList::Visit(const UpdateLogVisitor& report) const
{
    if (size == 0) {
        return;
    }

    auto it = entries;
    const auto end = it + size;
    if (it == end) {
        return;
    }
    do {
        if (*it) {
            FixedString description;
            report.policy->FormatHandle((*it)->handle, description);
            char line[1024];
            if (report.gameTime) {
                FormatInterval(line, sizeof(line), g_hoursFormat, description.text,
                    static_cast<double>(static_cast<float>((*it)->interval) * 0.024f));
            } else {
                FormatInterval(line, sizeof(line), g_secondsFormat, description.text,
                    static_cast<double>(static_cast<float>((*it)->interval) * 0.001f));
            }
            report.vm->Trace(line, 0);
        }
        ++it;
    } while (it != end);
}
