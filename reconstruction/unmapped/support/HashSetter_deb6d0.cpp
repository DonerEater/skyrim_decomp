// Source exposure: mixed (community headers; this project's unit for 0xde9dd0; the pinned image listing).
// Code origin: the body of Set is adapted from the community headers named below and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-noeh-root-includes.json
// Adapted bodies: SetView_deb6d0::Set and HashSetter_deb6d0::Set, from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:241 and GHash.h:66; NodeRef_deb6d0, from GHashNode.h:12; the assignment in Set, from GHashNode.h:64
// 0xdeb6d0 HashSetter_deb6d0<CountedValue_deb6d0>::Set
#include "HashSetter_deb6d0.h"

// Stores the value under the key.
template <class U>
void HashSetter_deb6d0<U>::Set(const std::uint64_t& a_key, const U& a_value)
{
    hash.Set(a_key, a_value);
}

template void HashSetter_deb6d0<CountedValue_deb6d0>::Set(const std::uint64_t&, const CountedValue_deb6d0&);
