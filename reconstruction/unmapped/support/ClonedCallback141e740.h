// Source exposure: mixed (this project's unit for 0x141b3c0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Capture141e740, ClonedCallback141e740: GUESS(low) STANDIN
// context, holder, Bind_141c480, a_capture, a_storage, a_capacity, Clone, capture: GUESS(low)
// bnet, BaseCallback, UniquePtr, OwnedTarget141b3c0: from the included headers, labelled there
#pragma once

#include "ClonedCallback141b3c0_141b3c0.h"

struct Capture141e740
{
    void*              context;  // 00
    OwnedTarget141b3c0 holder;   // 08
};

class ClonedCallback141e740;

bnet::UniquePtr<ClonedCallback141e740> Bind_141c480(Capture141e740&& a_capture, void* a_storage, std::size_t a_capacity);  // callee at 0x141c480

// A callback that owns the target it passes calls on to.
class ClonedCallback141e740 : public bnet::BaseCallback
{
public:
    bnet::UniquePtr<bnet::BaseCallback> Clone(void* a_storage, std::size_t a_capacity) const;  // compared: 0x141e740

    Capture141e740 capture;  // 08
};
