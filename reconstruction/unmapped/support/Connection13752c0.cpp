// Source exposure: mixed (this project's unit for 0x1375da0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: none
// 0x13752c0 Connection13752c0::Function13752c0
// CI hash: 0x13752c0 ?Function13752c0@Connection13752c0@@QEAA_KXZ
#include "Connection13752c0.h"

// guess: starts reading the answer unless the request has ended, and gives the error so far.
std::uint64_t Connection13752c0::Function13752c0()
{
    if (state.load(std::memory_order_relaxed) == 2) {
        return 0x200000000000B;
    }
    state = 1;
    if (!unk198) {
        Function05(0x2000000000016);
        return unk08;
    }
    if (!LogFilter_128c360(g_logChannel20d5020, 0)) {
        if (LogConsoleEn_128c380() && LogVerbosity_128c340(g_logChannel20d5020) <= 0) {
            Function1374e30(0, g_text1afade8, unk168->Function0E());
        }
        if (LogSinkEn_128c1a0(0, g_logChannel20d5020)) {
            Function1374e70(0, g_text1afade8, unk168->Function0E());
        }
    }
    if (!WinHttpQueryDataAvailable(request, nullptr)) {
        const std::uint32_t error = GetLastError();
        if (lastError == 0 && error != 0) {
            lastError = error;
            Function1375120();
        }
    }
    return unk08;
}
