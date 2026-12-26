// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (sibling sources; the executable's RTTI; the pinned image listing; the sources the included header names).
// Code origin: adapted from the cited sibling body, through the merged skyrim_shared/world/BGSQueuedObjectUpgrade_51b040.h
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1407c0000_8_o2.cpp:1035
// BGSQueuedObjectUpgrade, BGSQueuedTerrainUpdate, BtoHandle, NewBlocks, cancelled, Unk_04: declared and labelled in the included skyrim_shared/world/BGSQueuedObjectUpgrade_51b040.h
// BGSQueuedObjectUpgrade_51b180: GUESS(low) STANDIN; the update with only the function of this unit added
#pragma once

#include "skyrim_shared/world/BGSQueuedObjectUpgrade_51b040.h"

// A request to load the object blocks of a node's four children.
class BGSQueuedObjectUpgrade_51b180 : public BGSQueuedObjectUpgrade
{
public:
    // guess: called Cancel in the F4 sibling, where it is slot 1.
    void Unk_04() override;  // 04
};
