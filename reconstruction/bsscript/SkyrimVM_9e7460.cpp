// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e7460 UpdateLogVisitor::LogSchedule
// Adapted bodies: none
#include "SkyrimVM_9e7460.h"

std::uint32_t UpdateLogVisitor::LogSchedule(ScheduledUpdate* const& a_update)
{
    if (!a_update) {
        return 1;
    }

    HandleName name;
    handles->Describe(a_update->handle, name);
    char message[1024];
    if (gameTime) {
        const auto hours = static_cast<float>(a_update->interval) * 0.024f;
        FormatSchedule(message, sizeof(message), g_hoursFormat, name.text, static_cast<double>(hours));
    } else {
        const auto seconds = static_cast<float>(a_update->interval) * 0.001f;
        FormatSchedule(message, sizeof(message), g_secondsFormat, name.text, static_cast<double>(seconds));
    }
    log->Post(message, 0);
    return 1;
}
