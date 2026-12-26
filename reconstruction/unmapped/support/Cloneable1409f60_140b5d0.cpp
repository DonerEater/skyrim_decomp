// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of 0x1409f60 (unmapped/support/Cloneable1409f60): source copied, the slot replaced after a check against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x140b5d0 Cloneable1409f60::MoveToHeap
// CI hash: 0x140b5d0 ?MoveToHeap@Cloneable1409f60@@UEAA?AV?$UniquePtr@UCloneBase1409f60@@@bnet@@XZ
// Adapted bodies: reconstruction/unmapped/support/Cloneable1409f60.cpp
#include "Cloneable1409f60_140b5d0.h"

#include <new>

// Returns a copy of this object together with the function that destroys and frees it. Moving is the same as copying here, as both members are numbers.
bnet::UniquePtr<CloneBase1409f60> Cloneable1409f60::MoveToHeap()
{
    // The merged declaration of the release function takes a stand-in class.
    auto release = reinterpret_cast<bnet::UniquePtr<Cloneable1409f60>::Delete>(&ConditionalCallAt1408bf0);
    void* block = g_allocator3356368.acquire(sizeof(Cloneable1409f60));
    return bnet::UniquePtr<Cloneable1409f60>(::new (block) Cloneable1409f60(*this), release);
}
