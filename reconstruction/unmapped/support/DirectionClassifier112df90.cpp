// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-fpfast-reconstruction.json
// 0x112df90 DirectionClassifier112df90::Classify
// CI hash: 0x112df90 ?Classify@DirectionClassifier112df90@@QEAAHPEBM@Z
// Adapted bodies: none.
#include "DirectionClassifier112df90.h"

// The third component is left out when the first two are not above the limit.
std::int32_t DirectionClassifier112df90::Classify(const float* a_direction)
{
    std::int32_t region;
    if (a_direction[0] > 0.1f) {
        region = 0;
        if (a_direction[2] > 0.1f) {
            region = 5;
            if (a_direction[1] > 0.1f) {
                region = 9;
            } else if (a_direction[1] < -0.1f) {
                region = 11;
            }
        } else if (a_direction[2] < -0.1f) {
            region = 6;
            if (a_direction[1] > 0.1f) {
                region = 10;
            } else if (a_direction[1] < -0.1f) {
                region = 12;
            }
        } else if (a_direction[1] > 0.1f) {
            region = 7;
        } else if (a_direction[1] < -0.1f) {
            region = 8;
        }
    } else if (a_direction[1] > 0.1f) {
        region = 1;
        if (a_direction[2] > 0.1f) {
            region = 3;
        } else if (a_direction[2] < -0.1f) {
            region = 4;
        }
    } else {
        region = 2;
    }
    return region;
}
