// Source exposure: mixed (CrashLogger PDB names; the pinned image listing and its run-time type information; community declarations through BSReadWriteLock.h).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0x122fac0 MovementPathManagerAgentAvoidBox::LoadGame
// Adapted bodies: none
#include "MovementPathManagerAgentAvoidBox_122fac0.h"

void MovementPathManagerAgentAvoidBox::LoadGame(BSPathingStreamRead& stream)
{
    LoadPathManagerState(stream);
    stream.ReadStateInto(avoidState);
    stream.ReadFloat(avoidRadius);
    query.Read(stream);
    if (avoidState == 1) {
        avoidState = 0;
    }
    stream.ReadBool(avoidEnabled);
    ReadOwnerLink(stream, &ownerLink);
    ReadTargetLink(stream, &targetLink);
}
