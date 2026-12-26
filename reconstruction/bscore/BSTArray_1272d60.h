// Source exposure: mixed (the pinned image listing; through the included headers: sibling game-code names and bodies, 2013 map names, type information of the image, CrashLogger PDB names, community headers; Fallout 4 PDB names through the included header).
// Code origin: original; the element is written from the pinned image listing, the array comes from the included header.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Element1272d60, texts, unk20: GUESS(low) STANDIN; only what the compared function shows is known
#pragma once

#include "BSTArray_ce0a20.h"
#include "../unmapped/support/Owner125ad10.h"

#include <cstddef>
#include <cstdint>

// Two texts, each after a number, and one more number. Destroying an element calls the destructor of the first member and nothing else.
struct Element1272d60
{
    Owner125ad10  texts;  // 00
    std::uint64_t unk20;  // 20
};
static_assert(offsetof(Element1272d60, unk20) == 0x20, "Element1272d60::unk20 offset");
static_assert(sizeof(Element1272d60) == 0x28, "the step between two elements");
