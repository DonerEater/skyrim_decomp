// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x1104880 CommandSender1104880::SendSwitch
// CI hash: 0x1104880 ?SendSwitch@CommandSender1104880@@QEAAX_N@Z
// Adapted bodies: none.
#include "hkbSimulationControlCommand_1104880.h"

// Sends one of two commands that switch something on or off.
void CommandSender1104880::SendSwitch(bool a_on)
{
    hkbSimulationControlCommand_1104880 command(a_on ? SimulationCommand1104880::kCommand4 : SimulationCommand1104880::kCommand5);
    sink.Send(&command);
}
