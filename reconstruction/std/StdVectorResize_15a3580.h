// Source exposure: mixed (the pinned image listing; through the included header, the sources it names).
// Code origin: original; explicit instantiation of the compiler's standard header template
// SPDX-License-Identifier: CC0-1.0
// StdVectorResize: GUESS(low) STANDIN; the name of this unit only
// Template from the compiler's standard headers; the source is our own instantiation.
#pragma once

#include "GameAllocation_10ec50.h"

#include <cstdint>
#include <vector>

// Nothing uses this type. It is here because a header in this repository has to declare the class its file is
// named after, and the compared functions belong to std::vector, which the compiler's own headers declare.
struct StdVectorResize
{
};
