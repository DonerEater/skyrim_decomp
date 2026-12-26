// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// 0x1347790 Connections_1347790::Function1347790
// 0x1348120 Connections_1347790::Function1348120
// Adapted bodies: none
#include "Connections_1347790.h"

// Passes the event to the connection with this id.
void Connections_1347790::Function1347790(std::uint32_t a_id, std::uint32_t a_value)
{
    Find(a_id)->Slot00(a_id, a_value);
}

// Passes the event to the connection with this id.
void Connections_1347790::Function1348120(std::uint32_t a_id, std::uint32_t a_value)
{
    Find(a_id)->Slot03(a_id, a_value);
}
