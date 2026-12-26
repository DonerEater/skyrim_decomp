// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: none.
// 0x1264ae0 Function1264ae0
#include "FreeFunction_1264ae0.h"

#include <algorithm>

// Copies the records in [a_first, a_last) to a_out and returns the end of the copied range.
Record_1264ae0* Function1264ae0(const Record_1264ae0* a_first, const Record_1264ae0* a_last, Record_1264ae0* a_out)
{
    return std::copy(a_first, a_last, a_out);
}
