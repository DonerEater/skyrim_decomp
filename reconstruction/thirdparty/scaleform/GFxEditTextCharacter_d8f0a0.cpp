// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0xd8f0a0 GFxEditTextCharacter_d8f0a0::Functiond8f0a0
// 0xd917d0 RangeArray_d8f0a0::FindRangeIndex
// Adapted bodies: none.
#include "GFxEditTextCharacter_d8f0a0.h"

// A binary search over the runs.
std::int64_t RangeArray_d8f0a0::FindRangeIndex(std::int64_t a_position) const
{
    std::uint64_t lower = 0;
    std::uint64_t upper = size - 1;
    while (lower < upper && upper != static_cast<std::uint64_t>(-1)) {
        const std::uint64_t middle = (lower + upper) >> 1;
        const int order = entries[middle].CompareTo(a_position);
        if (order == 0) {
            return static_cast<std::int64_t>(middle);
        }
        if (order < 0) {
            lower = middle + 1;
        } else {
            upper = middle - 1;
        }
    }
    if (lower == upper && entries[lower].CompareTo(a_position) == 0) {
        return static_cast<std::int64_t>(lower);
    }
    return -1;
}

// Refreshes the text's flags and format, then tells the layout the time if the text has the focus.
void GFxEditTextCharacter_d8f0a0::Functiond8f0a0(bool a_select)
{
    if ((Slot2F() & 3) && document) {
        document->flags.bit01 = 1;
        State_d8f0a0* const state = GetMovieRoot()->stateBag.GetStateAddRef(3);
        if (state && state->unk18 != 0) {
            flags190 |= 1;
        } else {
            flags190 &= ~1;
        }
        if (state) {
            state->Release();
        }
        FormatHolder_d8f0a0* const holder = reinterpret_cast<FormatHolder_d8f0a0*>(format & ~static_cast<std::uintptr_t>(3));
        Slot75(&holder->format, flags160.IsBit12(), true);
    }
    flagsE8 &= ~0x30000u;
    if (flags160.IsBit14()) {
        flags160.bit14 = 0;
        Functiond8be70(GetMovieRoot());
    }
    if (a_select) {
        Functiond9e210();
        flags160.bit06 = 1;
    } else {
        flags160.bit06 = 0;
    }
    if (document->layout) {
        GFxMovieRoot_d8f0a0* const root = GetMovieRoot();
        TextLayout_d8f0a0* const layout = document->layout;
        if (root->Functiond4b5c0(this) || layout->flags.IsBit05()) {
            layout->Functione50d20(static_cast<double>(root->time) / kTimeScale_d8f0a0);
            if (layout->flags.IsBit00Clear()) {
                root->flags |= kNeedsRedisplay_d8f0a0;
            }
        }
    }
}
