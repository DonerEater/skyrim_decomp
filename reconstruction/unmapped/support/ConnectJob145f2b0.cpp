// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the function follows MakeSocketJob147f580 of unmapped/support/SocketJob147f2e0_147f580.cpp and the first base follows JobBase147f2e0 of unmapped/support/SocketJob147f2e0.h, both of pull request 4634 at 25741b858b (same contributor, CC0-1.0); members, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x145f2b0 MakeConnectJob145f2b0
// CI hash: 0x145f2b0 ?MakeConnectJob145f2b0@@YAPEAVConnectJob145f2b0@@AEBV?$shared_ptr@VSocketInterface145fec0@@@std@@AEBQEB_WAEBGAEBQEAXAEBUConnectReply145f2b0@@@Z
// Adapted bodies: the function and the constructor of JobBase145f2b0, from MakeSocketJob147f580 and JobBase147f2e0 of that pull request 4634 at 25741b858b (same contributor, CC0-1.0)
// memory: GUESS(low); the other names as labelled in the header
#include "ConnectJob145f2b0.h"

#include <new>

#include "Allocator3356368.h"

// Makes a new job with memory from the global hook. a_reply turns into a temporary callback, of which the job keeps a copy.
ConnectJob145f2b0* MakeConnectJob145f2b0(const std::shared_ptr<SocketInterface145fec0>& a_socket, const wchar_t* const& a_host,
                                         const std::uint16_t& a_port, void* const& a_queue, const ConnectReply145f2b0& a_reply)
{
    void* const memory = g_allocator3356368.acquire(sizeof(ConnectJob145f2b0));
    return new (memory) ConnectJob145f2b0(a_socket, a_host, a_port, a_queue, a_reply);
}
