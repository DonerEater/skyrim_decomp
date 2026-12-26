// Source exposure: mixed (the pinned image listing; the included headers, which carry their own credits).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x13a8fc0 Obj13a8fc0::`scalar deleting destructor'
// CI hash: 0x13a8fc0 ??_GObj13a8fc0@@UEAAPEAXI@Z
// Adapted bodies: none.
#include "Obj13a8fc0.h"

// Defined here so the compiler emits the vftables and the scalar deleting destructor in this unit.
Obj13a8fc0::Obj13a8fc0() :
    first(),
    second()
{
}

// Publishes the job status word to the node result slot and detaches from the peer before tearing down owned members and base state.
Obj13a8fc0::~Obj13a8fc0()
{
    unk20 = reinterpret_cast<void*>(PrimaryBase130a390::unk08);
    Detach();
}
