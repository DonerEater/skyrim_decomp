// Source exposure: binary-analysis (the pinned image listing).
// Code origin: adapted from the matched 0x5fe960 (reconstruction/unmapped/support/FreeFunction_5fe960.cpp), which reads a block of a given size the same way; the value sizes are read from the listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: ReadBlock, from the matched 0x5fe960 (reconstruction/unmapped/support/FreeFunction_5fe960.cpp, CC0-1.0)
// ReadBlock, ReadValue, a_target, a_size, a_value, a_cursor, a_remaining, hasEnough: GUESS(low); take bytes or one plain value from the front of a byte buffer
#pragma once

#include <cstdint>

// Reads one plain value from the front of a byte buffer.
template <class T>
bool ReadValue(T* a_value, const std::uint8_t** a_cursor, std::uint64_t* a_remaining);  // compared: 0x5ff150, 0x5ff170
