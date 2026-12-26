// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the lock state stand-in follows reconstruction/bshavok/hkReferencedObject.cpp (marked MIT for its community declarations; the lock state is original there), whose 0xaa2ab0 sets the same member.
// SPDX-License-Identifier: CC0-1.0
// FreeFunction_aa2ad0: GUESS(low)
// LockState: STANDIN GUESS(low); a partial form of the declaration in bshavok/hkReferencedObject.cpp, a source file that cannot be included
// unknown00, value, g_lockState: GUESS(low); as in bshavok/hkReferencedObject.cpp
#pragma once

#include <cstddef>
#include <cstdint>

// The shared lock state; only the part up to the value is declared.
struct LockState
{
    std::uint8_t  unknown00[0x10];  // 00
    std::uint32_t value;            // 10
};
static_assert(offsetof(LockState, value) == 0x10, "LockState::value offset");

extern LockState* g_lockState;  // rva: 0x325a808

// Returns the value member of the lock state.
std::uint32_t FreeFunction_aa2ad0();  // compared: 0xaa2ad0
