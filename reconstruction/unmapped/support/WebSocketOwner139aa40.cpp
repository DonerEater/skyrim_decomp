// Source exposure: mixed (the pinned image listing with the text literal of a callee; CrashLogger PDB names and community headers through the included header).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x139aa40 WebSocketOwner139aa40::Send139aa40
// CI hash: 0x139aa40 ?Send139aa40@WebSocketOwner139aa40@@QEAA?AVRequest139aa40@@GGPEAUUnk1397980@@PEAUCompletion1397980@@@Z
// 0x139ac00 WebSocketOwner139aa40::Send139ac00
// CI hash: 0x139ac00 ?Send139ac00@WebSocketOwner139aa40@@QEAA?AVRequest139aa40@@GGPEAXPEAUUnk1397980@@PEAUCompletion1397980@@@Z
// Adapted bodies: none
#include "WebSocketOwner139aa40.h"

// Without a connection the completion is told so and the caller gets an empty request.
Request139aa40 WebSocketOwner139aa40::Send139aa40(std::uint16_t a_kind, std::uint16_t a_code, Unk1397980* a_unk, Completion1397980* a_completion)
{
    SharedLockGuard13052c0 guard(&lock);
    if (!isConnected) {
        RefuseDisconnected1397980(a_unk, a_completion);
        return Request139aa40();
    } else {
        NoteActivity139adf0();
        return connection->Send1420400(a_kind, a_code, a_unk, a_completion);
    }
}

// As Send139aa40, for a message with one more part.
Request139aa40 WebSocketOwner139aa40::Send139ac00(std::uint16_t a_kind, std::uint16_t a_code, void* a_unk1, Unk1397980* a_unk2, Completion1397980* a_completion)
{
    SharedLockGuard13052c0 guard(&lock);
    if (!isConnected) {
        RefuseDisconnected1397980(a_unk2, a_completion);
        return Request139aa40();
    } else {
        NoteActivity139adf0();
        return connection->Send14206f0(a_kind, a_code, a_unk1, a_unk2, a_completion);
    }
}
