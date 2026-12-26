// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the shape of Create follows Record142de90::Create in Record142de90.cpp, unmapped/support of the open pull request 4096 at 7d97c9fb04 (same contributor, CC0-1.0); the texts and their constructor come from the merged unit unmapped/support/Obj134ddb0_134ddb0.
// SPDX-License-Identifier: CC0-1.0
// Record1441440, Record1441440::Create, Source1441440, Link1441440: GUESS(low) STANDIN; the class is not identified. The merged Owner14412c0_14412c0.h destroys an object with members at the same offsets as Object14412c0; that the two are the same class is a guess
// text000, text070, list890, list8A8, source8C0, link8D0, target, unk00, unk08, a_source: GUESS(low)
// InlineText134ddb0: from unmapped/support/Obj134ddb0_134ddb0.h, labelled there
// g_allocator3356368, acquire: from unmapped/support/Allocator3356368.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <vector>

#include "Allocator3356368.h"
#include "Obj134ddb0_134ddb0.h"

// The two words the record keeps from its caller.
struct Source1441440
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(Source1441440) == 0x10, "Source1441440 size");

// guess: a pointer that starts empty and that the record does not free; the merged Object14412c0 destroys nothing at this offset.
struct Link1441440
{
    // Starts empty.
    Link1441440() : target(nullptr) {}

    void* target;  // 00
};

// Two texts, two lists and the words the caller gave. The capacities follow from the offsets; the element type of the lists is a guess.
struct Record1441440
{
    // Starts with empty texts and lists and keeps a copy of a_source.
    explicit Record1441440(const Source1441440& a_source) : source8C0(a_source) {}

    // Makes a record in memory from the global hook.
    static Record1441440* Create(const Source1441440& a_source);  // compared: 0x1441440

    InlineText134ddb0<0x4F>    text000;    // 000 (size 0x70)
    InlineText134ddb0<0x7FF>   text070;    // 070 (size 0x820)
    std::vector<std::uint64_t> list890;    // 890
    std::vector<std::uint64_t> list8A8;    // 8A8
    Source1441440              source8C0;  // 8C0
    Link1441440                link8D0;    // 8D0
};
static_assert(offsetof(Record1441440, text070) == 0x070, "Record1441440::text070 offset");
static_assert(offsetof(Record1441440, list890) == 0x890, "Record1441440::list890 offset");
static_assert(offsetof(Record1441440, list8A8) == 0x8A8, "Record1441440::list8A8 offset");
static_assert(offsetof(Record1441440, source8C0) == 0x8C0, "Record1441440::source8C0 offset");
static_assert(offsetof(Record1441440, link8D0) == 0x8D0, "Record1441440::link8D0 offset");
static_assert(sizeof(Record1441440) == 0x8D8, "the size asked of the hook");
