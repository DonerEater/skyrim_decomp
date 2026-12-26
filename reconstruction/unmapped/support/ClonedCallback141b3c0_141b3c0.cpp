// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// 0x141b3c0 ClonedCallback141b3c0::Clone
// CI hash: 0x141b3c0 ?Clone@ClonedCallback141b3c0@@QEBA?AV?$UniquePtr@VBaseCallback@bnet@@@bnet@@PEAX_K@Z
// Adapted bodies: none
#include "ClonedCallback141b3c0_141b3c0.h"

// Copies the capture and binds the copy.
bnet::UniquePtr<bnet::BaseCallback> ClonedCallback141b3c0::Clone(void* a_storage, std::size_t a_capacity) const
{
    return Bind1418cc0(Capture141b3c0(capture), a_storage, a_capacity);
}
