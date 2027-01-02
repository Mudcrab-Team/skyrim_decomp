// Source exposure: mixed (the pinned image listing; type names in the pinned image through the included FixedString_1349f30.h).
// Code origin: written from scratch for this repository; uses bnet::impl::FixedString and bnet::impl::StdAllocator from reconstruction/unmapped/support/FixedString_1349f30.h.
// SPDX-License-Identifier: CC0-1.0
// 0x141eb40 Function141eb40
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Adapted bodies: none
#include "FreeFunction_141eb40.h"

// Redacts a quoted token from the payload when logging is active, then emits the formatted log entry.
void Function141eb40(
    void* a_unused,
    std::uint16_t a_arg1,
    std::uint16_t a_arg2,
    std::size_t a_arg3,
    const StringSpan_141eb40* a_span)
{
    (void)a_unused;
    const char* text = a_span->data;
    InlineText_141eb40 redacted;

    if (IsLoggingEnabled_141eb40() && GetLogLevel_141eb40(g_logChannelA_141eb40) > 0) {
        const char* orig = a_span->data;
        const char* found = FindSubstr_141eb40(orig, g_searchKey_141eb40);
        if (found) {
            redacted.append(a_span->data, a_span->size);
            std::ptrdiff_t rel = found - orig;
            const char* base = redacted.data();
            const char* secretStart = base + rel + 8;
            // The redact helper takes an index relative to redacted.data().
            std::size_t offset = static_cast<std::size_t>(secretStart - base);
            const char* secretEnd = FindChar_141eb40(secretStart, 0x22, false);
            std::size_t count = static_cast<std::size_t>(secretEnd - secretStart);

            if (offset >= redacted.length) {
                if (!IsLogSuppressed_141eb40(g_logChannelB_141eb40, 3)) {
                    if (IsLoggingEnabled_141eb40() && GetLogLevel_141eb40(g_logChannelB_141eb40) <= 3) {
                        LogErrPrimary_141eb40(3, g_errFmt_141eb40, g_errArg_141eb40);
                    }
                    if (ShouldEchoLog_141eb40(3, g_logChannelB_141eb40)) {
                        LogErrEcho_141eb40(3, g_errFmt_141eb40, g_errArg_141eb40);
                    }
                }
            } else {
                if (count + offset >= redacted.length) {
                    count = redacted.length - offset;
                }
                if (redacted.heap.capacity() > 0) {
                    std::memset(redacted.heap.data() + offset, 0x2A, count);
                } else {
                    std::memset(redacted.local + offset, 0x2A, count);
                }
            }
            text = redacted.data();
        }
    }

    if (a_arg3 != static_cast<std::size_t>(-1)) {
        if (a_arg3 > 0x200000u) {
            if (!IsLogSuppressed_141eb40(g_logChannelA_141eb40, 1)) {
                if (IsLoggingEnabled_141eb40() && GetLogLevel_141eb40(g_logChannelA_141eb40) <= 1) {
                    const std::size_t len = a_span->size;
                    LogMsgPrimary_141eb40(
                        1,
                        g_fmtLarge_141eb40,
                        a_arg1,
                        a_arg2,
                        static_cast<std::uint32_t>(a_arg3),
                        static_cast<std::uint32_t>(len),
                        text);
                }
                if (ShouldEchoLog_141eb40(1, g_logChannelA_141eb40)) {
                    const std::size_t len = a_span->size;
                    LogMsgEcho_141eb40(
                        1,
                        g_fmtLarge_141eb40,
                        a_arg1,
                        a_arg2,
                        static_cast<std::uint32_t>(a_arg3),
                        static_cast<std::uint32_t>(len),
                        text);
                }
            }
        } else {
            if (!IsLogSuppressed_141eb40(g_logChannelA_141eb40, 1)) {
                if (IsLoggingEnabled_141eb40() && GetLogLevel_141eb40(g_logChannelA_141eb40) <= 1) {
                    const std::size_t len = a_span->size;
                    LogMsgPrimary_141eb40(
                        1,
                        g_fmtSmall_141eb40,
                        a_arg1,
                        a_arg2,
                        static_cast<std::uint32_t>(a_arg3),
                        static_cast<std::uint32_t>(len),
                        text);
                }
                if (ShouldEchoLog_141eb40(1, g_logChannelA_141eb40)) {
                    const std::size_t len = a_span->size;
                    LogMsgEcho_141eb40(
                        1,
                        g_fmtSmall_141eb40,
                        a_arg1,
                        a_arg2,
                        static_cast<std::uint32_t>(a_arg3),
                        static_cast<std::uint32_t>(len),
                        text);
                }
            }
        }
    } else {
        if (!IsLogSuppressed_141eb40(g_logChannelA_141eb40, 1)) {
            if (IsLoggingEnabled_141eb40() && GetLogLevel_141eb40(g_logChannelA_141eb40) <= 1) {
                const std::size_t len = a_span->size;
                LogMsgPrimary_141eb40(
                    1,
                    g_fmtNoLimit_141eb40,
                    a_arg1,
                    a_arg2,
                    static_cast<std::uint32_t>(len),
                    text);
            }
            if (ShouldEchoLog_141eb40(1, g_logChannelA_141eb40)) {
                const std::size_t len = a_span->size;
                LogMsgEcho_141eb40(
                    1,
                    g_fmtNoLimit_141eb40,
                    a_arg1,
                    a_arg2,
                    static_cast<std::uint32_t>(len),
                    text);
            }
        }
    }
}
