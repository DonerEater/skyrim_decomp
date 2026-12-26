// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function583440, Text_583440, TableA_583440, TableB_583440, Node_583440, Item_583440, Registry_583440: GUESS(low)
// data, name, tableA, tableB, next, items, nodes, a_registry: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct Text_583440
{
    ~Text_583440();  // callee at 0x10d6a0, declared only

    char* data;  // 00
};

struct TableA_583440
{
    ~TableA_583440();  // callee at 0x585880, declared only

    std::uint64_t unk00[3];  // 00
};

struct TableB_583440
{
    ~TableB_583440();  // callee at 0x585690, declared only

    std::uint64_t unk00[3];  // 00
};

// One entry of the registry's linked list.
struct Node_583440
{
    Text_583440   name;    // 00
    std::uint64_t unk08;   // 08
    TableA_583440 tableA;  // 10
    TableB_583440 tableB;  // 28
    Node_583440*  next;    // 40
};
static_assert(offsetof(Node_583440, next) == 0x40, "Node_583440::next offset");
static_assert(sizeof(Node_583440) == 0x48, "Node_583440 size");

struct Item_583440
{
    Text_583440   name;      // 00
    std::uint64_t unk08[3];  // 08
};
static_assert(sizeof(Item_583440) == 0x20, "Item_583440 size");

// Owns a linked list of nodes and a vector of items.
struct Registry_583440
{
    ~Registry_583440()
    {
        for (Node_583440* node = nodes; node;) {
            Node_583440* next = node->next;
            delete node;
            node = next;
        }
        nodes = nullptr;
        for (auto it = items.begin(); it != items.end(); ++it) {
            delete *it;
        }
    }

    Text_583440               name;      // 00
    std::uint64_t             unk08[2];  // 08
    std::vector<Item_583440*> items;     // 18
    Node_583440*              nodes;     // 30
};
static_assert(offsetof(Registry_583440, items) == 0x18, "Registry_583440::items offset");
static_assert(offsetof(Registry_583440, nodes) == 0x30, "Registry_583440::nodes offset");

void Function583440(Registry_583440* a_registry);  // compared: 0x583440
