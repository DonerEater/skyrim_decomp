// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x581ba0 Function581ba0
// Adapted bodies: none
// Function581ba0, Arg_581ba0, g_flag_581ba0, Helper_623d90, Helper_623d80, Helper_95b0d0, Helper_581b00: GUESS(low) STANDIN
#include "FreeFunction_581ba0.h"

// Dispatches command codes 0x22 through 0x25 to toggle or query corresponding state flags.
void Function581ba0(std::uint32_t cmd, Arg_581ba0* arg)
{
    switch (cmd) {
    case 0x22u:
        Helper_581b00(g_flag_581ba0, 0x11u);
        break;
    case 0x23u:
        g_flag_581ba0 = (*arg->ptr != 0) ? 1u : 0u;
        Helper_95b0d0(g_flag_581ba0 != 0);
        Helper_581b00(g_flag_581ba0, 0x11u);
        break;
    case 0x24u:
        Helper_581b00(Helper_623d80(), 0x12u);
        break;
    case 0x25u:
        Helper_623d90(*arg->ptr != 0);
        Helper_581b00(Helper_623d80(), 0x12u);
        break;
    default:
        break;
    }
}
