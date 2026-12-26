// Source exposure: mixed (CrashLogger PDB names through GASFnCall_d0c7f0.h; the pinned image listing).
// Code origin: adapted; the paged lookup follows this repository's merged GASFnCall::Arg (thirdparty/scaleform/GASFnCall_d0c7f0.cpp), checked against the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: CC0-1.0
// 0xd2ef70 ValueStackd2ef70::Functiond2ef70
// Adapted bodies: the paged lookup follows this repository's merged GASFnCall::Arg (thirdparty/scaleform/GASFnCall_d0c7f0.cpp), CC0-1.0
#include "ValueStackd2ef70_d2ef70.h"

// Counts down from the index of the top value; depth 0 is the top value itself. Returns null when the depth is larger than that index.
GASValue* ValueStackd2ef70::Functiond2ef70(std::uint32_t a_depth)
{
    const std::uint32_t topIndex = ((numPages - 1) << kPageShift) + static_cast<std::uint32_t>(current - pageStart);
    GASValue* value = nullptr;
    if (a_depth <= topIndex) {
        const std::uint32_t index = topIndex - a_depth;
        value = pages[index >> kPageShift] + (index & kPageMask);
    }
    return value;
}
