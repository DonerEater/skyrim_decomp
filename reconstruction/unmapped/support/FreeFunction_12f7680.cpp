// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x12f7680 Function12f7680
// Adapted bodies: none
#include "FreeFunction_12f7680.h"

// Returns 2 for the three named kinds and 1 for all others.
std::int32_t Function12f7680(Kind12f7680 a_kind)
{
    // The cases stay apart although they agree, each for its own kind.
    std::int32_t result = 1;
    switch (a_kind) {
    case Kind12f7680::kKind2:
        result = 2;
        break;
    case Kind12f7680::kKind3:
        result = 2;
        break;
    case Kind12f7680::kKind4:
        result = 2;
        break;
    }
    return result;
}
