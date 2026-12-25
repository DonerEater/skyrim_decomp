// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x3b4bf0 TESFaction::sub_1403555B0
// CI hash: 0x3b4bf0 ?sub_1403555B0@TESFaction@@QEBA_NH@Z
// Adapted bodies: none.
#include "TESFaction_3b4bf0.h"

// Returns whether the faction flag selected by a_flag is set in flags58.
bool TESFaction::sub_1403555B0(std::int32_t a_flag) const
{
    bool result = false;
    switch (a_flag) {
    case 0:
        result = (flags58 >> 9) & 1;
        break;
    case 1:
        result = (flags58 >> 13) & 1;
        break;
    case 3:
        result = (flags58 >> 8) & 1;
        break;
    case 4:
        result = (flags58 >> 7) & 1;
        break;
    case 2:
        result = (flags58 >> 10) & 1;
        break;
    case 6:
        result = (flags58 >> 16) & 1;
        break;
    default:
        break;
    }
    return result;
}
