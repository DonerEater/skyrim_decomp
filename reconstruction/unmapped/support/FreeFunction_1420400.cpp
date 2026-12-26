// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1420400 Self_1420400::Function1420400
#include "FreeFunction_1420400.h"

// Packs a 5-byte big-endian command packet, emits optional diagnostic logs, and sends the buffer.
Ret_1420400 Self_1420400::Function1420400(std::uint16_t a_val1, std::uint16_t a_val2, void* a_arg4, void* a_arg5)
{
    std::uint8_t buf[5];
    buf[0] = 1u;
    const std::uint16_t net1 = Swap16_146e810(a_val1);
    std::memcpy(&buf[1], &net1, sizeof(net1));
    const std::uint16_t net2 = Swap16_146e810(a_val2);
    std::memcpy(&buf[3], &net2, sizeof(net2));

    if (!LogDisabled_128c360(g_logChannel_20d5020, 1)) {
        if (LogEnabledA_128c380() && GetLogLevel_128c340(g_logChannel_20d5020) <= 1) {
            LogA_12f8170(1, g_fmt_1b12ea0, a_val1, a_val2);
        }
        if (LogEnabledB_128c1a0(1, g_logChannel_20d5020)) {
            LogB_12f81e0(1, g_fmt_1b12ea0, a_val1, a_val2);
        }
    }

    const Span_1420400 span{ buf, sizeof(buf) };
    return Send_14189c0(span, a_arg4, a_arg5);
}
