// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe3ca90 Functione3ca90
// Adapted bodies: none
#include "FreeFunction_e3ca90.h"

// Appends a terminating null character and default format run to a_self when missing.
void Functione3ca90(
    Paragraph_e3ca90* a_self,
    Allocator_e3ca90* a_alloc,
    const Format_e3ca90* a_defaultFormat)
{
    if (a_self->HasTermNull()) {
        return;
    }

    std::size_t len = a_self->GetLength();
    std::uint16_t* dst = InsertSpace_e3ca90_e3df90(a_self, a_alloc, len, 1);
    ExpandRange_e3ca90_e3e690(&a_self->formatRuns20, len, 1);
    ++a_self->modCounter44;
    if (dst) {
        *dst = 0;
        if (a_self->formatRuns20.size08 == 0 && a_defaultFormat) {
            FormatPtr_e3ca90 fmt(AllocFormat_e3ca90_dfe290(a_alloc, a_defaultFormat));
            RangeData_e3ca90 range(len, 1, fmt);
            SetRange_e3ca90_e45670(&a_self->formatRuns20, &range);
        }
    }
}
