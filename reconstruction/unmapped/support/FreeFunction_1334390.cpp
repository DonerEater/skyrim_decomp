// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through FixedText125a110.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1334390 Function1334390
// CI hash: 0x1334390 ?Function1334390@@YAPEAURecord_1334390@@PEBU1@0PEAU1@@Z
// Adapted bodies: none.
#include "FreeFunction_1334390.h"

#include <algorithm>

// Copies the records in [a_first, a_last) to a_out and returns the end of the copied range.
Record_1334390* Function1334390(const Record_1334390* a_first, const Record_1334390* a_last, Record_1334390* a_out)
{
    return std::copy(a_first, a_last, a_out);
}
