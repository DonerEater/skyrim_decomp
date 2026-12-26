// Source exposure: mixed (the pinned image listing; community declarations through HeapString.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/o2-os.json
// 0xe16310 NameKeyHash_e16310::GetHash
// Adapted bodies: none
#include "NameKeyHash_e16310.h"

// Mixes the hash of the name, the owner and the flags.
std::uint64_t NameKeyHash_e16310::GetHash(const NameKeye16310& a_key) const
{
    return HeapString::NoCaseHashFunctor()(a_key.name) ^ (a_key.flags ^ (a_key.owner >> 7) ^ a_key.owner);
}
