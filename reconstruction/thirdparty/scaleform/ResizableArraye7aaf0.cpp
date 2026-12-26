// Source exposure: mixed (community headers and CommonLibSSE-NG src/RE/G/GMemory.cpp, partly through Arraye7a880.h; the pinned image listing).
// Code origin: the resize follows TextRunArraye44e00 of pull request 4148 (commit 45c50e6b17, same contributor, MIT) and CommonLibSSE-NG; the array and its reserve come from the merged 0xe7a880 (reconstruction/unmapped/support/Arraye7a880.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh.json
// 0xe7aaf0 ResizableArraye7aaf0::ResizeNoConstruct
// CI hash: 0xe7aaf0 ?ResizeNoConstruct@ResizableArraye7aaf0@@QEAAXPEBX_K@Z
// Adapted bodies: ResizableArraye7aaf0::ResizeNoConstruct from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayDataBase.h:82 to 94 (MIT); its DestructArray from TextRunArraye44e00::DestructArray of pull request 4148 (commit 45c50e6b17, same contributor, MIT), which follows DestructBackwardd65850 of the merged thirdparty/scaleform/ValueArrayd65850_d65850.h (CC0-1.0).
#include "ResizableArraye7aaf0.h"

// Sets the length. A shorter array has its cut-off elements destroyed, and its block shrunk when less than half of it is
// still used; a length that reaches the capacity grows the block by a quarter more than asked for.
void ResizableArraye7aaf0::ResizeNoConstruct(const void* a_heapAddr, UPInt a_newSize)
{
    const UPInt oldSize = size;
    if (a_newSize < oldSize) {
        DestructArray(static_cast<Elemente7aaf0*>(data) + a_newSize, oldSize - a_newSize);
        if (a_newSize < (policy.GetCapacity() >> 1)) {
            Reserve(a_heapAddr, a_newSize);
        }
    } else if (a_newSize >= policy.GetCapacity()) {
        Reserve(a_heapAddr, a_newSize + (a_newSize >> 2));
    }
    size = a_newSize;
}
