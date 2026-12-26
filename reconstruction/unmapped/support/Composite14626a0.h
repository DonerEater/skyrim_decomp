// Source exposure: mixed (type names in the pinned image and CrashLogger PDB names, through the included headers; the pinned image listing).
// Code origin: the classes and the destructor follow WebSocketJob1462410 of unmapped/support/WebSocketJob1462410.h and .cpp of the open pull request 4713 at 492003c5b8 (same contributor, CC0-1.0); tables, members and sizes are checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: Composite14626a0::~Composite14626a0, PeerLink14626a0::Detach and ~PeerLink14626a0, from WebSocketJob1462410 of that pull request 4713 at 492003c5b8 (same contributor, CC0-1.0), which goes back to Node130a390 of the merged unmapped/support/Object130a390.h
// Composite14626a0, PeerLink14626a0, PeerLinkBase14626a0, Session14626a0: GUESS(low) STANDIN; the original classes are unknown
// Detach, LinkSlot01, LinkSlot02, peer, mutex, unk18, session: GUESS(low)
// Composite1465ff0, Obj1463110: GUESS(low) STANDIN; merged views, named in comments only
// LockedComposite1479b90, Node1465ce0, Peer1465ce0, RefMutex130a840, Function1465ce0: from the included headers, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "FreeFunction_1465ce0.h"
#include "Object1479b90.h"

// The interface of the link. Table: 0x1b1cc40.
class PeerLinkBase14626a0
{
public:
    // Has nothing to release.
    virtual ~PeerLinkBase14626a0() {}  // 00, also at 0x14633a0
    virtual void LinkSlot01() = 0;     // 01
};

// A link to a peer that may point back. Table: 0x1b1cc50. The merged Obj1463110 is a view of it with the destructor only, which
// calls the function below without its argument.
class PeerLink14626a0 : public PeerLinkBase14626a0
{
public:
    // Detaches from the peer.
    ~PeerLink14626a0() override { Detach(); }  // 00, also at 0x1463110
    virtual void LinkSlot02();                 // 02, 0x146b0e0

    // The cast is needed because the merged function takes Node1465ce0, a view without a table, which a class with virtual
    // functions can neither derive from nor hold at offset 0. The members from 0x08 on are the same.
    void Detach() { Function1465ce0(reinterpret_cast<Node1465ce0*>(this)); }

    Peer1465ce0*     peer;   // 08
    RefMutex130a840* mutex;  // 10
    void*            unk18;  // 18
};
static_assert(offsetof(PeerLink14626a0, peer) == offsetof(Node1465ce0, peer), "PeerLink14626a0::peer offset");
static_assert(offsetof(PeerLink14626a0, mutex) == offsetof(Node1465ce0, mutex), "PeerLink14626a0::mutex offset");
static_assert(sizeof(PeerLink14626a0) == 0x20, "PeerLink14626a0 size");

// What the composite shares; not identified.
class Session14626a0;

// The merged Composite1465ff0 is a partial view of this class without the base at 0x178 and the session, on a base whose destructor is
// declared only; this destructor contains the one of the base. Tables: 0x1b1ccc8, 0x1b1cd18 and 0x1b1cd28.
class Composite14626a0 : public LockedComposite1479b90, public PeerLink14626a0
{
public:
    ~Composite14626a0() override;  // 00, compared: 0x14626a0, and with its deallocation 0x1463a00
    void Slot03() override;        // 03, 0x13e4150
    bool Slot06() override;        // 06, 0x1465ff0
    void LinkSlot01() override;    // 0x146d810, for the base at 0x178

    std::shared_ptr<Session14626a0> session;  // 198
};
static_assert(offsetof(Composite14626a0, session) == 0x198, "Composite14626a0::session offset");
static_assert(sizeof(Composite14626a0) == 0x1A8, "the size its deleting destructor frees");
