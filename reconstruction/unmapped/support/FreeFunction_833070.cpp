// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0x833070 Function833070
// Adapted bodies: none
#include "FreeFunction_833070.h"

// Packs four values into one number: the first from bit 16 up, the low byte of the second from bit 8, that of the
// third from bit 1 and that of the fourth from bit 0. The last two are probably flags.
std::uint32_t Function833070(std::uint32_t a_high, std::int32_t a_middle, std::int32_t a_second, std::int32_t a_first)
{
    return (((a_high << 8) | (a_middle & 0xFF)) << 8) | ((a_second & 0xFF) << 1) | (a_first & 0xFF);
}
