// SPDX-License-Identifier: CC0-1.0
// Source exposure: mixed (CrashLogger PDB names; the pinned image listing; the executable's run-time type information).
// Code origin: original reconstruction from the pinned image listing.
// 0x11cf840 MovementAgentPathFollowerStandard::Func11_1410BD2B0
// Adapted bodies: none.
// CI hash: 0x11cf840 ?Func11_1410BD2B0@MovementAgentPathFollowerStandard@@QEAAXAEAUMovementPathWriter@@@Z
#include "MovementAgentPathFollowerStandard_11cf840.h"

// Write the follower's settings and serialize its path groups with a shared context.
void MovementAgentPathFollowerStandard::Func11_1410BD2B0(MovementPathWriter& writer)
{
    writer.table->integer(&writer, mode);
    writer.table->first(&writer, origin);
    writer.table->second(&writer, destination);
    writer.table->scalar(&writer, parameters[0]);
    writer.table->scalar(&writer, parameters[1]);
    writer.table->scalar(&writer, parameters[2]);
    writer.table->scalar(&writer, parameters[3]);
    writer.table->scalar(&writer, parameters[4]);
    writer.table->scalar(&writer, parameters[5]);
    writer.table->scalar(&writer, parameters[6]);

    MovementPathHandle handle(this);
    writer.table->reference(&writer, handle);
    writer.table->scalar(&writer, components[0]);
    writer.table->scalar(&writer, components[1]);
    writer.table->scalar(&writer, components[2]);
    writer.table->integer(&writer, state[0]);
    writer.table->integer(&writer, state[1]);

    firstPart.table->write(&firstPart, writer);
    secondPart.table->write(&secondPart, writer);
    thirdPart.table->write(&thirdPart, writer);
    MovementPathContext context(firstPart, secondPart, thirdPart);
    firstGroup.table->write(&firstGroup, writer, context);
    thirdGroup.table->write(&thirdGroup, writer, context);
    secondGroup.table->write(&secondGroup, writer, context);
    fourthGroup.table->write(&fourthGroup, writer, context);
}
