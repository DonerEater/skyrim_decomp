// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x596ba0 Function596ba0
#include "FreeFunction_596ba0.h"

#include <cstdint>

// Dispatches a platform operation code and notifies the active client if a handler returns -1.
bool Function596ba0(std::uint32_t a_op, void* a_arg)
{
    std::int64_t result = 0;
    switch (a_op) {
    case 0x0A: {
        ContentKey_596ba0 key;
        if (ReadKey_596ba0(a_arg, &key)) {
            result = HandleA_596ba0(key);
        } else {
            return true;
        }
        break;
    }
    case 0x1F:
        result = HandleF_596ba0(a_arg);
        break;
    case 0x0B:
        g_flag_596ba0 = true;
        return true;
    case 0x1C:
        g_flag_596ba0 = true;
        return true;
    case 0x1E:
        g_flag_596ba0 = true;
        return true;
    case 0x1B:
        result = HandleB_596ba0(a_arg);
        break;
    case 0x1D:
        result = HandleD_596ba0(a_arg);
        break;
    default:
        return false;
    }

    if (result == -1 && g_client_596ba0 != nullptr) {
        NotifyClient_596ba0(g_client_596ba0, 2);
    }
    return true;
}
