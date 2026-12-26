// Source exposure: mixed (type names and CrashLogger PDB names through Object130a390.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; base classes from FreeFunction_14810d0.h and Object130a390.h.
// SPDX-License-Identifier: CC0-1.0
// Obj1480fc0, field148, field150, field158, field160, field168, range170, field180, field188, callback190, handle1A0, a_unk, a_arg1, a_arg2, a_arg3, a_arg4, a_arg5, a_range, a_arg7, a_factory: GUESS(low) STANDIN; another view of the class of Object1481c90.h and Object1482aa0.h, which has the same tables; the bases have no constructors there
// bnet::UniquePtr: from UniquePtr.h, labelled there; that the last member is of this type is a guess
// Composite_14810d0, Node_14810d0, CallbackHolder_14810d0, HandlePair_14810d0, Range170_14810d0, Factory1_14810d0: from FreeFunction_14810d0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_14810d0.h"
#include "UniquePtr.h"

// The operation of the merged Obj_14810d0 and Object1481c90, made without a second object.
class Obj1480fc0 : public Composite_14810d0, public Node_14810d0
{
public:
    Obj1480fc0(
        std::uint64_t a_arg1,
        std::uint64_t a_arg2,
        std::uint64_t a_arg3,
        std::uint64_t a_arg4,
        std::uint64_t a_arg5,
        const Range170_14810d0& a_range,
        const std::uint64_t& a_arg7,
        const Factory1_14810d0& a_factory);  // compared: 0x1480fc0

    ~Obj1480fc0() override;                     // 00
    void Slot02() override;                     // 02, 0x1484af0
    void Slot03() override;                     // 03, 0x1484220
    void Slot05(std::uint64_t a_unk) override;  // 05, 0x1484580
    bool Slot06() override;                     // 06, 0x1483e30
    void AsyncSlot00() override;                // 0x1482d60, for the base at 0x120
    float AsyncSlot01() override;               // 0x1484d70, for the base at 0x120

    std::uint64_t field148;              // 148
    std::uint64_t field150;              // 150
    std::uint64_t field158;              // 158
    std::uint64_t field160;              // 160
    std::uint64_t field168;              // 168
    Range170_14810d0 range170;           // 170
    std::uint64_t field180;              // 180
    std::uint64_t field188;              // 188
    CallbackHolder_14810d0 callback190;  // 190
    bnet::UniquePtr<void> handle1A0;     // 1A0
};
static_assert(offsetof(Obj1480fc0, field148) == 0x148, "Obj1480fc0::field148 offset");
static_assert(offsetof(Obj1480fc0, handle1A0) == 0x1A0, "Obj1480fc0::handle1A0 offset");
