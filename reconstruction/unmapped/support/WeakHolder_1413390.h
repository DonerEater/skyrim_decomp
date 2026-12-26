// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// WeakHolder_1413390, Target1413390, Clear, target: GUESS(low) STANDIN
#pragma once

#include <memory>

class Target1413390;

// Watches an object without keeping it.
class WeakHolder_1413390
{
public:
    void Clear();  // compared: 0x1413390

    std::weak_ptr<Target1413390> target;  // 00
};
