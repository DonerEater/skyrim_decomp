// Source exposure: mixed (the pinned image listing; Fallout 4 PDB names and sibling sources through AutoMemContext.h).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Owner29a380, Owner29a380::Function29a380, Pending29a380, PendingPointer29a380, IdArray29a380, Function29bd10, Reset, old, count, kIdArrayContext, references, unk00, unk10, ids, unk30, pending, object, a_target: GUESS(low) STANDIN
#pragma once
#include <intrin.h>

#include <cstddef>
#include <cstdint>

// An array of 32-bit numbers.
struct IdArray29a380
{
    void Function29bd10(IdArray29a380* a_target);  // callee at 0x29bd10

    std::uint32_t* unk00;  // 00
};

// guess: numbers that were read and wait to be turned into the owner's own list.
class Pending29a380
{
public:
    virtual ~Pending29a380();  // 00

    long          references;   // 08
    std::uint8_t  unk10[0x20];  // 10
    IdArray29a380 ids;          // 30
};
static_assert(offsetof(Pending29a380, ids) == 0x30, "Pending29a380::ids offset");

// Holds one reference to the pending numbers.
class PendingPointer29a380
{
public:
    Pending29a380* operator->() const { return object; }

    void Reset()
    {
        Pending29a380* old = object;
        if (old) {
            object = nullptr;
            // The count is shared between threads; the last holder deletes the object.
            const long count = _InterlockedDecrement(&old->references);
            if (count == 0) {
                delete old;
            }
        }
    }

    Pending29a380* object;  // 00
};

class Owner29a380
{
public:
    void Function29a380();  // compared: 0x29a380

    std::uint8_t         unk00[0xA8];  // 00
    PendingPointer29a380 pending;      // A8
    IdArray29a380        ids;          // B0
};
static_assert(offsetof(Owner29a380, pending) == 0xA8, "Owner29a380::pending offset");
static_assert(offsetof(Owner29a380, ids) == 0xB0, "Owner29a380::ids offset");
