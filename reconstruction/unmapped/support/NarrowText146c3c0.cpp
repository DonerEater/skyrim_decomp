// Source exposure: mixed (declarations of the included merged headers; the pinned image listing).
// Code origin: adapted from NarrowText13e4c10 in unmapped/support/NarrowText13e4c10.cpp of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0), which does the same for texts of two other lengths.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x146c3c0 NarrowText146c3c0::AssignWide
// CI hash: 0x146c3c0 ?AssignWide@NarrowText146c3c0@@QEAAXPEB_W_K@Z
// source, narrowLength: GUESS(low)
// Adapted bodies: AssignWide, from NarrowText13e4c10.cpp of pull request 4603 at b1d25081d4 (same contributor, CC0-1.0)
#include "NarrowText146c3c0.h"

// Replaces the text with a_count wide characters. Text that does not convert is logged.
void NarrowText146c3c0::AssignWide(const wchar_t* a_text, std::size_t a_count)
{
    Clear();
    if (a_count != 0) {
        const WideSource146c3c0 source(a_text, a_count);
        const std::size_t narrowLength = ConvertToNarrow146c3c0(nullptr, 0, source.Data(), a_count);
        if (narrowLength == static_cast<std::size_t>(-1)) {
            WRITE_ERROR_LOG(g_format1b0d4b0, source.Data());
            return;
        }

        Resize(narrowLength);
        if (ConvertToNarrow146c3c0(Data(), narrowLength + 1, source.Data(), a_count) == static_cast<std::size_t>(-1)) {
            WRITE_ERROR_LOG(g_format1b0d4f8, source.Data());
        }
    }
}
