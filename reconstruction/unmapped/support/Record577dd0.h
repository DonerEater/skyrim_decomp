// Source exposure: mixed (the pinned image listing; through Function_10d6a0.h, community headers and sibling symbol-file names).
// Code origin: written from the pinned image listing; the layout follows the merged unmapped/support/FreeFunction_577600.h (0x577600).
// SPDX-License-Identifier: CC0-1.0
// Record577dd0, unk00, unk08, unk10, unk18, unk20, unk30, unk38, unk78: GUESS(low) STANDIN; the class is not identified, only the clean-up of its members
// DeleteRecord577dd0, a_record: GUESS(low); the emission helper of the unit
// Function_10d6a0: from unmapped/support/Function_10d6a0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <functional>
#include <memory>

#include "Function_10d6a0.h"

// A record with two texts, a shared object and a callback. The merged Record577600 has the same members written out by
// hand and without a destructor. The types of the shared object and of the callback's arguments are not known.
struct Record577dd0
{
    Function_10d6a0       unk00;  // 00
    std::uint64_t         unk08;  // 08
    Function_10d6a0       unk10;  // 10
    std::uint64_t         unk18;  // 18
    std::shared_ptr<void> unk20;  // 20
    std::uint64_t         unk30;  // 30
    std::function<void()> unk38;  // 38
    std::uint64_t         unk78;  // 78
};
static_assert(offsetof(Record577dd0, unk10) == 0x10, "Record577dd0::unk10 offset");
static_assert(offsetof(Record577dd0, unk20) == 0x20, "Record577dd0::unk20 offset");
static_assert(offsetof(Record577dd0, unk38) == 0x38, "Record577dd0::unk38 offset");
static_assert(sizeof(Record577dd0) == 0x80, "Record577dd0 size");
