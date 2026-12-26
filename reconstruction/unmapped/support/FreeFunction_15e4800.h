// Source exposure: mixed (this project's unit for 0x12a280; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// Owner15e4800, Node15e4800: GUESS(low) STANDIN
// id, next, unk04, callback, unk48, owner, BSTArray, BSTArrayHeapAllocator, g_callbacks369ae78, Function15e4800, a_owner, i, iSize, lists, pBuffer, head, previous, node, RemoveAt: GUESS(low)
#pragma once

#include "skyrim/controls/MessageHandler_fdca20.h"

#include <cstdint>
#include <functional>

// guess: what a callback is registered for; only its ID is read.
struct Owner15e4800
{
    std::uint32_t id;  // 00
};

// guess: one of the callbacks that share an ID.
struct Node15e4800
{
    ~Node15e4800() { delete next; }

    std::uint32_t id;                // 00
    std::uint32_t unk04;             // 04
    std::function<void()> callback;  // 08
    void*               unk48;       // 48
    const Owner15e4800* owner;       // 50
    Node15e4800*        next;        // 58
};

extern BSTArray<Node15e4800*, BSTArrayHeapAllocator> g_callbacks369ae78;

void Function15e4800(const Owner15e4800* a_owner);
