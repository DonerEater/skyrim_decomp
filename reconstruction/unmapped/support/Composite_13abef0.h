// Source exposure: mixed (the pinned image listing; type names in the image and CrashLogger PDB names, through the included header).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// CompositeBase130a390, PrimaryBase130a390, Slot00, bnet::UniquePtr: from the included headers, labelled there
// Composite_13abef0, HasOwner, a_child: GUESS(low)
#pragma once

#include "Object130a390.h"
#include "UniquePtr.h"

// A composite that belongs to an owner.
class Composite_13abef0 : public CompositeBase130a390
{
public:
    void Slot00(bnet::UniquePtr<PrimaryBase130a390> a_child) override;  // compared: 0x13abef0, for the base at 0x18

    bool HasOwner();  // callee at 0x13aa5e0
};
