// Source exposure: mixed (community headers through the matched twin and the included header; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Adapted bodies: those of the included header, which names them and their source
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x14ae630 QueuePointer::DeleteObject
// CI hash: 0x14ae630 ?DeleteObject@QueuePointer@@QEAAXPEAUNameQueue@@@Z
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
#include "QueuePointer_14ae630.h"

// Destroys a queue with its names and pages; the owner's own pointer is not touched.
// noexcept: see the declaration in the header.
void QueuePointer::DeleteObject(NameQueue* a_object) noexcept
{
    delete a_object;
}
