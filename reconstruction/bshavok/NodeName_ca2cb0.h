// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CompareText, NodeName, Get, text: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

std::int32_t CompareText(const char* a_first, const char* a_second);  // callee at 0xaa5930
struct NodeName
{
    const char* Get() const { return reinterpret_cast<const char*>(reinterpret_cast<std::uintptr_t>(text) & ~static_cast<std::uintptr_t>(1)); }

    const char* text;  // 00
};
