// Source exposure: mixed (the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x121a590 MovementMessagePlayIdle::Create
// CI hash: 0x121a590 ?Create@MovementMessagePlayIdle@@SAPEAV1@PEAX@Z
// Adapted bodies: none
#include "MovementMessagePlayIdle_121a590.h"

// Makes a message without a name. The parameter is not used.
MovementMessagePlayIdle* MovementMessagePlayIdle::Create(void*)
{
    return new MovementMessagePlayIdle;
}
