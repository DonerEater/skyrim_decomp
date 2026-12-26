// Source exposure: mixed (the pinned image listing; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h).
// Code origin: written from the pinned image listing; Add and SwitchToHeap follow unmapped/buffers/InlineVector1456a60.h of open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// 0x139c0d0 InlineVector139c0d0::Add
// CI hash: 0x139c0d0 ?Add@?$InlineVector139c0d0@UElement139c0d0@@$07@@QEAAX$$QEAUElement139c0d0@@@Z
// Adapted bodies: Add and SwitchToHeap, from InlineVector1456a60 of open pull request 4546 (commit ec0ebcb349, same contributor, CC0-1.0)
// Names as labelled in the header.
#include "InlineVector139c0d0.h"

// Appends one element and takes over what it was given.
template void InlineVector139c0d0<Element139c0d0, 8>::Add(Element139c0d0&&);
