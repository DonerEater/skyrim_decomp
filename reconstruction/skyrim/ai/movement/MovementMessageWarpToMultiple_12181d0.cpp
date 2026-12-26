// Source exposure: mixed (community declarations; the image's run-time type information; CrashLogger PDB names and layout; sibling sources; sibling symbol names; the pinned image listing).
// Code origin: MovementMessageWarpToMultiple::Read drafted from the pinned image listing before the cited sibling body (:534) was read; that the array read is a function of the stream follows that body
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_6_o2.cpp:534
// 0x12181d0 MovementMessageWarpToMultiple::Read
// Adapted bodies: MovementReadStream::ReadArray has the steps of the cited :534
#include "MovementMessageWarpToMultiple_12181d0.h"

// Reads the number of warp targets, makes room for them and lets each target read itself.
void MovementMessageWarpToMultiple::Read(MovementReadStream* a_stream)
{
    a_stream->ReadArray(warpTargets);
}
