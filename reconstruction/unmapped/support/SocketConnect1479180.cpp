// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing and its import table; the callback, the reply text and the wide text are the merged classes of Callback.h, InlineReplyText_145df90.h and InlineText_12dc0e0.h in unmapped/support.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x1479180 MakeSocketConnect1479180
// CI hash: 0x1479180 ?MakeSocketConnect1479180@@YAPEAVSocketConnect1479180@@PEA_KAEBQEB_WAEBGAEBQEAXAEBUConnectReply1479180@@@Z
// Adapted bodies: none
// memory: GUESS(low); the other names as labelled in the header
#include "SocketConnect1479180.h"

#include <new>

#include "Allocator3356368.h"

// Makes a new operation with memory from the global hook. The callback made from a_reply is a temporary, of which the operation
// keeps a copy.
SocketConnect1479180* MakeSocketConnect1479180(std::uint64_t* a_socket, const wchar_t* const& a_host, const std::uint16_t& a_port,
                                               void* const& a_queue, const ConnectReply1479180& a_reply)
{
    void* const memory = g_allocator3356368.acquire(sizeof(SocketConnect1479180));
    return new (memory) SocketConnect1479180(a_socket, a_host, a_port, ConnectCallback1479180(a_reply, &DestroyCallable147b740), a_queue);
}
