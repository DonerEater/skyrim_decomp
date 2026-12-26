// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// NodeUser433050, NodeList433050, Node433050, Item433050, Target433050, Service219e5e0, UpdateData433050, AddToNode, Function433120, UpdateObject, a_data, context, a_item, a_list, a_node, a_target, data, flags, g_service219e5e0, items, kMemoryContext, time, unk00: GUESS(low)
// BSTArray, AutoMemContext: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

// What an update of the scene is told.
struct UpdateData433050
{
    // Starts at time zero without flags.
    UpdateData433050() : time(0.0f), flags(0) {}

    float         time;   // 00
    std::uint32_t flags;  // 04
};

class Node433050
{
public:
    void UpdateObject(UpdateData433050& a_data);  // callee at 0xee0930
};

class Item433050;
class Target433050;

class Service219e5e0
{
public:
    void Function433120(Node433050* a_node, Item433050* a_item, Target433050* a_target);  // callee at 0x433120
};

extern Service219e5e0* g_service219e5e0;  // pointer at 0x219e5e0

struct NodeList433050
{
    std::uint64_t                                unk00;  // 00
    BSTArray<Item433050*, BSTArrayHeapAllocator> items;  // 08
};

class NodeUser433050
{
public:
    // Passes the items of a list to the service together with the node, then updates the node.
    void AddToNode(NodeList433050* a_list, Node433050* a_node, Target433050* a_target);  // compared: 0x433050
};
