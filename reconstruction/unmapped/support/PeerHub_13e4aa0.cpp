// Source exposure: mixed (type names in the pinned image, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled in the header.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x13e4aa0 PeerHub_13e4aa0::Reconnect
// CI hash: 0x13e4aa0 ?Reconnect@PeerHub_13e4aa0@@UEAAXHH@Z
// Adapted bodies: none.
#include "PeerHub_13e4aa0.h"

// Closes the connection and opens it to the same peer again.
void PeerHub_13e4aa0::Reconnect(std::int32_t, std::int32_t a_which)
{
    // The original looks the peer up twice, once for the address and once for the connection.
    const Peer13e4aa0& peer = PeerInUse(a_which);
    Pair_13d2d70&      connection = PeerInUse(a_which).connection;
    Function13d2d70(&connection);
    Function13d2de0(&connection, &peer.address, text);
}
