// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Node_210a40, CopyBytes_10c240, ShiftRight_211f40, CopyRange_210be0, Function210a40, keys, children, unk3E8, count, a_dst, a_dstSize, a_src, a_count, a_node, a_from, a_to, a_dstStart, a_srcStart, a_right, a_left, a_key, a_child, a_index: GUESS(low) STANDIN
#pragma once

#include <cstddef>
#include <cstdint>

struct Node_210a40
{
    std::uint64_t keys[62];      // 000
    void*         children[63];  // 1F0
    std::uint8_t  unk3E8[0x14];  // 3E8
    std::uint32_t count;         // 3FC
};
static_assert(offsetof(Node_210a40, children) == 0x1F0, "Node_210a40::children offset");
static_assert(offsetof(Node_210a40, count) == 0x3FC, "Node_210a40::count offset");
static_assert(sizeof(Node_210a40) == 0x400, "Node_210a40 size");

void CopyBytes_10c240(void* a_dst, std::size_t a_dstSize, const void* a_src, std::size_t a_count);  // external: 0x10c240
void ShiftRight_211f40(Node_210a40* a_node, std::uint32_t a_from, std::uint32_t a_to);              // external: 0x211f40
void CopyRange_210be0(Node_210a40* a_dst, std::uint32_t a_dstStart, const Node_210a40* a_src,
                      std::uint32_t a_srcStart, std::uint32_t a_count);  // external: 0x210be0

void Function210a40(Node_210a40* a_right, Node_210a40* a_left, std::uint64_t* a_key,
                    void* a_child, std::uint32_t a_index);  // compared: 0x210a40
