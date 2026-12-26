// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// DirectionClassifier112df90, Classify, a_direction: GUESS(low) STANDIN; the owner is a guess, the function does not use its object
#pragma once

#include <cstdint>

class DirectionClassifier112df90
{
public:
    // Gives the number (0 to 12) of the region that holds a_direction; 0.1 is the limit the components are compared with.
    std::int32_t Classify(const float* a_direction);  // compared: 0x112df90
};
