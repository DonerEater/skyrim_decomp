// Source exposure: mixed (the pinned image listing; names from the included unmapped/support/Object130a390.h, unmapped/support/UniquePtr.h and unmapped/support/FreeFunction_14261c0.h, labelled there; one template as in unmapped/support/FreeFunction_13126d0.h).
// SPDX-License-Identifier: CC0-1.0
// Code origin: original, from the pinned image listing, except New1319590, which is the same template as New13126d0 in unmapped/support/FreeFunction_13126d0.h.
// Owner1319590, Argument13a4ac0, unk148, callback, unk160, unk164, unk165, unk168: GUESS(low) STANDIN; placeholder names, no source for them
// New1319590: GUESS(low); the template New13126d0 of unmapped/support/FreeFunction_13126d0.h under a name of its own
// T, Args: GUESS(low); template parameters
// std::forward: the standard library's own name
// a_first, a_second, a_third, a_fourth, a_fifth, a_callback, a_args, memory: GUESS(low); placeholder names
// BufferedComposite130a390, Node130a390, Slot03, Slot06, AsyncSlot00, AsyncSlot01, bnet::BaseCallback: from unmapped/support/Object130a390.h, labelled there
// bnet::UniquePtr: from unmapped/support/UniquePtr.h, labelled there
// gGlobalAllocFn: from unmapped/support/FreeFunction_14261c0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <new>
#include <utility>

#include "FreeFunction_14261c0.h"
#include "Object130a390.h"
#include "UniquePtr.h"

// What the third argument of the constructor below refers to is not known.
struct Argument13a4ac0;

// guess: a job made of others that is an operation of its own at the same time; the merged Object130a390 has the same two
// bases. Tables: 0x1b02548, 0x1b02598 and 0x1b025a8. Nothing of it but the constructor is used here.
class Owner1319590 : public BufferedComposite130a390, public Node130a390
{
public:
    // external: 0x13a4ac0, not reconstructed here
    Owner1319590(
        std::uint32_t a_first,
        std::uint32_t a_second,
        const Argument13a4ac0& a_third,
        bool a_fourth,
        void* const& a_fifth,
        bnet::UniquePtr<bnet::BaseCallback>&& a_callback);

    ~Owner1319590() override;      // 00, 0x13a4f70 is its deleting form
    void Slot03() override;        // 03, 0x13a51d0
    bool Slot06() override;        // 06, 0x13a5190
    void AsyncSlot00() override;   // 0x13a5060, for the base at 0x120
    float AsyncSlot01() override;  // 0x13a52b0, for the base at 0x120

    void* unk148;                                  // 148
    bnet::UniquePtr<bnet::BaseCallback> callback;  // 150
    float unk160;                                  // 160
    bool unk164;                                   // 164
    bool unk165;                                   // 165
    void* unk168;                                  // 168
};
static_assert(offsetof(Owner1319590, unk148) == 0x148, "Owner1319590::unk148 offset");
static_assert(offsetof(Owner1319590, unk168) == 0x168, "Owner1319590::unk168 offset");
static_assert(sizeof(Owner1319590) == 0x170, "Owner1319590 size");

// Makes an object in memory from the library's allocation hook. The arguments go on to its constructor as they came.
template <class T, class... Args>
T* New1319590(Args&&... a_args)
{
    void* memory = gGlobalAllocFn(sizeof(T));
    return new (memory) T(std::forward<Args>(a_args)...);
}

// Makes an Owner1319590. guess: the numbers and the flag are variables of the caller, the last two arguments temporaries.
extern template Owner1319590* New1319590<Owner1319590>(
    std::uint32_t& a_first,
    std::uint32_t& a_second,
    const Argument13a4ac0& a_third,
    bool& a_fourth,
    void*&& a_fifth,
    bnet::UniquePtr<bnet::BaseCallback>&& a_callback);  // compared: 0x1319590
