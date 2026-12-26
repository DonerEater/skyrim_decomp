// Source exposure: mixed (type names in the pinned image; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// TextRecord_1357f20, Create, text, source, unk50, unk51: GUESS(low) STANDIN; what the members stand for is not known
// EmptyText139e8f0, gGlobalAllocFn: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstdint>
#include <new>

#include "EmptyText139e8f0.h"
#include "FreeFunction_14261c0.h"

// A short text and what is known besides it.
class TextRecord_1357f20
{
public:
    static TextRecord_1357f20* Create();

    EmptyText139e8f0<0x28> text;              // 00
    void*                  source = nullptr;  // 48
    bool                   unk50 = false;     // 50
    bool                   unk51 = false;     // 51
};
static_assert(sizeof(TextRecord_1357f20) == 0x58, "TextRecord_1357f20 size");
