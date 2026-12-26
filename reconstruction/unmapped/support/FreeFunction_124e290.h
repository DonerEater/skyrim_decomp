// Source exposure: mixed (the pinned image listing; sibling game-code, 2013 map, CrashLogger PDB, RTTI and community declarations through the included bscore/BSTArray_ce0a20.h).
// Code origin: clean-room reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSTArray, BSTArrayHeapAllocator: declared and labelled in included bscore/BSTArray_ce0a20.h
// Function124e290, Node_124e290, Owner_124e290: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"

struct Node_124e290 {
    std::uint8_t unk00;
    std::uint8_t unk01;
    std::uint8_t flag02;
    std::uint8_t flag03;
    std::uint8_t flag04;
    std::uint8_t unk05;
    std::uint8_t flag06;
};
static_assert(offsetof(Node_124e290, flag02) == 0x02, "Node_124e290::flag02 offset");
static_assert(offsetof(Node_124e290, flag06) == 0x06, "Node_124e290::flag06 offset");

struct Owner_124e290 {
    bool CanConnect(Node_124e290* outer, Node_124e290* inner);                   // callee: 0x124f4e0
    void* CreateLink(Node_124e290* outer, Node_124e290* inner, bool flag);      // callee: 0x124fd30

    std::uint64_t unk00;
    std::uint64_t unk08;
    BSTArray<Node_124e290*, BSTArrayHeapAllocator> nodes10;
    BSTArray<void*, BSTArrayHeapAllocator> links28;
};
static_assert(offsetof(Owner_124e290, nodes10) == 0x10, "Owner_124e290::nodes10 offset");
static_assert(offsetof(Owner_124e290, links28) == 0x28, "Owner_124e290::links28 offset");

void Function124e290(Owner_124e290* owner);  // compared: 0x124e290
