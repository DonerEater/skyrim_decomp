// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: adapted from unmapped/support/WideText12fd9f0.cpp, which converts in the other direction, from multibyte to wide text.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x13e4c10 NarrowText13e4c10<0xff, Parts13e4c10>::AssignWide
// CI hash: 0x13e4c10 ?AssignWide@?$NarrowText13e4c10@$0PP@UParts13e4c10@@@@QEAAXPEB_W_K@Z
// 0x146c680 NarrowText13e4c10<0x7f, Parts146c680>::AssignWide
// CI hash: 0x146c680 ?AssignWide@?$NarrowText13e4c10@$0HP@UParts146c680@@@@QEAAXPEB_W_K@Z
// source, narrowLength: GUESS(low)
// Adapted bodies: unmapped/support/WideText12fd9f0.cpp (this project, CC0-1.0): AssignMultibyte, for the other direction.
#include "NarrowText13e4c10.h"

// Replaces the text with a_count wide characters. Text that does not convert is logged.
template <std::size_t Room, class Parts>
void NarrowText13e4c10<Room, Parts>::AssignWide(const wchar_t* a_text, std::size_t a_count)
{
    Clear();
    if (a_count != 0) {
        const WideSource13e4c10<Room> source(a_text, a_count);
        const std::size_t narrowLength = ConvertToNarrow(nullptr, 0, source.Data(), a_count);
        if (narrowLength == static_cast<std::size_t>(-1)) {
            WRITE_ERROR_LOG(g_format1b0d4b0, source.Data());
            return;
        }

        Resize(narrowLength);
        if (ConvertToNarrow(Data(), narrowLength + 1, source.Data(), a_count) == static_cast<std::size_t>(-1)) {
            WRITE_ERROR_LOG(g_format1b0d4f8, source.Data());
        }
    }
}

template void NarrowText13e4c10<0xff, Parts13e4c10>::AssignWide(const wchar_t*, std::size_t);
template void NarrowText13e4c10<0x7f, Parts146c680>::AssignWide(const wchar_t*, std::size_t);
