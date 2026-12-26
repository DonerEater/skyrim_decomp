// Source exposure: mixed (CrashLogger PDB names; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x6655d0 Visitor6655d0::Visit
// CI hash: 0x6655d0 ?Visit@Visitor6655d0@@QEAAIAEBQEBDIII@Z
// Adapted bodies: none
#include "Visitor6655d0_6655d0.h"

// Saves the name, the kind and the value of a statistic; returns 1, so that the visit goes on.
std::uint32_t Visitor6655d0::Visit(const char* const& a_name, std::uint32_t, std::uint32_t a_kind, std::uint32_t a_value)
{
    buffer->SaveString639b90(a_name, 0);
    std::uint8_t kind = static_cast<std::uint8_t>(a_kind);
    buffer->SaveDataEndian(&kind, sizeof(kind), 1, 0);
    buffer->SaveDataEndian(&a_value, sizeof(a_value), 4, 0);
    return 1;
}
