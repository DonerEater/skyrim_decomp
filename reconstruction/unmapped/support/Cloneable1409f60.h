// Source exposure: binary-analysis (the pinned image listing).
// Code origin: reconstruction from the listing; the release function is declared in the merged header skyrim_shared/conditions/ConditionalVirtualCall.h.
// SPDX-License-Identifier: CC0-1.0
// Cloneable1409f60, value10: GUESS(low); address-qualified name, not a recovered symbol
// CloneBase1409f60, CopyTo, Clone, MoveToHeap, ToText, GetSize, value08: GUESS(low); polymorphic base whose name is not known
// Text1409850: GUESS(low) STANDIN; declared only
// ConditionalCallAt1408bf0, ConditionalVirtualCall: GUESS(low); declared in the included header
// bnet::UniquePtr: declared and labelled in UniquePtr.h; that these functions return it is a guess: the layout is the same, and the callers destroy the result as it does
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../skyrim_shared/conditions/ConditionalVirtualCall.h"
#include "Allocator3356368.h"
#include "UniquePtr.h"

// A text that the function at 0x1409850 fills; its members are not needed here.
class Text1409850;

// The base with the table at 0x1b10480, where all slots but the destructor are pure.
struct CloneBase1409f60
{
    virtual ~CloneBase1409f60() = default;                         // 00
    virtual CloneBase1409f60* CopyTo(void* a_storage) const = 0;   // 01, copies into a_storage and returns the copy
    virtual bnet::UniquePtr<CloneBase1409f60> Clone() const = 0;   // 02, copies into a new block
    virtual bnet::UniquePtr<CloneBase1409f60> MoveToHeap() = 0;    // 03, moves into a new block; the class with the table 0x1b1a888 gives its text away here
    virtual Text1409850 ToText() const = 0;                        // 04
    virtual std::size_t GetSize() const = 0;                       // 05, the size of the whole object

    std::uint32_t value08;  // 0x08
};
static_assert(sizeof(CloneBase1409f60) == 0x10, "CloneBase1409f60 size");

// The class with the table at 0x1b105e8.
struct Cloneable1409f60 : CloneBase1409f60
{
    CloneBase1409f60* CopyTo(void* a_storage) const override;  // 01, 0x1409f10
    bnet::UniquePtr<CloneBase1409f60> Clone() const override;  // 02, compared: 0x1409f60
    bnet::UniquePtr<CloneBase1409f60> MoveToHeap() override;   // 03, compared: 0x140b5d0
    Text1409850 ToText() const override;                       // 04, 0x140b960
    std::size_t GetSize() const override;                      // 05, 0x140b4f0

    std::uint32_t value10;  // 0x10
};
static_assert(offsetof(Cloneable1409f60, value10) == 0x10, "Cloneable1409f60::value10");
static_assert(sizeof(Cloneable1409f60) == 0x18, "Cloneable1409f60 size");
