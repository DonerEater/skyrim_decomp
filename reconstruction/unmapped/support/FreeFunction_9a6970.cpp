// Source exposure: binary-analysis (pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x9a6970 Function9a6970
// CI hash: 0x9a6970 ?Function9a6970@@YAXPEBUCallbackParams_9a6970@@@Z
// Adapted bodies: none.
#include "FreeFunction_9a6970.h"

// Formats a status string into g_buf_9a6970 and invokes g_method_9a6970 on the first callback argument if defined.
void Function9a6970(const CallbackParams_9a6970* a_params)
{
    Value_9a6970 target(a_params->args[0]);
    if (!target.IsUndefined()) {
        Value_9a6970 arg;
        FormatString_9a6970(g_buf_9a6970, sizeof(g_buf_9a6970), g_fmt_9a6970, g_str_9a6970, g_val_9a6970);
        arg.SetString(g_buf_9a6970);
        target.Invoke(g_method_9a6970, nullptr, &arg, 1);
    }
}
