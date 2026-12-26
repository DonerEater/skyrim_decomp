// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the job, its base, its callback and the function follow ConnectJob145f2b0 of unmapped/support/ConnectJob145f2b0.h and .cpp and SocketPart145fec0.h of the open pull request 4713 at 492003c5b8 (same contributor, CC0-1.0); members, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x145f040 MakeHandshakeJob145f040
// CI hash: 0x145f040 ?MakeHandshakeJob145f040@@YAPEAVHandshakeJob145f040@@AEBV?$shared_ptr@VSocketInterface145f040@@@std@@AEAUKeyText145f040@@AEBUTextView145f040@@2AEBUPlainView145f040@@AEBQEAXAEBUHandshakeReply145f040@@@Z
// Adapted bodies: MakeHandshakeJob145f040 and the constructors of JobBase145f040, HandshakeJob145f040 and HandshakeCallback145f040, from ConnectJob145f2b0 and SocketPart145fec0 of that pull request 4713 at 492003c5b8 (same contributor, CC0-1.0)
// memory: GUESS(low); the other names as labelled in the header
#include "HandshakeJob145f040.h"

#include <new>

#include "Allocator3356368.h"

// Makes a new job with memory from the global hook. a_reply turns into a temporary callback, of which the job keeps a copy.
HandshakeJob145f040* MakeHandshakeJob145f040(const std::shared_ptr<SocketInterface145f040>& a_socket, KeyText145f040& a_key,
                                             const TextView145f040& a_first, const TextView145f040& a_second,
                                             const PlainView145f040& a_third, void* const& a_queue,
                                             const HandshakeReply145f040& a_reply)
{
    void* const memory = g_allocator3356368.acquire(sizeof(HandshakeJob145f040));
    return new (memory) HandshakeJob145f040(a_socket, a_key, a_first, a_second, a_third, a_queue, a_reply);
}
