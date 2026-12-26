// Source exposure: mixed (the pinned image listing; through the included Objfcc5a0_fcc8a0.h, which states that an earlier draft of it included the DirectXMath header of the Windows SDK; nothing here comes from that header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0xfccb90 Functionfccb90
// Adapted bodies: none
#include "FreeFunction_fccb90.h"

// Reserves a_count vectors at the end of the list as one more entry; null when they do not fit.
__m128* Functionfccb90(Objfcc5a0* a_list, std::uint32_t a_count)
{
    __m128* entry = nullptr;
    const std::uint32_t start = a_list->unk0C;
    const std::uint32_t end = start + a_count;
    if (end <= a_list->unk08 + g_slack20cf6a8) {
        entry = a_list->unk00 + start;
        a_list->unk0C = end;
        ++a_list->unk10;
    }
    return entry;
}
