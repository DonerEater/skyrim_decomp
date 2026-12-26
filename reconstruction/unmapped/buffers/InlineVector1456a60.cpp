// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: written from the pinned image listing; AddNew, Add and SwitchToHeap follow the merged unmapped/buffers/InlineVector127af60.h, and the members of Element1456a60 follow Item1452b10 of the open pull request 4108 (commit 37670cbba4, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x1456a60 InlineVector1456a60::AddNew
// CI hash: 0x1456a60 ?AddNew@?$InlineVector1456a60@UElement1456a60@@$07@@QEAAAEAUElement1456a60@@XZ
// 0x1472400 InlineVector1456a60::Add
// CI hash: 0x1472400 ?Add@?$InlineVector1456a60@UElement1472400@@$04@@QEAAX$$QEAUElement1472400@@@Z
// Adapted bodies: AddNew, Add and SwitchToHeap from AddNew, Add and MoveToHeap of the merged unmapped/buffers/InlineVector127af60.h (this project, CC0-1.0); the constructor of List1456a60 from List1452b10 of that pull request (unmapped/support/Item1452b10.h).
#include "InlineVector1456a60.h"

// Appends an element built from nothing and returns it.
template Element1456a60& InlineVector1456a60<Element1456a60, 8>::AddNew();
// Appends one element and takes over what it was given.
template void InlineVector1456a60<Element1472400, 5>::Add(Element1472400&&);
