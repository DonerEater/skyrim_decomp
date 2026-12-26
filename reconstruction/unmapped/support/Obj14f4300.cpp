// Source exposure: mixed (the pinned image listing; CommonLibSSE-NG declarations and sibling sources through gamebryo/nimain/NiPointer.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14f4300 Obj14f4300::ReleaseReferences
// CI hash: 0x14f4300 ?ReleaseReferences@Obj14f4300@@QEAAXXZ
// Adapted bodies: none written here; NiPointer.h names what it adapts.
#include "Obj14f4300.h"

// Lets go of both referenced objects.
void Obj14f4300::ReleaseReferences()
{
    unk48 = nullptr;
    unk50 = nullptr;
}
