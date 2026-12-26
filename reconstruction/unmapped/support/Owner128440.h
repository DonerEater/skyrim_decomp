// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Node128440, Iterator128440, Owner128440: GUESS(low) STANDIN
// unk00, a_node, Function128440: GUESS(low)
#pragma once

struct Node128440
{
    Node128440* unk00;  // 00
};

struct Iterator128440
{
    // Keeps the node.
    explicit Iterator128440(Node128440* a_node) :
        unk00(a_node)
    {
    }

    Node128440* unk00;  // 00
};

class Owner128440
{
public:
    Iterator128440 Function128440();

    Node128440* unk00;  // 00
};
