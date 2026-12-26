// Source exposure: mixed (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1f7600, NameArray_1f7600, Node_1f7600, NodePtr_1f7600, NodeObj_1f7600, Handler_1f7600, HandlerList_1f7600, VisitorCtx_1f7600, g_skipNames_1f7600: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct NameArray_1f7600
{
    void** items;        // 00
    std::uint64_t unk08; // 08
    std::uint32_t count; // 10
};
static_assert(offsetof(NameArray_1f7600, count) == 0x10, "NameArray_1f7600::count offset");

extern NameArray_1f7600 g_skipNames_1f7600;

struct Node_1f7600;

struct NodeObj_1f7600
{
    virtual void Slot00();             // 00
    virtual void Slot01();             // 08
    virtual void Slot02();             // 10
    virtual Node_1f7600* AsNode();     // 18

    std::uint8_t unk08[0x08];  // 08
    void* name;                // 10
};
static_assert(offsetof(NodeObj_1f7600, name) == 0x10, "NodeObj_1f7600::name offset");

struct NodePtr_1f7600
{
    NodeObj_1f7600* ptr;  // 00
};

struct Node_1f7600 : NodeObj_1f7600
{
    NodeObj_1f7600* GetChild(std::uint32_t a_index) const { return children[a_index].ptr; }

    std::uint8_t unk18[0x100];  // 18
    NodePtr_1f7600* children;   // 118
    std::uint16_t unk120;       // 120
    std::uint16_t childCount;   // 122
};
static_assert(offsetof(Node_1f7600, children) == 0x118, "Node_1f7600::children offset");
static_assert(offsetof(Node_1f7600, childCount) == 0x122, "Node_1f7600::childCount offset");

struct Handler_1f7600
{
    void Apply(NodeObj_1f7600* a_obj);  // 0xfe1270
};

struct HandlerList_1f7600
{
    std::uint64_t unk00;        // 00
    Handler_1f7600** handlers;  // 08
    std::uint64_t unk10;        // 10
    std::uint32_t count;        // 18
};
static_assert(offsetof(HandlerList_1f7600, handlers) == 0x08, "HandlerList_1f7600::handlers offset");
static_assert(offsetof(HandlerList_1f7600, count) == 0x18, "HandlerList_1f7600::count offset");

struct VisitorCtx_1f7600
{
    HandlerList_1f7600* list;  // 00
};

std::uint32_t Function1f7600(NodeObj_1f7600* a_obj, VisitorCtx_1f7600* a_ctx);  // compared: 0x1f7600
