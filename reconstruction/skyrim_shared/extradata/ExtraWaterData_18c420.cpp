// Source exposure: mixed (the executable's run-time type information; community declarations; CrashLogger PDB names; the pinned image listing)
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x18c420 ExtraWaterData::IsNotEqual
// CI hash: 0x18c420 ?IsNotEqual@ExtraWaterData@@UEBA_NPEBVBSExtraData@@@Z
// Adapted bodies: none
// lhs, rhs, notEqual, i, action, other: GUESS(low)
#include "ExtraWaterData_18c420.h"

#include <cstring>

// Tells whether two records of the water around a reference differ in the currents that act there.
bool ExtraWaterData::IsNotEqual(const BSExtraData* a_rhs) const
{
    const BSCurrent::ActionArray* lhs = currentArray;
    const BSCurrent::ActionArray* rhs = static_cast<const ExtraWaterData*>(a_rhs)->currentArray;
    bool notEqual = false;
    if (lhs) {
        if (!rhs || lhs->effectiveSize != rhs->effectiveSize) {
            return true;
        }
        for (std::uint32_t i = 0; !notEqual && i < lhs->effectiveSize; ++i) {
            const __m128 action = lhs->buffer[i];
            const __m128 other = rhs->buffer[i];
            if (std::memcmp(&action, &other, sizeof(action)) != 0) {
                notEqual = true;
            }
        }
    } else if (rhs) {
        return true;
    }
    return notEqual;
}
