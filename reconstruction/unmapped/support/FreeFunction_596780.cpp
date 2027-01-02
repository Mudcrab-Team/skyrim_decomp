// Source exposure: mixed (the pinned image listing; the merged headers FreeFunction_5f3e70.h, ProgressReport598230.h, FreeFunction_597720.h, FreeFunction_597d50.h, FreeFunction_15bb460.h, Content125ac80.h, labelled there).
// Code origin: original reconstruction written from the pinned image listing; the cancel-and-free loop follows FreeFunction_597720.cpp and the progress-reporting helpers follow ProgressReport598230.cpp (both this project, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-root-includes.json
// 0x596780 Function596780
// Adapted bodies: the array cancellation/free loop after FreeFunction_597720.cpp and the two progress-reporting blocks after ProgressReport598230.cpp (this project, CC0-1.0).
#include "FreeFunction_596780.h"

#include <cmath>
#include <vector>

namespace
{
const void* const        kNoHandle = reinterpret_cast<const void*>(-1);
constexpr std::uint32_t  kEventProgress = 4;
constexpr std::uint32_t  kReportCode17 = 0x17;
constexpr std::int32_t   kState101 = 0x101;
constexpr std::int32_t   kState102 = 0x102;
constexpr std::int32_t   kStateFE = 0xFE;
constexpr std::int32_t   kStateFF = 0xFF;
constexpr float          kFullProgress = 95.0f;
constexpr std::uint32_t  kMaxPercent = 100;

// Returns the larger of two values.
template <class T>
inline T Max_596780(T a_left, T a_right)
{
    return a_left > a_right ? a_left : a_right;
}

// Returns the smaller of two values.
template <class T>
inline T Min_596780(T a_left, T a_right)
{
    return a_left < a_right ? a_left : a_right;
}

// Clamps a_value to [a_low, a_high].
template <class T>
inline T Clamp_596780(T a_value, T a_low, T a_high)
{
    return Min_596780(Max_596780(a_value, a_low), a_high);
}
}  // namespace

// Cancels pending and active requests when reset is flagged, then polls and reports progress updates.
void Function596780()
{
    if (g_pendingReset_3210fc4) {
        g_pendingReset_3210fc4 = false;

        if (PendingNode_596780* node = g_pendingHead_3210eb8) {
            do {
                PendingNode_596780* const next = node->next;
                delete node;
                node = next;
            } while (node);
            g_pendingHead_3210eb8 = nullptr;
        }

        for (std::uint32_t i = 0; i < g_entries_3210ed0.count; ++i) {
            Entry_596780& entry = g_entries_3210ed0.data[i];
            if (entry.handle10 != kNoHandle) {
                CancelHandle_5f6ab0(g_mgr_32049c0, entry.handle10);
                entry.handle10 = kNoHandle;
            }
        }

        if (g_handle_3210ef8 != kNoHandle) {
            CancelHandle_5f6ab0(g_mgr_32049c0, g_handle_3210ef8);
            g_handle_3210ef8 = kNoHandle;
        }

        if (Entry_596780* ptr = g_entries_3210ed0.data) {
            if (const std::uint32_t count = g_entries_3210ed0.count) {
                std::size_t n = count;
                do {
                    ptr->~Entry_596780();
                    ++ptr;
                } while (--n != 0);
            }
            FreeArray_ce0ed0(&g_entries_3210ed0);
            g_entries_3210ed0.count = 0;
        }

        if (g_handle_20b43b8 != kNoHandle) {
            CancelHandle_5f6ab0(g_mgr_32049c0, g_handle_20b43b8);
            g_handle_20b43b8 = kNoHandle;
        }
        ClearWork1_597d50();

        if (g_handle_20b43c0 != kNoHandle) {
            CancelHandle_5f6ab0(g_mgr_32049c0, g_handle_20b43c0);
            g_handle_20b43c0 = kNoHandle;
        }
        ClearWork2_5985d0();
    }

    for (std::uint32_t i = 0; i < g_entries_3210ed0.count; ++i) {
        Entry_596780&       entry = g_entries_3210ed0.data[i];
        const float         progress = g_progressTable_31e0138->GetProgress(entry.handle10) * (100.0f / kFullProgress);
        const std::uint32_t percent = Clamp_596780(static_cast<std::uint32_t>(std::floor(progress)), 0u, kMaxPercent);
        if (percent >= entry.lastPercent) {
            entry.lastPercent = percent;

            std::vector<EventArg_596780> args;
            EventArg_596780              percentArg;
            percentArg.uintValue = percent;
            args.push_back(percentArg);

            EventArg_596780 textArg;
            textArg.strValue = entry.str00.c_str();
            args.push_back(textArg);

            DispatchEvent_15bb460(kEventProgress, &args, 0);
        }
    }

    if (g_handle_20b43b8 != kNoHandle) {
        const std::int32_t state = Function5f3e70(g_mgr_32049c0, g_handle_20b43b8);
        if (state == kState102) {
            const float         progress = g_progressTable_31e0138->GetProgress(g_handle_20b43b8) * (100.0f / kFullProgress);
            const std::uint32_t percent = Clamp_596780(static_cast<std::uint32_t>(std::floor(progress)), 0u, kMaxPercent);
            if (percent >= g_lastPercent_3210fb8) {
                g_lastPercent_3210fb8 = percent;
                Report597ee0(kReportCode17, percent);
            }
        } else if (state == kStateFF) {
            Report597ee0(kReportCode17, 0);
        }
    }

    if (g_handle_20b43c0 != kNoHandle) {
        const std::int32_t state = Function5f3e70(g_mgr_32049c0, g_handle_20b43c0);
        if (state == kState101) {
            const float         progress = g_progressTable_31e0138->GetProgress(g_handle_20b43c0) * (100.0f / kFullProgress);
            const std::uint32_t percent = Clamp_596780(static_cast<std::uint32_t>(std::floor(progress)), 0u, kMaxPercent);
            if (percent >= g_lastPercent_3210fbc) {
                g_lastPercent_3210fbc = percent;
                Report598760(kReportCode17, percent);
            }
        } else if (state == kStateFE) {
            Report598760(kReportCode17, 0);
        }
    }
}
