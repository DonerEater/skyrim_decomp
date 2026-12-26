// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ClonedCallback141b3c0, Clone, Capture141b3c0, Bind1418cc0, OwnedTarget141b3c0, target, a_other, Slot0, Slot1, Slot2, a_capacity, a_capture, a_storage, capture, holder, unk00, unk08: GUESS(low)
// CloneableTarget141b3c0: GUESS(low) STANDIN; the merged MovedPayloadBinders1418cc0.h only names it
// bnet::UniquePtr, bnet::BaseCallback: from the included header, labelled there
#pragma once

#include "FreeFunction_12e1aa0.h"

// The object a capture owns.
class CloneableTarget141b3c0
{
public:
    virtual void                                    Slot0();        // 00
    virtual void                                    Slot1();        // 01
    virtual void                                    Slot2();        // 02
    virtual bnet::UniquePtr<CloneableTarget141b3c0> Clone() const;  // 03
};

// Owns the object of a capture. A copy owns a clone.
struct OwnedTarget141b3c0
{
    OwnedTarget141b3c0(const OwnedTarget141b3c0& a_other) : target(a_other.target.data->Clone()) {}

    bnet::UniquePtr<CloneableTarget141b3c0> target;  // 00
};

// What the callback keeps: two plain values and an owned object.
struct Capture141b3c0
{
    void*              unk00;   // 00
    void*              unk08;   // 08
    OwnedTarget141b3c0 holder;  // 10
};

class ClonedCallback141b3c0;

// Makes a callback that takes over the capture; the merged MovedPayloadBinders1418cc0::Bind returns it as a plain pair.
bnet::UniquePtr<ClonedCallback141b3c0> Bind1418cc0(Capture141b3c0&& a_capture, void* a_storage, std::size_t a_capacity);  // callee at 0x1418cc0

class ClonedCallback141b3c0 : public bnet::BaseCallback
{
public:
    // Makes a second callback with a copy of what this one keeps.
    bnet::UniquePtr<bnet::BaseCallback> Clone(void* a_storage, std::size_t a_capacity) const;  // compared: 0x141b3c0

    Capture141b3c0 capture;  // 08
};
