// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// FlaggedList_823510, FlaggedItem_823510, ItemPlace_823510: declared in the included header, labelled there
// FirstWithFlags823560, a_list, a_flags: GUESS(low)
#pragma once

#include "FlaggedList_823510.h"

// The first item that has one of the given flags, or null. The same search as FlaggedList_823510::FindByFlags, which the
// merged unit compiles as a function of its own; the function compared here has the search in its own body.
inline FlaggedItem_823510* FirstWithFlags823560(const FlaggedList_823510& a_list, std::uint32_t a_flags)
{
    if ((a_list.allFlags & a_flags) == 0) {
        return nullptr;
    }
    for (ItemPlace_823510 place = a_list.begin(); place != a_list.end(); ++place) {
        if (((*place)->flags28 & a_flags) != 0) {
            return *place;
        }
    }
    return nullptr;
}
