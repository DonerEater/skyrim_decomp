// Source exposure: mixed (the pinned image listing; the merged header FreeFunction_5f3e70.h; FNV, Fallout 3 and Fallout 4 sibling decompilations, named by the origin check only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/o2-fpfast-reconstruction.json
// 0x598230 ProgressReport598230::Function598230
// CI hash: 0x598230 ?Function598230@ProgressReport598230@@SAXXZ
// 0x598bd0 ProgressReport598230::Function598bd0
// CI hash: 0x598bd0 ?Function598bd0@ProgressReport598230@@SAXXZ
// Adapted bodies: none known. The origin check reports the helpers Max and Min as similar to the sibling bodies below; those files were not opened while drafting and nothing was adapted from them.
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/bsmenu/font.cpp:2686 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00480000_o2.cpp:7509 resembles Max (not opened while drafting; nothing was adapted from it; CC0-1.0).
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_00500000_o2.cpp:29680 resembles Min (not opened while drafting; nothing was adapted from it; CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_140769830.cpp:332 resembles Max (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_141af69c0.cpp:188 resembles Min (found by a comparison after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0).
#include "ProgressReport598230.h"

#include <cmath>

namespace
{
    const void* const kNoHandle = reinterpret_cast<const void*>(-1);

    constexpr std::uint32_t kReportCode17 = 0x17;
    constexpr std::int32_t kState101 = 0x101;
    constexpr std::int32_t kState102 = 0x102;
    constexpr std::int32_t kStateFE = 0xFE;
    constexpr std::int32_t kStateFF = 0xFF;

    // guess: the table never goes above this, so it counts as done
    constexpr float kFullProgress = 95.0f;
    constexpr std::uint32_t kMaxPercent = 100;

    // The larger of two values.
    template <class T>
    inline T Max(T a_left, T a_right)
    {
        return a_left > a_right ? a_left : a_right;
    }

    // The smaller of two values.
    template <class T>
    inline T Min(T a_left, T a_right)
    {
        return a_left < a_right ? a_left : a_right;
    }

    // Keeps a value between two limits.
    template <class T>
    inline T Clamp(T a_value, T a_low, T a_high)
    {
        return Min(Max(a_value, a_low), a_high);
    }
}

// Reports how far the first work is, when that has not gone down since the last report, and 0 in the other known state.
void ProgressReport598230::Function598230()
{
    if (g_handle20b43b8 == kNoHandle) {
        return;
    }
    const std::int32_t state = Function5f3e70(g_mgr32049c0, g_handle20b43b8);
    if (state == kState102) {
        const float progress = g_progressTable31e0138->GetProgress(g_handle20b43b8) * (100.0f / kFullProgress);
        const std::uint32_t percent = Clamp(static_cast<std::uint32_t>(std::floor(progress)), 0u, kMaxPercent);
        if (percent >= g_lastPercent3210fb8) {
            g_lastPercent3210fb8 = percent;
            Report597ee0(kReportCode17, percent);
        }
    } else if (state == kStateFF) {
        Report597ee0(kReportCode17, 0);
    }
}

// Reports how far the second work is, when that has not gone down since the last report, and 0 in the other known state.
void ProgressReport598230::Function598bd0()
{
    if (g_handle20b43c0 == kNoHandle) {
        return;
    }
    const std::int32_t state = Function5f3e70(g_mgr32049c0, g_handle20b43c0);
    if (state == kState101) {
        const float progress = g_progressTable31e0138->GetProgress(g_handle20b43c0) * (100.0f / kFullProgress);
        const std::uint32_t percent = Clamp(static_cast<std::uint32_t>(std::floor(progress)), 0u, kMaxPercent);
        if (percent >= g_lastPercent3210fbc) {
            g_lastPercent3210fbc = percent;
            Report598760(kReportCode17, percent);
        }
    } else if (state == kStateFE) {
        Report598760(kReportCode17, 0);
    }
}
