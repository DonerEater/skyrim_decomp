// Source exposure: mixed (community headers; the pinned image listing).
// Code origin: adapted (bodies named below) and checked against the pinned image listing; another instantiation of the merged template in thirdparty/scaleform/GHashSetBase_de66e0.h.
// Adapted bodies: GHashSetBase::CheckExpand and Add from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:375 and :524 (MIT), through that merged template. The same bodies also appear in powerof3/CommonLibSSE@654e55f (GPL-3.0). No code was adapted from the fork.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GHashSetBase_de66e0: declared and labelled in the included header
// HashValue_e6d390, unk00: GUESS(low) STANDIN; what the set stores is not known, only its size
// NodeRef: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
#pragma once

#include <cstdint>

#include "GHashSetBase_de66e0.h"

// A value the set of 0xe6d390 stores. It has no key of its own, so it is added from another value.
struct HashValue_e6d390
{
    using NodeRef = HashValue_e6d390;

    std::uint64_t unk00;  // 00
};
static_assert(sizeof(GHashSetBase_de66e0<HashValue_e6d390>::Entry) == 0x18, "the size of an entry");

// Its SetRawCapacity is at 0xe73250.
extern template class GHashSetBase_de66e0<HashValue_e6d390>;  // compared: 0xe6d390
