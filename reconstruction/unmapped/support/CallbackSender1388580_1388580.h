// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CallbackSender1388580, Send, Receiver1388580, Receive, Lock, HeldReceiver1388580, WeakReceiver1388580, Counter1388580, Counts1388580, count, a_other, held, uses, Release12ed4a0, a_callback, counts, receiver, target, unk00: GUESS(low)
// bnet::UniquePtr, bnet::BaseCallback: from the included header, labelled there
#pragma once

#include "FreeFunction_12e1aa0.h"

class Receiver1388580
{
public:
    virtual void Receive(bnet::UniquePtr<bnet::BaseCallback> a_callback) = 0;  // 00
};

// The count of holders. Guess: the last one that leaves ends the receiver.
struct Counter1388580
{
    std::uint32_t count;  // 00

    void Release12ed4a0();  // callee at 0x12ed4a0
};

struct Counts1388580
{
    std::uint8_t   unk00[0x10];  // 00
    Counter1388580 uses;         // 10
};

// Keeps the receiver alive.
struct HeldReceiver1388580
{
    HeldReceiver1388580(const HeldReceiver1388580& a_other);
    ~HeldReceiver1388580()
    {
        if (counts) {
            counts->uses.Release12ed4a0();
        }
    }

    Receiver1388580* receiver;  // 00
    Counts1388580*   counts;    // 08
};

class WeakReceiver1388580
{
public:
    // Gives the receiver, or null when it is gone.
    HeldReceiver1388580 Lock() const;  // callee at 0x13879b0

    Receiver1388580* receiver;  // 00
    Counts1388580*   counts;    // 08
};

class CallbackSender1388580
{
public:
    // Hands a callback to the receiver, if that still exists.
    void Send(bnet::UniquePtr<bnet::BaseCallback> a_callback);  // compared: 0x1388580

    std::uint64_t       unk00;   // 00
    WeakReceiver1388580 target;  // 08
};
