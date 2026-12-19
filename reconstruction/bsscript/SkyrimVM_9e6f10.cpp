// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// 0x9e6f10 WaitSaveVisitor::WriteWait
// Adapted bodies: none
#include "SkyrimVM_9e6f10.h"

#include <cmath>

std::uint32_t WaitSaveVisitor::WriteWait(const WaitEntry& a_entry)
{
    std::uint8_t result = ok;
    if (result != 0) {
        const auto deadline = a_entry.deadline;
        const auto now = currentTime;
        auto offset = static_cast<std::int32_t>(deadline - now);
        if (maximumOffset != 0 && static_cast<std::uint32_t>(std::abs(offset)) > maximumOffset) {
            char message[1024];
            FormatWaitDiagnostic(message, sizeof(message), g_waitOffsetWarning,
                a_entry.stackID, deadline, now, offset);
            log->Post(message, 1);
            offset = 1000;
        }

        result = ok = (ok = storage->WriteOffset(offset) == 0) &&
                       storage->WriteStackID(a_entry.stackID) == 0;
    }
    return result != 0;
}
