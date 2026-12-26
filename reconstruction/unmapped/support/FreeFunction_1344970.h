// Source exposure: mixed (the pinned image listing; CrashLogger PDB names through the included headers).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FixedText1347460, FixedText1347460::Append: declared and labelled in the included header
// Function1344970, Message1344970, Text1344970, code, context, text, length: GUESS(low)
#pragma once

#include "../buffers/FixedText1347460.h"

#include <cstddef>
#include <cstdint>

// The merged text class with the members that build it.
struct Text1344970 : FixedText1347460
{
    Text1344970(const Text1344970& a_other)
    {
        length = 0;
        text[0] = 0;
        Append(a_other.text, a_other.length);
    }
};

struct Message1344970
{
    std::uint32_t code;     // 00
    void*         context;  // 08
    Text1344970   text;     // 10
};
static_assert(offsetof(Message1344970, text) == 0x10, "Message1344970::text offset");

Message1344970* Function1344970(Message1344970* a_place, const Message1344970& a_other);  // compared: 0x1344970
