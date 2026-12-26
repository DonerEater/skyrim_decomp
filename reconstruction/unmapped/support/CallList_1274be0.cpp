// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x1274be0 CallList::Add
// CI hash: 0x1274be0 ?Add@CallList@@QEAAX$$QEAVCall1274be0@@@Z
// Adapted bodies: none
#include "CallList_1274be0.h"

#include <new>

// Without room the list grows first.
void CallList::Add(Call1274be0&& a_call)
{
    if (capacityEnd != last) {
        new (last) Call1274be0(static_cast<Call1274be0&&>(a_call));
        ++last;
    } else {
        Grow(last, static_cast<Call1274be0&&>(a_call));
    }
}
