// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x143c330 Function143c330
// Adapted bodies: none.
#include "FreeFunction_143c330.h"

// Delegates to std::generate_canonical for 53-bit double output using std::random_device.
double Function143c330(std::random_device& a_gen)
{
    return std::generate_canonical<double, 53>(a_gen);
}
