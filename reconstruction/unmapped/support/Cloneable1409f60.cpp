// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the listing; the release function is declared in the merged header skyrim_shared/conditions/ConditionalVirtualCall.h.
// SPDX-License-Identifier: CC0-1.0
// 0x1409f60 Cloneable1409f60::Clone
// CI hash: 0x1409f60 ?Clone@Cloneable1409f60@@UEBA?AV?$UniquePtr@UCloneBase1409f60@@@bnet@@XZ
// Adapted bodies: none
#include "Cloneable1409f60.h"

#include <new>

// Returns a copy of this object together with the function that destroys and frees it.
bnet::UniquePtr<CloneBase1409f60> Cloneable1409f60::Clone() const
{
    // The merged declaration of the release function takes a stand-in class.
    auto release = reinterpret_cast<bnet::UniquePtr<Cloneable1409f60>::Delete>(&ConditionalCallAt1408bf0);
    void* block = g_allocator3356368.acquire(sizeof(Cloneable1409f60));
    return bnet::UniquePtr<Cloneable1409f60>(::new (block) Cloneable1409f60(*this), release);
}
