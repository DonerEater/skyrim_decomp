// Source exposure: mixed (the pinned image listing; symbol names of the 2013 Skyrim map).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// AStarQueue, AStarNode, BSPathSmootherPOVNode, BSPathSmootherPOVLink: SYMBOLS(tesv-2013-map); declared in the included headers
// RemoveNode: SYMBOLS(tesv-2013-map)
// AStarQueue_123fc90, AStarNode_123fc90: GUESS(low); views of AStarQueue and AStarNode
// AStarNodeBody, SearchNode_123fc90, unk08, body, prevLink, next, node: GUESS(low); offsets from the image, purposes guessed
#pragma once

#include <cstddef>
#include <cstdint>

#include "AStarQueue_123f890.h"
#include "AStarQueue_4e6670.h"

// The words between the fitness of a node and its list links; their number differs from search to search.
template <class Node, class Link>
struct AStarNodeBody;

// The AStarNode of AStarQueue_4e6670.h, a partial copy, with the members up to the list links.
template <class Node, class Link>
class AStarNode_123fc90 : public AStarNode<Node, Link>
{
public:
    AStarNodeBody<Node, Link> body;      // 08
    AStarNode_123fc90**        prevLink;  // the pointer that points at this node
    AStarNode_123fc90*         next;      // follows prevLink
};

// The AStarQueue of AStarQueue_4e6670.h lacks this function.
template <class Node, class Link>
class AStarQueue_123fc90 : public AStarQueue<Node, Link>
{
public:
    void RemoveNode(AStarNode_123fc90<Node, Link>* node);
};

// Takes a node out of its list; a node that is in no list has neither link.
template <class Node, class Link>
inline void AStarQueue_123fc90<Node, Link>::RemoveNode(AStarNode_123fc90<Node, Link>* node)
{
    if (node->prevLink) {
        *node->prevLink = node->next;
    }
    if (node->next) {
        node->next->prevLink = node->prevLink;
    }
    node->prevLink = nullptr;
    node->next = nullptr;
}

template <>
struct AStarNodeBody<BSPathSmootherPOVNode, BSPathSmootherPOVLink>
{
    std::uint64_t unk08[16];
};
using SearchNode_123fc90 = AStarNode_123fc90<BSPathSmootherPOVNode, BSPathSmootherPOVLink>;
static_assert(offsetof(SearchNode_123fc90, prevLink) == 0x88, "prevLink offset");
