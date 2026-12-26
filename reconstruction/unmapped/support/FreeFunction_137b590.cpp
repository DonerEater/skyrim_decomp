// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x137b590 Derived_137b590::Function137b590
// CI hash: 0x137b590 ?Function137b590@Derived_137b590@@UEAA_KPEAX_K@Z
// Adapted bodies: none.
#include "FreeFunction_137b590.h"

// Executes a timed operation with cancellation check and optional diagnostic logging.
std::uint64_t Derived_137b590::Function137b590(void* a_arg1, std::uint64_t a_arg2)
{
    TimerScope_137b590 scope(&timer60, 0, a_arg2);

    if (IsCancelled() != 0) {
        constexpr std::uint64_t kCancelled = 0x2000000000016ULL;
        OnCancelled(kCancelled);
        return kCancelled;
    }

    unk38 = a_arg1;
    unk40 = a_arg2;

    if (!LogFilter_137b590(g_logChannel_137b590, 0)) {
        if (LogConsoleEn_137b590() && LogVerbosity_137b590(g_logChannel_137b590) <= 0) {
            const std::uint64_t v48 = unk48;
            const std::uint64_t v50 = unk50;
            LogConsole_137b590(0, g_fmt_137b590, GetName(), a_arg2, v50, v48);
        }
        if (LogSinkEn_137b590(0, g_logChannel_137b590)) {
            const std::uint64_t v48 = unk48;
            const std::uint64_t v50 = unk50;
            LogSink_137b590(0, g_fmt_137b590, GetName(), a_arg2, v50, v48);
        }
    }

    return Start();
}
