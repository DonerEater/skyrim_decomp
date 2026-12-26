// Source exposure: binary-analysis (pinned image listing only; no community headers or sibling sources).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// RectF_ea2360, Meta_ea2360, Node_ea2360, Callback_ea2360, List_ea2360, Packer_ea2360, RemoveNode_ea2360, Functionea2360: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

/// Axis-aligned float rectangle passed to the eviction callback.
struct RectF_ea2360
{
    float x0;
    float y0;
    float x1;
    float y1;
};
static_assert(sizeof(RectF_ea2360) == 0x10, "RectF_ea2360 size");

/// Metadata record storing 16-bit flags at offset 0x40.
struct Meta_ea2360
{
    std::uint8_t unk00[0x40];
    std::uint16_t flags40;
};
static_assert(offsetof(Meta_ea2360, flags40) == 0x40, "Meta_ea2360::flags40 offset");

/// Binary-tree atlas node storing payload/freelist link, metadata, children, and 16-bit bounds.
struct Node_ea2360
{
    union
    {
        void* item00;
        Node_ea2360* nextFree00;
    };
    std::uint64_t unk08;
    Meta_ea2360* meta10;
    Node_ea2360* left18;
    Node_ea2360* right20;
    std::uint16_t x28;
    std::uint16_t y2A;
    std::uint16_t w2C;
    std::uint16_t h2E;
};
static_assert(offsetof(Node_ea2360, meta10) == 0x10, "Node_ea2360::meta10 offset");
static_assert(offsetof(Node_ea2360, left18) == 0x18, "Node_ea2360::left18 offset");
static_assert(offsetof(Node_ea2360, right20) == 0x20, "Node_ea2360::right20 offset");
static_assert(offsetof(Node_ea2360, x28) == 0x28, "Node_ea2360::x28 offset");
static_assert(offsetof(Node_ea2360, y2A) == 0x2A, "Node_ea2360::y2A offset");
static_assert(offsetof(Node_ea2360, w2C) == 0x2C, "Node_ea2360::w2C offset");
static_assert(offsetof(Node_ea2360, h2E) == 0x2E, "Node_ea2360::h2E offset");

/// Eviction listener exposing its notification hook at vtable slot 1 (+0x08).
struct Callback_ea2360
{
    virtual void VFunc00();
    virtual void OnEvict(Node_ea2360* node, const RectF_ea2360* rect, std::uint32_t flags);
};

/// Opaque list head embedded at offset 0xE8 of Packer_ea2360.
struct List_ea2360
{
    std::uint8_t unk00[0x10];
};
static_assert(sizeof(List_ea2360) == 0x10, "List_ea2360 size");

/// Unlinks node from the packer's active list.
extern void RemoveNode_ea2360(List_ea2360* list, Node_ea2360* node);

/// Atlas packer holding a freelist at 0xC0, active list at 0xE8, and optional callback at 0xF8.
struct Packer_ea2360
{
    std::uint8_t unk00[0xC0];
    Node_ea2360* freeHeadC0;
    std::uint8_t unkC8[0x20];
    List_ea2360 listE8;
    Callback_ea2360* callbackF8;
};
static_assert(offsetof(Packer_ea2360, freeHeadC0) == 0xC0, "Packer_ea2360::freeHeadC0 offset");
static_assert(offsetof(Packer_ea2360, listE8) == 0xE8, "Packer_ea2360::listE8 offset");
static_assert(offsetof(Packer_ea2360, callbackF8) == 0xF8, "Packer_ea2360::callbackF8 offset");

/// Recursively evicts and recycles a subtree of atlas nodes back onto self->freeHeadC0.
void Functionea2360(Packer_ea2360* self, Node_ea2360* node);  // compared: 0xea2360
