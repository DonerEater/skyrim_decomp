// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh.json
// 0x10e67b0 HkpObj_10e67b0::NextIndex
// Adapted bodies: none
#include "HkpObj_10e67b0.h"

// Advances to the next valid triangle index across triangle strips and trailing triangle lists.
std::int32_t HkpObj_10e67b0::NextIndex(std::int32_t a_index, std::int32_t& a_flip) const
{
    a_flip = 0;
    if (a_index < 0) {
        return 0;
    }

    a_index++;
    std::int32_t strip = 0;
    std::int32_t sum = 0;
    std::int32_t prevSum = 0;
    if (numStrips != strip) {
        sum = stripLengths[0];
        while (a_index >= sum) {
            strip++;
            if (strip >= numStrips) {
                break;
            }
            prevSum = sum;
            sum += stripLengths[strip];
        }
    }

    if (strip >= numStrips) {
        while ((a_index - sum) % 3 != 0) {
            a_index++;
        }
    } else {
        if (a_index >= sum - 2) {
            a_index = sum;
        } else {
            a_flip = (a_index - prevSum) & 1;
        }
    }

    if (a_index >= totalIndices) {
        return -1;
    }
    return a_index;
}
