// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the shape of CreateAt follows Item13f2c20::CreateAt in Item13f2c20.cpp, unmapped/support of the open pull request 4108 at 37670cbba4 (same contributor, CC0-1.0); the texts and their constructor come from the merged unit unmapped/support/Obj134ddb0_134ddb0.
// SPDX-License-Identifier: CC0-1.0
// Record13f2f20, Record13f2f20::CreateAt: GUESS(low) STANDIN; the class is not identified. The merged Obj13f2f90.h copies an object with members at the same offsets; that the two are the same class is a guess
// text00, unk48, text50, unkB0, unkB8, a_memory: GUESS(low)
// InlineText134ddb0: from unmapped/support/Obj134ddb0_134ddb0.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj134ddb0_134ddb0.h"

// Two texts with numbers behind them. The capacities follow from the offsets.
struct Record13f2f20
{
    // Clears the memory given, makes an empty record in it and returns the record.
    static Record13f2f20* CreateAt(void* a_memory);  // compared: 0x13f2f20

    InlineText134ddb0<0x27> text00;         // 00 (size 0x48)
    std::uint64_t           unk48 = 0;      // 48
    InlineText134ddb0<0x3F> text50;         // 50 (size 0x60)
    std::uint64_t           unkB0 = 0;      // B0
    bool                    unkB8 = false;  // B8
};
static_assert(offsetof(Record13f2f20, unk48) == 0x48, "Record13f2f20::unk48 offset");
static_assert(offsetof(Record13f2f20, text50) == 0x50, "Record13f2f20::text50 offset");
static_assert(offsetof(Record13f2f20, unkB0) == 0xB0, "Record13f2f20::unkB0 offset");
static_assert(offsetof(Record13f2f20, unkB8) == 0xB8, "Record13f2f20::unkB8 offset");
static_assert(sizeof(Record13f2f20) == 0xC0, "Record13f2f20 size");
