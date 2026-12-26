// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetEmptyText, SharedText, data: GUESS(low); offsets and sizes are from the listing
// Adapted bodies: none
#pragma once

#include <cstddef>
#include <cstdint>

const char* GetEmptyText();  // callee at 0x17eed0
class SharedText
{
public:
    SharedText(const char* a_text);  // callee at 0xeb1040
    SharedText() : SharedText(GetEmptyText()) {}
    ~SharedText();  // callee at 0x1c69f0

    const char* data;  // 00
};
