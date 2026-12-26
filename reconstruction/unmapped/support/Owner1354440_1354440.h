// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included merged headers).
// Code origin: written from the pinned image listing; the shape follows unmapped/support/Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0).
// SPDX-License-Identifier: CC0-1.0
// Owner1354440, part000, unk018, part060, unk080, part1D8, unk1F0, heap238, unk250, heap358, unk370, heap478, unk490, heap4D8, unk4F0, heap5F8, unk610, heap660, unk678, heap6A8, unk6C0, maybe6F0, maybe740, unk790, maybe7A0, maybe7B0, unk7C0, items7D0, items910, partBB0, unkBD0, partD50, unkD70, partDB8, unk1330, heap1370, unk1388, items1410, unk5430, texts5740, unk59A0: GUESS(low) STANDIN; the class is not identified, unknown bytes are named by offset
// Texts1354440: GUESS(low) STANDIN; what the texts mean is unknown
// FixedVector1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// MaybeValue134e120, Records126eab0, Elements1264e70, Elements1264f50, HeapBlock, InlineText, Obj126dbf0, Obj126dce0, Buffer126e050, Buffer126ded0, Buffer126dff0, Owner126ee30: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>

#include "Owner126eab0_126eab0.h"
#include "Owner134e120_134e120.h"

// guess: room for 6 texts, the most that fits in the record.
using Texts1354440 = FixedVector1281c90<InlineText<char, 0x40>, 6>;
static_assert(sizeof(Texts1354440) == 0x260, "Texts1354440 size");

// A large record of texts, optional values and lists; its class is not identified. Only the members that its destructor uses are named.
// The merged Item59A8 (HookedVector_12735a0.h) is the same record without the types of its members.
// The constructor at 0x1353c00 is reconstructed as Obj1353c00 (Obj134d980_134d980.h). It allocates nothing, so it does not
// show the allocator of the arrays.
struct Owner1354440
{
    // Destroys every member, the last one first.
    ~Owner1354440();  // compared: 0x1354440

    Obj126dbf0                                part000;         // 0000
    std::uint8_t                              unk018[0x48];    // 0018
    Buffer126e050                             part060;         // 0060
    std::uint8_t                              unk080[0x158];   // 0080
    Obj126dce0                                part1D8;         // 01D8
    std::uint8_t                              unk1F0[0x48];    // 01F0
    HeapBlock<char>                           heap238;         // 0238
    std::uint8_t                              unk250[0x108];   // 0250
    HeapBlock<char>                           heap358;         // 0358
    std::uint8_t                              unk370[0x108];   // 0370
    HeapBlock<char>                           heap478;         // 0478
    std::uint8_t                              unk490[0x48];    // 0490
    HeapBlock<char>                           heap4D8;         // 04D8
    std::uint8_t                              unk4F0[0x108];   // 04F0
    HeapBlock<char>                           heap5F8;         // 05F8
    std::uint8_t                              unk610[0x50];    // 0610
    HeapBlock<char>                           heap660;         // 0660
    std::uint8_t                              unk678[0x30];    // 0678
    HeapBlock<char>                           heap6A8;         // 06A8
    std::uint8_t                              unk6C0[0x30];    // 06C0
    MaybeValue134e120<InlineText<char, 0x28>> maybe6F0;        // 06F0
    MaybeValue134e120<InlineText<char, 0x28>> maybe740;        // 0740
    std::uint8_t                              unk790[0x10];    // 0790
    MaybeValue134e120<std::uint64_t>          maybe7A0;        // 07A0
    MaybeValue134e120<std::uint64_t>          maybe7B0;        // 07B0
    std::uint8_t                              unk7C0[0x10];    // 07C0
    Elements1264e70                           items7D0;        // 07D0
    Elements1264f50                           items910;        // 0910
    Buffer126ded0                             partBB0;         // 0BB0
    std::uint8_t                              unkBD0[0x180];   // 0BD0
    Buffer126dff0                             partD50;         // 0D50
    std::uint8_t                              unkD70[0x48];    // 0D70
    Owner126ee30                              partDB8;         // 0DB8
    std::uint8_t                              unk1330[0x40];   // 1330
    HeapBlock<char>                           heap1370;        // 1370
    std::uint8_t                              unk1388[0x88];   // 1388
    Records126eab0                            items1410;       // 1410
    std::uint8_t                              unk5430[0x310];  // 5430
    Texts1354440                              texts5740;       // 5740
    std::uint8_t                              unk59A0[0x8];    // 59A0
};
static_assert(offsetof(Owner1354440, part060) == 0x60, "Owner1354440::part060 offset");
static_assert(offsetof(Owner1354440, part1D8) == 0x1D8, "Owner1354440::part1D8 offset");
static_assert(offsetof(Owner1354440, heap238) == 0x238, "Owner1354440::heap238 offset");
static_assert(offsetof(Owner1354440, heap358) == 0x358, "Owner1354440::heap358 offset");
static_assert(offsetof(Owner1354440, heap478) == 0x478, "Owner1354440::heap478 offset");
static_assert(offsetof(Owner1354440, heap4D8) == 0x4D8, "Owner1354440::heap4D8 offset");
static_assert(offsetof(Owner1354440, heap5F8) == 0x5F8, "Owner1354440::heap5F8 offset");
static_assert(offsetof(Owner1354440, heap660) == 0x660, "Owner1354440::heap660 offset");
static_assert(offsetof(Owner1354440, heap6A8) == 0x6A8, "Owner1354440::heap6A8 offset");
static_assert(offsetof(Owner1354440, maybe6F0) == 0x6F0, "Owner1354440::maybe6F0 offset");
static_assert(offsetof(Owner1354440, maybe740) == 0x740, "Owner1354440::maybe740 offset");
static_assert(offsetof(Owner1354440, maybe7A0) == 0x7A0, "Owner1354440::maybe7A0 offset");
static_assert(offsetof(Owner1354440, maybe7B0) == 0x7B0, "Owner1354440::maybe7B0 offset");
static_assert(offsetof(Owner1354440, items7D0) == 0x7D0, "Owner1354440::items7D0 offset");
static_assert(offsetof(Owner1354440, items910) == 0x910, "Owner1354440::items910 offset");
static_assert(offsetof(Owner1354440, partBB0) == 0xBB0, "Owner1354440::partBB0 offset");
static_assert(offsetof(Owner1354440, partD50) == 0xD50, "Owner1354440::partD50 offset");
static_assert(offsetof(Owner1354440, partDB8) == 0xDB8, "Owner1354440::partDB8 offset");
static_assert(offsetof(Owner1354440, heap1370) == 0x1370, "Owner1354440::heap1370 offset");
static_assert(offsetof(Owner1354440, items1410) == 0x1410, "Owner1354440::items1410 offset");
static_assert(offsetof(Owner1354440, texts5740) == 0x5740, "Owner1354440::texts5740 offset");
static_assert(sizeof(Owner1354440) == 0x59A8, "Owner1354440 size");
