// Source exposure: mixed (type names in the pinned image; CrashLogger PDB names through the included headers; the pinned image listing).
// Code origin: the compared functions are the compiler's std::allocate_shared; the way a reply becomes a callback follows MakeSocketJob147f580 of unmapped/support/SocketJob147f2e0_147f580.h and .cpp of pull request 4634 at 25741b858b (same contributor, CC0-1.0); members, tables and callees are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0x145fec0 std::allocate_shared<>
// CI hash: 0x145fec0 ??$allocate_shared@VSocketPart145fec0@@U?$ContainerAllocator_126cb90@VSocketPart145fec0@@@@AEAVWebSocketJob1463b30@@PEAXUSocketReply145fec0@@@std@@YA?AV?$shared_ptr@VSocketPart145fec0@@@0@AEBU?$ContainerAllocator_126cb90@VSocketPart145fec0@@@@AEAVWebSocketJob1463b30@@$$QEAPEAX$$QEAUSocketReply145fec0@@@Z
// 0x14600a0 std::allocate_shared<>
// CI hash: 0x14600a0 ??$allocate_shared@VSocketPart14600a0@@U?$ContainerAllocator_126cb90@VSocketPart14600a0@@@@AEAVWebSocketJob1463b30@@PEAXUSocketReply14600a0@@@std@@YA?AV?$shared_ptr@VSocketPart14600a0@@@0@AEBU?$ContainerAllocator_126cb90@VSocketPart14600a0@@@@AEAVWebSocketJob1463b30@@$$QEAPEAX$$QEAUSocketReply14600a0@@@Z
// Adapted bodies: the constructor of SocketCallback145fec0, from the callback in MakeSocketJob147f580 of that pull request 4634 at 25741b858b (same contributor, CC0-1.0)
// Names as labelled in the header.
#include "SocketPart145fec0.h"

// Makes a SocketPart145fec0 for a job, in one block with its counts from the global hook; the reply becomes the callback of the socket.
template std::shared_ptr<SocketPart145fec0>
std::allocate_shared<SocketPart145fec0, ContainerAllocator_126cb90<SocketPart145fec0>, WebSocketJob1463b30&, void*, SocketReply145fec0>(
    const ContainerAllocator_126cb90<SocketPart145fec0>&, WebSocketJob1463b30&, void*&&, SocketReply145fec0&&);

// Makes a SocketPart14600a0 for a job, in one block with its counts from the global hook; the reply becomes the callback of the socket.
template std::shared_ptr<SocketPart14600a0>
std::allocate_shared<SocketPart14600a0, ContainerAllocator_126cb90<SocketPart14600a0>, WebSocketJob1463b30&, void*, SocketReply14600a0>(
    const ContainerAllocator_126cb90<SocketPart14600a0>&, WebSocketJob1463b30&, void*&&, SocketReply14600a0&&);
