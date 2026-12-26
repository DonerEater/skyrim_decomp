// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: adapted from NarrowText13e4c10::AssignWide in this directory, which does the same for a text that can grow.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x146c150 FixedNarrowText146c150<0x1f>::AssignWide
// CI hash: 0x146c150 ?AssignWide@?$FixedNarrowText146c150@$0BP@@@QEAAXPEB_W_K@Z
// 0x146c960 FixedNarrowText146c150<0x7f>::AssignWide
// CI hash: 0x146c960 ?AssignWide@?$FixedNarrowText146c150@$0HP@@@QEAAXPEB_W_K@Z
// source, narrowLength: GUESS(low)
// Adapted bodies: unmapped/support/NarrowText13e4c10.cpp (this project, CC0-1.0): AssignWide.
#include "FixedNarrowText146c150.h"

// Replaces the text with a_count wide characters, cut off where the room ends. Text that does not convert is logged.
template <std::size_t Capacity>
void FixedNarrowText146c150<Capacity>::AssignWide(const wchar_t* a_text, std::size_t a_count)
{
    this->length = 0;
    this->text[0] = 0;
    if (a_count != 0) {
        const FixedWideSource146c150<Capacity> source(a_text, a_count);
        // NOTE: both conversions get a_count, although the copy in source ends where its room ends.
        const std::size_t narrowLength = ConvertToNarrow(nullptr, 0, source.text, a_count);
        if (narrowLength == static_cast<std::size_t>(-1)) {
            WRITE_ERROR_LOG(g_format1b0d4b0, source.text);
            return;
        }

        // NOTE: the conversion gets the full length as its limit, also when the room is smaller.
        Resize(narrowLength);
        if (ConvertToNarrow(this->text, narrowLength + 1, source.text, a_count) == static_cast<std::size_t>(-1)) {
            WRITE_ERROR_LOG(g_format1b0d4f8, source.text);
        }
    }
}

template void FixedNarrowText146c150<0x1f>::AssignWide(const wchar_t*, std::size_t);
template void FixedNarrowText146c150<0x7f>::AssignWide(const wchar_t*, std::size_t);
