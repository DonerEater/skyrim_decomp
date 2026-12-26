// Source exposure: mixed (the pinned image listing; CrashLogger PDB names, used by the included unmapped/support/FixedVectorOf_12a1a60.h).
// Code origin: written from the pinned image listing; the form of the constructor and its texts follow the merged unit unmapped/support/Obj134ddb0_134ddb0 (0x134ddb0), its lists come from the included header of 0x12a1310.
// SPDX-License-Identifier: CC0-1.0
// Obj137cbe0, Obj137cbe0::Obj137cbe0: GUESS(low) STANDIN; the class is not identified
// items000, values080, unk0A8, items0B0, itemsA38, text13C8, text1468, text14C8, text1528, text1740: GUESS(low); named by offset
// unk1780, text1788, unk17D0, text17D8, unk1820, text1828, unk1870, text1878: GUESS(low); named by offset
// InlineList12a1310, InlineText134ddb0, Element137bde0, Item968, Item970: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Element137bde0.h"
#include "HookedVector_12735a0.h"
#include "Obj12a1310_12a1310.h"
#include "Obj134ddb0_134ddb0.h"

// A record of four lists, nine texts and some numbers. The merged Element1410420 (Owner1410420_1410420.h) and Item18C0
// (HookedVector_12735a0.h) are views of the same record without a constructor. The capacities of the texts are
// those of the functions that the move at 0x137c780 calls; the sizes of the items are the steps with which it goes through the lists.
struct Obj137cbe0
{
    // Starts with every list and text empty and four of the numbers at zero; unk0A8 is left alone.
    Obj137cbe0();  // compared: 0x137cbe0

    InlineList12a1310<Element137bde0, 1> items000;   // 0000 (size 0x80)
    InlineList12a1310<std::uint32_t, 2>  values080;  // 0080 (size 0x28)
    std::uint32_t                        unk0A8;     // 00A8
    InlineList12a1310<Item968, 1>        items0B0;   // 00B0 (size 0x988)
    InlineList12a1310<Item970, 1>        itemsA38;   // 0A38 (size 0x990)
    InlineText134ddb0<0x7F>              text13C8;   // 13C8 (size 0xA0)
    InlineText134ddb0<0x3F>              text1468;   // 1468 (size 0x60)
    InlineText134ddb0<0x3F>              text14C8;   // 14C8 (size 0x60)
    InlineText134ddb0<0x1F3>             text1528;   // 1528 (size 0x218)
    InlineText134ddb0<0x1F>              text1740;   // 1740 (size 0x40)
    std::uint64_t                        unk1780;    // 1780
    InlineText134ddb0<0x23>              text1788;   // 1788 (size 0x48)
    std::uint64_t                        unk17D0;    // 17D0
    InlineText134ddb0<0x23>              text17D8;   // 17D8 (size 0x48)
    std::uint64_t                        unk1820;    // 1820
    InlineText134ddb0<0x23>              text1828;   // 1828 (size 0x48)
    std::uint64_t                        unk1870;    // 1870
    InlineText134ddb0<0x23>              text1878;   // 1878 (size 0x48)
};
static_assert(offsetof(Obj137cbe0, values080) == 0x080, "Obj137cbe0::values080 offset");
static_assert(offsetof(Obj137cbe0, unk0A8) == 0x0A8, "Obj137cbe0::unk0A8 offset");
static_assert(offsetof(Obj137cbe0, items0B0) == 0x0B0, "Obj137cbe0::items0B0 offset");
static_assert(offsetof(Obj137cbe0, itemsA38) == 0xA38, "Obj137cbe0::itemsA38 offset");
static_assert(offsetof(Obj137cbe0, text13C8) == 0x13C8, "Obj137cbe0::text13C8 offset");
static_assert(offsetof(Obj137cbe0, text1468) == 0x1468, "Obj137cbe0::text1468 offset");
static_assert(offsetof(Obj137cbe0, text14C8) == 0x14C8, "Obj137cbe0::text14C8 offset");
static_assert(offsetof(Obj137cbe0, text1528) == 0x1528, "Obj137cbe0::text1528 offset");
static_assert(offsetof(Obj137cbe0, text1740) == 0x1740, "Obj137cbe0::text1740 offset");
static_assert(offsetof(Obj137cbe0, unk1780) == 0x1780, "Obj137cbe0::unk1780 offset");
static_assert(offsetof(Obj137cbe0, text1788) == 0x1788, "Obj137cbe0::text1788 offset");
static_assert(offsetof(Obj137cbe0, unk17D0) == 0x17D0, "Obj137cbe0::unk17D0 offset");
static_assert(offsetof(Obj137cbe0, text17D8) == 0x17D8, "Obj137cbe0::text17D8 offset");
static_assert(offsetof(Obj137cbe0, unk1820) == 0x1820, "Obj137cbe0::unk1820 offset");
static_assert(offsetof(Obj137cbe0, text1828) == 0x1828, "Obj137cbe0::text1828 offset");
static_assert(offsetof(Obj137cbe0, unk1870) == 0x1870, "Obj137cbe0::unk1870 offset");
static_assert(offsetof(Obj137cbe0, text1878) == 0x1878, "Obj137cbe0::text1878 offset");
static_assert(sizeof(Obj137cbe0) == 0x18C0, "size from the callers, which clear 0x18C0 bytes first");
