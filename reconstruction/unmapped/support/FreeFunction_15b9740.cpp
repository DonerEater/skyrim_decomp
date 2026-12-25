// Source exposure: mixed (the published Windows Sockets declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x15b9740 Function15b9740
// CI hash: 0x15b9740 ?Function15b9740@@YAHXZ
// Adapted bodies: none
#include "FreeFunction_15b9740.h"

// Starts the socket library, version 2.2. What the library reports about itself is not kept.
int Function15b9740()
{
    WSAData data;
    return WSAStartup(0x0202, &data);
}
