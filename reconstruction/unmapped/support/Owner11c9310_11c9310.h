// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Objce3eb0.h, labelled there).
// Code origin: adapted from the merged twin 0x4ebca0 and checked against the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// Owner11c9310, Page11c9310, Element11c9310, SharedObject11c9310, SharedObject11c9310::refCount, SharedPointer11c9310, SharedPointer11c9310::ptr, kPageElements11c9310, Element11c9310::unk00, Element11c9310::shared, Element11c9310::unk18, elements, next, head, self, first, spare, unk20, cursor, count, Owner11c9310::Advance: GUESS(low) STANDIN; only what the function uses is declared; the owner is a queue of fixed size elements kept in linked pages
// Objce3eb0, Objce3eb0::Functionce3eb0: from unmapped/support/Objce3eb0.h, labelled there; the unit for 0xce3eb0
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "Objce3eb0.h"

// Any object that is shared through a count behind its virtual destructor.
class SharedObject11c9310
{
public:
    virtual ~SharedObject11c9310();  // 00

    // volatile: several threads change the count, only through the interlocked intrinsics
    volatile long refCount;  // 08
};

// Holds one reference.
class SharedPointer11c9310
{
public:
    ~SharedPointer11c9310()
    {
        SharedObject11c9310* const held = ptr;
        if (held) {
            // The last holder deletes the object; other threads may give up their references at the same time.
            if (_InterlockedDecrement(&held->refCount) == 0) {
                delete held;
            }
        }
    }

    SharedObject11c9310* ptr;  // 00
};

struct Element11c9310
{
    std::uint64_t        unk00[2];  // 00
    SharedPointer11c9310 shared;    // 10
    std::uint64_t        unk18[4];  // 18
};
static_assert(sizeof(Element11c9310) == 0x38, "the distance the cursor moves");

constexpr std::size_t kPageElements11c9310 = 512;

// A page of elements; the last word links to the next page.
struct Page11c9310
{
    std::uint8_t elements[kPageElements11c9310 * sizeof(Element11c9310)];  // 0000
    Page11c9310* next;                                                       // 7000
};
static_assert(offsetof(Page11c9310, next) == 0x7000, "Page11c9310::next offset");

// A queue of elements kept in linked pages; it frees each page through the inherited Functionce3eb0. Objce3eb0 has no data members, so the fields start at 00.
class Owner11c9310 : public Objce3eb0
{
public:
    // Destroys the counted elements, freeing each used-up page, then frees the pages that are left.
    ~Owner11c9310();  // compared: 0x11c9310

    Page11c9310*    head;    // 00
    Owner11c9310*   self;    // 08
    Page11c9310*    first;   // 10
    Page11c9310*    spare;   // 18
    std::uint64_t   unk20;   // 20
    Element11c9310* cursor;  // 28
    std::uint32_t   count;   // 30
};
static_assert(offsetof(Owner11c9310, head) == 0x00, "the base Objce3eb0 takes no bytes");
static_assert(offsetof(Owner11c9310, count) == 0x30, "Owner11c9310::count offset");
