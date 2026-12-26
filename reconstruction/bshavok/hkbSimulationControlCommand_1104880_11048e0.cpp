// Source exposure: mixed (the executable's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.00.23918-o2-noeh-root-includes.json
// 0x11048e0 CommandSender1104880::SendEvent
// CI hash: 0x11048e0 ?SendEvent@CommandSender1104880@@QEAAX_KAEBH@Z
// Adapted bodies: none.
#include "hkbSimulationControlCommand_1104880_11048e0.h"

// Sends the command that raises an event on one character.
void CommandSender1104880::SendEvent(std::uint64_t a_characterId, const std::int32_t& a_eventId)
{
    hkbRaiseEventCommand_1104880 command(a_characterId, a_eventId);
    sink.Send(&command);
}
