// Source exposure: binary-analysis (the pinned image listing).
// Code origin: written from the pinned image listing; the function and Part13bc3d0 follow unmapped/support/FreeFunction_135c0e0 (0x135c0e0) of the open pull request 4082 at 94f73a4b0a (same contributor, CC0-1.0); the texts come from the merged unmapped/support/Obj134ddb0_134ddb0.h.
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: CreateRecord145a140, from CreateObject135c0e0 of the open pull request 4082 at 94f73a4b0a (same contributor, CC0-1.0)
// CreateRecord145a140, Record145a140, Part13bc3d0: GUESS(low) STANDIN; the classes are not identified
// text000, unk7F8, unk800, text808, text888, text8D0, text918, text960, part9C0: GUESS(low); named by offset
// kind, text008, text068, text0C0, memory: GUESS(low)
// InlineText134ddb0: GUESS(low) STANDIN; declared and labelled in the included Obj134ddb0_134ddb0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "Obj134ddb0_134ddb0.h"

// A number and three texts, declared as in pull request 4082. It is a type of its own because the function at 0x13bc3d0 destroys it; the
// record's destructor at 0x145a490 calls that function for the part at 0x9C0.
struct Part13bc3d0
{
    std::uint32_t           kind = 7;  // 00
    InlineText134ddb0<0x38> text008;   // 08 (size 0x60)
    InlineText134ddb0<0x30> text068;   // 68 (size 0x58)
    InlineText134ddb0<0x20> text0C0;   // C0 (size 0x48)
};
static_assert(offsetof(Part13bc3d0, text008) == 0x08, "Part13bc3d0::text008 offset");
static_assert(offsetof(Part13bc3d0, text068) == 0x68, "Part13bc3d0::text068 offset");
static_assert(offsetof(Part13bc3d0, text0C0) == 0xC0, "Part13bc3d0::text0C0 offset");
static_assert(sizeof(Part13bc3d0) == 0x108, "Part13bc3d0 size");

// Six texts, two numbers and the part above. The capacities are guesses that fit the offsets.
struct Record145a140
{
    InlineText134ddb0<0x7D7> text000;      // 000 (size 0x7F8)
    std::uint64_t            unk7F8 = 0;   // 7F8
    std::uint64_t            unk800 = 0;   // 800
    InlineText134ddb0<0x5F>  text808;      // 808 (size 0x80)
    InlineText134ddb0<0x27>  text888;      // 888 (size 0x48)
    InlineText134ddb0<0x27>  text8D0;      // 8D0 (size 0x48)
    InlineText134ddb0<0x27>  text918;      // 918 (size 0x48)
    InlineText134ddb0<0x3F>  text960;      // 960 (size 0x60)
    Part13bc3d0              part9C0;      // 9C0
};
static_assert(offsetof(Record145a140, unk7F8) == 0x7F8, "Record145a140::unk7F8 offset");
static_assert(offsetof(Record145a140, unk800) == 0x800, "Record145a140::unk800 offset");
static_assert(offsetof(Record145a140, text808) == 0x808, "Record145a140::text808 offset");
static_assert(offsetof(Record145a140, text888) == 0x888, "Record145a140::text888 offset");
static_assert(offsetof(Record145a140, text8D0) == 0x8D0, "Record145a140::text8D0 offset");
static_assert(offsetof(Record145a140, text918) == 0x918, "Record145a140::text918 offset");
static_assert(offsetof(Record145a140, text960) == 0x960, "Record145a140::text960 offset");
static_assert(offsetof(Record145a140, part9C0) == 0x9C0, "Record145a140::part9C0 offset");
static_assert(sizeof(Record145a140) == 0xAC8, "the size that the function asks for");

// Makes an empty record in memory from the global hook and returns it.
Record145a140* CreateRecord145a140();  // compared: 0x145a140
