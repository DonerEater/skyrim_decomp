// Source exposure: binary-analysis (the pinned image listing).
// Code origin: twin of 0x1409f60 (unmapped/support/Cloneable1409f60): source copied, the class and the release function replaced after a check against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x140a020 Cloneable140a020::Clone
// CI hash: 0x140a020 ?Clone@Cloneable140a020@@UEBA?AV?$UniquePtr@UCloneBase1409f60@@@bnet@@XZ
// Adapted bodies: reconstruction/unmapped/support/Cloneable1409f60.cpp
#include "Cloneable140a020.h"

#include <new>

// Returns a copy of this object together with the function that destroys and frees it.
bnet::UniquePtr<CloneBase1409f60> Cloneable140a020::Clone() const
{
    // The merged declaration of the release function takes a stand-in class.
    auto release = reinterpret_cast<bnet::UniquePtr<Cloneable140a020>::Delete>(&ConditionalCallAt1408c30);
    void* block = g_allocator3356368.acquire(sizeof(Cloneable140a020));
    return bnet::UniquePtr<Cloneable140a020>(::new (block) Cloneable140a020(*this), release);
}
