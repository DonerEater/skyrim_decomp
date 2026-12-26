// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies: FreeBin_1192410::VisitMem.
// SPDX-License-Identifier: CC0-1.0
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1192410 FreeBin_1192410::VisitMem
// CI hash: 0x1192410 ?VisitMem@FreeBin_1192410@@QEBAXPEAVMemVisitor_1192410@@_KW4Category_1192410@2@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1422f0000_3_o2.cpp:39
// Adapted bodies: FreeBin_1192410::VisitMem.
#include "FreeBin_1192410.h"

// Reports every free block, size by size.
void FreeBin_1192410::VisitMem(MemVisitor_1192410* visitor, std::size_t shift,
                               MemVisitor_1192410::Category_1192410 kind) const
{
    for (std::size_t i = 0; i < 64; ++i) {
        const BinNode_1192410* root = listRoots1[i];
        const BinNode_1192410* node = root;
        if (node) {
            do {
                visitor->Visit(node->segment, reinterpret_cast<std::size_t>(node),
                               static_cast<std::size_t>(node->shortSize) << shift, kind);
                node = node->next;
            } while (node != root);
        }
        root = listRoots2[i];
        node = root;
        if (node) {
            do {
                std::size_t blocks = node->shortSize;
                if (blocks >= 65) {
                    blocks = node->longSize;
                }
                visitor->Visit(node->segment, reinterpret_cast<std::size_t>(node), blocks << shift, kind);
                node = node->next;
            } while (node != root);
        }
        VisitTree(treeRoots[i], visitor, shift, kind);
    }
}
