// Source exposure: mixed (pinned image listing and community declarations).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e7290 UpdateSaveVisitor::WriteUpdate
// Adapted bodies: none
#include "SkyrimVM_9e7290.h"

std::uint32_t UpdateSaveVisitor::WriteUpdate(UpdateSchedule* const& a_update)
{
    std::uint8_t written;
    if (!ok || !a_update) {
        ok = false;
        written = false;
    } else {
        ok = true;

        ok = storage->WriteFlag(a_update->single != 0);
        auto offset = static_cast<std::int32_t>(a_update->deadline - currentTime);
        if (maximumOffset && static_cast<std::uint32_t>(std::abs(offset)) > maximumOffset) {
            HandleName name;
            auto* policy = vm->GetObjectHandlePolicy();
            const auto* update = a_update;
            policy->ConvertHandleToString(update->handle, name);
            char message[1024];
            FormatDiagnostic(message, sizeof(message), g_updateOffsetWarning,
                name.text, a_update->deadline, currentTime, offset);
            vm->Post(message, 1);
            offset = 1000;
        }

        const auto writeHandle = [&] {
            ok = true;
            const auto* update = a_update;
            return handles->WriteHandle(storage, update->handle);
        };
        written = ok && storage->WriteOffset(offset) == 0 &&
            (ok = true, storage->WriteInterval(a_update->interval) == 0) &&
            writeHandle();
        ok = written;
    }
    return written;
}
