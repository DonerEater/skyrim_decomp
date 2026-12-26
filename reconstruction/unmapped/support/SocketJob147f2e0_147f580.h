// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the function follows MakeSocketConnect1479180 of unmapped/support/SocketConnect1479180.cpp of the open pull request 4603 (commit b1d25081d4, same contributor, CC0-1.0); the job is the one of SocketJob147f2e0.h; members, tables and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the function, from MakeSocketConnect1479180 of that pull request 4603 (commit b1d25081d4, same contributor, CC0-1.0)
// PlainReply147f580, MakeSocketJob147f580: GUESS(low) STANDIN; the callable's class is not identified
// DestroyCallable1486bd0: GUESS(low); named after an address
// VirtualTail1486bd0: GUESS(low); a merged view, named in a comment only
// owner, a_params, a_callable, a_session, a_functions, a_credentials, a_context, a_queue, a_owner: GUESS(low)
// SocketJob147f2e0, SocketCallback147f2e0, SocketFunction147f2e0, Session147f2e0, SecurityFunctions147f2e0, Credentials147f2e0, SecurityContext147f2e0: from SocketJob147f2e0.h, labelled there
#pragma once

#include "SocketJob147f2e0.h"

// Destroys a callable in the storage of its function object. The merged VirtualTail1486bd0 has this function with a parameter of its
// own class; the callback asks for this one.
void DestroyCallable1486bd0(SocketFunction147f2e0::ICopyableCallable* a_callable);  // callee at 0x1486bd0, declared only

// What the job without a host calls when it is done. It is a class of its own, since its wrapper has another table, 0x1b213a0.
struct PlainReply147f580
{
    void operator()(SocketCallback147f2e0::Params a_params);  // declared only

    void* owner;  // 00
};
static_assert(sizeof(PlainReply147f580) == 0x08, "PlainReply147f580 size");

// Makes a new job without a host, with memory from the global hook. Its callback reports to a_owner.
SocketJob147f2e0* MakeSocketJob147f580(Session147f2e0* a_session, SecurityFunctions147f2e0* a_functions,
                                       Credentials147f2e0* a_credentials, SecurityContext147f2e0* a_context,
                                       void* const& a_queue, void* const& a_owner);  // compared: 0x147f580
