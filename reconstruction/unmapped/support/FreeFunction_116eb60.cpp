// Source exposure: mixed (a name from the CrashLogger map; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x116eb60 Function116eb60
// CI hash: 0x116eb60 ?Function116eb60@@YAXAEBUPooledName116eb60@@I_N@Z
// Adapted bodies: none.
#include "FreeFunction_116eb60.h"

// Sends a message of a_type with a_flag to a menu, when the interface runs.
void Function116eb60(const PooledName116eb60& a_menu, std::uint32_t a_type, bool a_flag)
{
    AutoMemContext context(kInterfaceMemory116eb60);
    if (g_messageQueue21a05c0) {
        MenuMessageData116eb60* data = g_interfaceNames21a05c8->messageData.Create();
        data->flag = a_flag;
        g_messageQueue21a05c0->AddMessage(a_menu, a_type, data);
    }
}
