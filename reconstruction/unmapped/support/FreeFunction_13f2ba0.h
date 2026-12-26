// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Derived13f2ba0: GUESS(low) STANDIN
// Function13f2ba0, MoveBase13f2ba0, self, other, unk00, vec: GUESS(low)
#pragma once

#include <cstdint>
#include <cstddef>
#include <vector>

struct Derived13f2ba0 {
    std::uint8_t unk00[0x5750];
    std::vector<void*> vec;
};
static_assert(offsetof(Derived13f2ba0, vec) == 0x5750, "Derived13f2ba0::vec offset");

void MoveBase13f2ba0(Derived13f2ba0* self, Derived13f2ba0* other);
Derived13f2ba0* Function13f2ba0(Derived13f2ba0* self, Derived13f2ba0* other);  // compared: 0x13f2ba0
