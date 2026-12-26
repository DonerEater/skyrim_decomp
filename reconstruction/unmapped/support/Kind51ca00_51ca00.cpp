// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x51ca00 Kind51ca00::GetGroup
// CI hash: 0x51ca00 ?GetGroup@Kind51ca00@@QEBAIXZ
// Adapted bodies: none
#include "Kind51ca00_51ca00.h"

// Of the six kinds the two highest are group 2 and kBit08 is group 1. Everything else, also more than one bit at once, is group 0.
std::uint32_t Kind51ca00::GetGroup() const
{
    switch (value) {
    case kBit10:
    case kBit20:
        return 2;
    case kBit08:
        return 1;
    case kBit01:
    case kBit02:
    case kBit04:
        return 0;
    }
    return 0;
}
