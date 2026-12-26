// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1388510 CompositeJob1388510::Slot00
// CI hash: 0x1388510 ?Slot00@CompositeJob1388510@@UEAAXV?$UniquePtr@VPrimaryBase130a390@@@bnet@@@Z
// Adapted bodies: none
#include "CompositeJob1388510_1388510.h"

#include <utility>

// Adds a child as the base does.
void CompositeJob1388510::Slot00(bnet::UniquePtr<PrimaryBase130a390> a_child)
{
    CompositeBase130a390::Slot00(std::move(a_child));
}
