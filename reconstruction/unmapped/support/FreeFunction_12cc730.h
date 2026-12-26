// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function12cc730, Sub12cc730, Holder12cc730, Node12cc730, Self12cc730, Finish12cc730, unk00, ptr00, sub00, sub10, next20, vec28, ptr40, field18, unk20, ptr28, head30: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

struct Sub12cc730
{
    std::uint8_t unk00[0x10];

    // Destroys Sub12cc730.
    ~Sub12cc730();
};
static_assert(sizeof(Sub12cc730) == 0x10, "Sub12cc730 size");

struct Holder12cc730
{
    void* ptr00;

    // Releases the owned resource in Holder12cc730.
    ~Holder12cc730();
};
static_assert(offsetof(Holder12cc730, ptr00) == 0x00, "Holder12cc730::ptr00 offset");
static_assert(sizeof(Holder12cc730) == 0x08, "Holder12cc730 size");

struct Node12cc730
{
    Sub12cc730 sub00;
    Sub12cc730 sub10;
    Node12cc730* next20;
    std::vector<void*> vec28;
    Holder12cc730 ptr40;
};
static_assert(offsetof(Node12cc730, sub00) == 0x00, "Node12cc730::sub00 offset");
static_assert(offsetof(Node12cc730, sub10) == 0x10, "Node12cc730::sub10 offset");
static_assert(offsetof(Node12cc730, next20) == 0x20, "Node12cc730::next20 offset");
static_assert(offsetof(Node12cc730, vec28) == 0x28, "Node12cc730::vec28 offset");
static_assert(offsetof(Node12cc730, ptr40) == 0x40, "Node12cc730::ptr40 offset");
static_assert(sizeof(Node12cc730) == 0x48, "Node12cc730 size");

struct Self12cc730
{
    std::uint8_t unk00[0x18];
    std::int64_t field18;
    std::uint8_t unk20[0x08];
    Holder12cc730 ptr28;
    Node12cc730* head30;
};
static_assert(offsetof(Self12cc730, field18) == 0x18, "Self12cc730::field18 offset");
static_assert(offsetof(Self12cc730, ptr28) == 0x28, "Self12cc730::ptr28 offset");
static_assert(offsetof(Self12cc730, head30) == 0x30, "Self12cc730::head30 offset");

// Performs final cleanup on a_self after clearing its node list.
extern void Finish12cc730(Self12cc730* a_self);

// Releases a_self->ptr28 if non-null, deletes all nodes in a_self->head30, resets field18, and finishes cleanup.
void Function12cc730(Self12cc730* a_self);
