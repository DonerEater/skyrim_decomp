// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the way a reply becomes a callback follows SocketPart145fec0 of unmapped/support/SocketPart145fec0.h of the open pull request 4713 at 492003c5b8 (same contributor, CC0-1.0); the lock guard is adapted from the merged Owner130ae00_130ae00 (unmapped/support); members, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x146dc10 WebSocketJob146dc10::Function146dc10
// CI hash: 0x146dc10 ?Function146dc10@WebSocketJob146dc10@@QEAA?AVAsyncOperationProxy@@UFrameBytes146dc10@@@Z
// Adapted bodies: SectionLock146dc10, from SharedLock130ae00 (reconstruction/unmapped/support/Owner130ae00_130ae00.h)
// Names as labelled in the header.
#include "WebSocketJob146dc10.h"

// Sends the bytes in a frame of the pong kind while it holds the lock, and returns the operation. The callback is a temporary
// that keeps the number of the listener.
AsyncOperationProxy WebSocketJob146dc10::Function146dc10(FrameBytes146dc10 a_payload)
{
    SectionLock146dc10 guard(&section);
    return SendControlFrame(a_payload, FrameKind146dc10::kPong, FrameCallback146dc10(FrameReply146dc10{ id }, &FrameReply146dc10::Destroy));
}
