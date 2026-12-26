// Source exposure: mixed (a name from the CrashLogger map, through the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x116ec00 Function116ec00
// CI hash: 0x116ec00 ?Function116ec00@@YAXAEBUPooledName116eb60@@II@Z
// Adapted bodies: none.
#include "FreeFunction_116ec00.h"

// Sends a message of a_type with a_value to a menu, when the interface runs.
void Function116ec00(const PooledName116eb60& a_menu, std::uint32_t a_type, std::uint32_t a_value)
{
    AutoMemContext context(kInterfaceMemory116eb60);
    if (g_messageQueue21a05c0) {
        MenuMessageData116eb60* data = g_interfaceNames21a05c8->messageData.Create();
        data->value = a_value;
        g_messageQueue21a05c0->AddMessage(a_menu, a_type, data);
    }
}
