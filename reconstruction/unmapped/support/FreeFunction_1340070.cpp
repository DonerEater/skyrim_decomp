// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: none.
// 0x1340070 Function1340070
#include "FreeFunction_1340070.h"

// Translates a platform error code or HTTP status into a service result code, logging unexpected sub-500 statuses.
std::uint64_t Function1340070(std::int32_t a_httpStatus, std::int32_t a_platformCode, const void* a_context)
{
    switch (a_platformCode) {
    case 0x1389:
    case 0x186A2:
    case 0x186A3:
    case 0x186B2:
        return 0x0002000000000005ULL;
    case 0x186B4:
    case 0x186C3:
        return 0x0002000000000003ULL;
    default:
        break;
    }

    const std::uint64_t mapped = LookupStatus_1341550(a_httpStatus);
    if (mapped != 0xBADF00D0BADF00D0ULL) {
        return mapped;
    }

    if (a_httpStatus < 500) {
        if (!LogDisabled_128c360(g_logChannel_20d5040, 1)) {
            if (LogEnabledA_128c380() && GetLogLevel_128c340(g_logChannel_20d5040) <= 1) {
                LogA_12d7c70(1, g_fmt_1af0d60, a_httpStatus, a_platformCode);
            }
            if (LogEnabledB_128c1a0(1, g_logChannel_20d5040)) {
                LogB_12d7cb0(1, g_fmt_1af0d60, a_httpStatus, a_platformCode);
            }
        }
    }

    return Fallback_1341ed0(a_httpStatus, a_platformCode, a_context);
}
