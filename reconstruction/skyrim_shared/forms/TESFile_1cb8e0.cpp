// Source exposure: mixed (community headers; the pinned image listing; the function's own float constants).
// Code origin: original reconstruction from the pinned image listing; names and prototypes as labelled below
// 0x1cb8e0 TESFile::IsHigherVersionThanSupported
// Adapted bodies: none
#include "TESFile_1cb8e0.h"

#include <intrin.h>

// kVersionLimit, kVersionShown: GUESS(low) OBSERVED; the version bound for the check and the number shown in the warning
static const float kVersionLimit = 1.7101f;
static const float kVersionShown = 1.71f;

// Checks whether the file header version exceeds the supported version and formats a warning.
bool TESFile::IsHigherVersionThanSupported() const
{
    if (!(version <= kVersionLimit)) {
        // atomic counter: shared warning-suppression counter modified with interlocked ops
        _InterlockedDecrement(&g_warningSuppressionCount);
        if (g_warningSuppressionCount < 0) {
            g_warningSuppressionCount = 0;
        }

        char message[260];
        FormatWarningMessage(message, sizeof(message), g_higherVersionFormat, fileName, static_cast<double>(version), kVersionShown);

        // atomic counter: restore shared warning-suppression counter after formatting
        _InterlockedIncrement(&g_warningSuppressionCount);
        if (g_warningSuppressionCount < 0) {
            g_warningSuppressionCount = 0;
        }

        return true;
    }

    return false;
}
