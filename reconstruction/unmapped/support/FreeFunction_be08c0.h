// Source exposure: binary-analysis
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// 0xbe08c0 Functionbe08c0
// Adapted bodies: none
// Functionbe08c0, Node_be08c0, HashSet_be08c0, HashKey_be08c0, AllocNode_be08c0: GUESS(low) STANDIN
#pragma once

#include <cstdint>

struct Node_be08c0
{
    Node_be08c0* link_00;
    Node_be08c0* next_08;
    std::uint64_t key_10;
};

struct HashSet_be08c0
{
    std::uint8_t unk_00[0x40];
    Node_be08c0** buckets_40;
    std::uint8_t unk_48[0x8];
    Node_be08c0* tail_50;
};

void HashKey_be08c0(std::uint32_t* out_hash, std::uint64_t key);
Node_be08c0* AllocNode_be08c0(HashSet_be08c0* self);

bool Functionbe08c0(HashSet_be08c0* self, std::uint64_t key);
