// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through FixedText125a110.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1334390, Text_1334390, Clear, Record_1334390, first, second, a_other, a_first, a_last, a_out: GUESS(low)
// FixedText125a110, Append, length, text: from the included header, labelled there
#pragma once

#include "../buffers/FixedText125a110.h"

#include <cstddef>

// The merged fixed text with an assignment.
struct Text_1334390 : FixedText125a110
{
    Text_1334390& operator=(const Text_1334390& a_other)
    {
        Clear();
        Append(a_other.text, a_other.length);
        return *this;
    }

    void Clear()
    {
        length = 0;
        text[0] = 0;
    }
};
static_assert(sizeof(Text_1334390) == 0xD8, "Text_1334390 size");

struct Record_1334390
{
    Text_1334390 first;   // 00
    Text_1334390 second;  // D8
};
static_assert(sizeof(Record_1334390) == 0x1B0, "Record_1334390 size");

Record_1334390* Function1334390(const Record_1334390* a_first, const Record_1334390* a_last, Record_1334390* a_out);  // compared: 0x1334390
