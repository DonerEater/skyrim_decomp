// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the function follows MakeSocketConnect1479180 of unmapped/support/SocketConnect1479180.cpp of the open pull request 4603 (commit b1d25081d4, same contributor, CC0-1.0); the job is the one of SocketJob147f2e0.h; members, tables and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x147f580 MakeSocketJob147f580
// CI hash: 0x147f580 ?MakeSocketJob147f580@@YAPEAVSocketJob147f2e0@@PEAVSession147f2e0@@PEAUSecurityFunctions147f2e0@@PEAUCredentials147f2e0@@PEAUSecurityContext147f2e0@@AEBQEAX4@Z
// Adapted bodies: the function, from MakeSocketConnect1479180 of that pull request 4603 (commit b1d25081d4, same contributor, CC0-1.0)
// memory: GUESS(low); the other names as labelled in the header
#include "SocketJob147f2e0_147f580.h"

#include <new>

#include "Allocator3356368.h"

// Makes a new job without a host, with memory from the global hook. The callback made here is a temporary, of which the job keeps a copy.
SocketJob147f2e0* MakeSocketJob147f580(Session147f2e0* a_session, SecurityFunctions147f2e0* a_functions,
                                       Credentials147f2e0* a_credentials, SecurityContext147f2e0* a_context,
                                       void* const& a_queue, void* const& a_owner)
{
    void* const memory = g_allocator3356368.acquire(sizeof(SocketJob147f2e0));
    return new (memory) SocketJob147f2e0(a_session, a_functions, a_credentials, nullptr, a_context,
                                         SocketCallback147f2e0(PlainReply147f580{ a_owner }, &DestroyCallable1486bd0), a_queue);
}
