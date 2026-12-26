// Source exposure: mixed (type names in the pinned image, through the included headers; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// PeerHub_13e4aa0, Peer13e4aa0, PeerList13e4aa0, Unk01, GetPeer, Reconnect, PeerInUse, Function13d2de0, address, connection, heap, count, room, peers, current, unk458, unk82C8, unk82CC, unk82D4, text, a_connection, a_address, a_text, a_index, a_number, a_which: GUESS(low) STANDIN
// Pair_13d2d70, Function13d2d70, HookAllocator12655f0: GUESS(low); declared in the included headers
// Function13e4a60: GUESS(low) STANDIN; the name in unmapped/wrappers/FreeFunction_13e4a60.h
// WideTextPair1384130, Optional1277fb0: GUESS(low) STANDIN; declared in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "../../std/HookAllocator12655f0.h"
#include "FreeFunction_13d2d70.h"
#include "Optional1277fb0.h"
#include "WideTextPair1384130.h"

// One end of a connection.
struct Peer13e4aa0
{
    WideTextPair1384130 address;        // 000; guess: the first text is the host, unk440 the port
    Pair_13d2d70        connection;     // 448; partial view, the callee at 0x13d2de0 also fills what follows
    std::uint8_t        unk458[0x228];  // 458
};
static_assert(sizeof(Peer13e4aa0) == 0x680, "Peer13e4aa0 size");

// Opens a_connection to a_address.
std::uint64_t Function13d2de0(Pair_13d2d70* a_connection, const WideTextPair1384130* a_address, const char* a_text);  // callee at 0x13d2de0

// A list with room for twenty peers in place; a longer list is in the vector.
struct PeerList13e4aa0
{
    // Returns the peer at a_index, or the first one if there is none.
    Peer13e4aa0& operator[](std::size_t a_index)
    {
        if (a_index < count)
        {
            return !heap.empty() ? *(heap.begin() + a_index) : room[a_index];
        }
        return room[0];
    }

    std::vector<Peer13e4aa0, HookAllocator12655f0<Peer13e4aa0>> heap;      // 0000
    std::size_t                                                 count;     // 0018
    Peer13e4aa0                                                 room[20];  // 0020
};

// Keeps the peers and which of them are in use.
class PeerHub_13e4aa0
{
public:
    virtual ~PeerHub_13e4aa0();                                                // 00
    virtual Pair_13d2d70* Unk01(std::int32_t a_number, std::int32_t a_which);  // 01; returns the connection of the peer in use for a_which
    virtual Peer13e4aa0*  GetPeer(std::int32_t a_which);                       // 02; returns the peer in use for a_which
    virtual const char*   Function13e4a60() const;                             // 03; compared in unmapped/wrappers/FreeFunction_13e4a60.cpp, returns text

    // Closes the connection of the peer in use for a_which and opens it again.
    virtual void Reconnect(std::int32_t a_number, std::int32_t a_which);  // 04; compared: 0x13e4aa0

    PeerList13e4aa0                peers;          // 0008
    std::size_t                    current[20];    // 8228; guess: one for each peer
    std::uint32_t                  unk82C8;        // 82C8
    Optional1277fb0<std::uint32_t> unk82CC;        // 82CC; the function in slot 1 compares it with its first argument
    std::uint8_t                   unk82D4[0x25];  // 82D4
    char                           text[7];        // 82F9; guess: how long it is

private:
    // Returns the peer in use for a_which.
    Peer13e4aa0& PeerInUse(std::int32_t a_which) { return peers[current[a_which]]; }
};
static_assert(offsetof(PeerHub_13e4aa0, current) == 0x8228, "PeerHub_13e4aa0::current offset");
static_assert(offsetof(PeerHub_13e4aa0, unk82CC) == 0x82CC, "PeerHub_13e4aa0::unk82CC offset");
static_assert(offsetof(PeerHub_13e4aa0, text) == 0x82F9, "PeerHub_13e4aa0::text offset");
