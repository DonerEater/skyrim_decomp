// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x112ebf0 HkpObj_112ebf0::PushTaggedUInt32
// Adapted bodies: none
#include "HkpObj_112ebf0.h"

// Writes a 32-bit value and its trailing opcode byte into the reverse-growing buffer.
void HkpObj_112ebf0::PushTaggedUInt32(std::uint32_t a_tag, std::uint32_t a_value)
{
    PushByte(static_cast<std::uint8_t>(a_value));
    PushByte(static_cast<std::uint8_t>(a_value >> 8));
    PushByte(static_cast<std::uint8_t>(a_value >> 16));
    PushByte(static_cast<std::uint8_t>(a_value >> 24));
    PushByte(static_cast<std::uint8_t>(a_tag));
}
