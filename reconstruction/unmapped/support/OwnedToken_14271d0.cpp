// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x14271d0 OwnedToken::CopyAll
// CI hash: 0x14271d0 ?CopyAll@OwnedToken@@SAPEAU1@PEAU1@00@Z
// Adapted bodies: none
#include "OwnedToken_14271d0.h"

#include <memory>

// Copies a run of tokens into new storage.
OwnedToken* OwnedToken::CopyAll(OwnedToken* a_first, OwnedToken* a_last, OwnedToken* a_target)
{
    return std::uninitialized_copy(a_first, a_last, a_target);
}
