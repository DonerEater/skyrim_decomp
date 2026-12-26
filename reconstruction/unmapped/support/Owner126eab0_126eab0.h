// Source exposure: mixed (the pinned image listing; CrashLogger PDB names; declarations from the included merged headers).
// Code origin: written from the pinned image listing; the shape follows unmapped/support/Owner13ae000_13ae000 of open pull request 4040 (commit bffd1f56c0, same contributor, CC0-1.0); the checks of the optional value follow unmapped/support/Owner127a830_127a830.
// SPDX-License-Identifier: CC0-1.0
// Owner126eab0, part000, unk018, part060, unk080, part1D8, unk1F0, part238, unk250, part358, unk370, heap478, unk490, heap4D8, unk4F0, heap5F8, unk610, heap660, unk678, heap6A8, unk6C0, maybe6F0, maybe740, unk790, maybe7A0, maybe7B0, unk7C0, items7D8, items918, partBB8, unkBD8, partD58, unkD78, partDC0, unk1338, heap1378, unk1390, items1418, unk5438: GUESS(low) STANDIN; the class is not identified, unknown bytes are named by offset
// MaybeValue126eab0, Clear, Value, ReportAbsent, value, present, T, a_line: GUESS(low) STANDIN
// Record126eab0, unk000, Records126eab0, Elements1264e70, Elements1264f50: GUESS(low) STANDIN; what the items mean is unknown
// FixedVector1281c90, HookAllocator1281c90: CRASHLOGGER_PDB(59818@2026.10.24); declared in FixedVector1281c90.h
// HeapBlock, InlineText, Element1264e70, Element1264f50, Obj126dbf0, Obj126dce0, Obj126db50, Buffer126e050, Buffer126ded0, Buffer126dff0, Owner126ee30, Owner127a830, text1acd2d8, text1acd2e8, text1acd260, TextViewShared, ReportFailure128e9d0: GUESS(low) STANDIN; declared and labelled in the included headers
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

#include "../buffers/TextViewShared.h"
#include "Buffer126ded0.h"
#include "Buffer126dff0.h"
#include "Buffer126e050.h"
#include "Element1264e70.h"
#include "Element1264f50.h"
#include "FixedVector1281c90.h"
#include "Obj126db50.h"
#include "Obj126dbf0.h"
#include "Obj126dce0.h"
#include "Owner126ee30_126ee30.h"
#include "Owner127a830_127a830.h"

// A value that may be absent. The merged MaybeValue (FixedVectorOf_12a1a60.h) has the same layout but no destructor. The checks in Clear
// and Value are those of 0x1272550, which clears such a number (SubB126f0c0::Clear1272550 in FreeFunction_126f0c0.h); 0x127a830 is
// presumably Value on its own.
template <class T>
struct MaybeValue126eab0
{
    // Clears the value if there is one.
    ~MaybeValue126eab0()
    {
        if (present) {
            Clear();
        }
    }

    // Destroys the value and marks it absent. Reports a failed check when there is none.
    void Clear()
    {
        if (!present && ReportAbsent(0x17C)) {
            // the debugger break that the report asked for
            __debugbreak();
        }
        Value().~T();
        present = false;
    }

    // Returns the value. Reports a failed check, twice, when there is none.
    T& Value()
    {
        if (!present && ReportAbsent(0x164)) {
            // the debugger break that the report asked for
            __debugbreak();
        }
        if (!present && ReportAbsent(0x16A)) {
            // the debugger break that the report asked for
            __debugbreak();
        }
        return value;
    }

    // Reports the failed check of a line; true asks for a debugger break.
    static bool ReportAbsent(int a_line)
    {
        return TextViewShared::ReportFailure128e9d0(Owner127a830::text1acd2d8, Owner127a830::text1acd2e8, Owner127a830::text1acd260, a_line);
    }

    union
    {
        T value;  // 00
    };
    bool present;
};
static_assert(sizeof(MaybeValue126eab0<InlineText<char, 0x28>>) == 0x50, "MaybeValue126eab0 size");

// An item of the last list. The merged Element1273de0 (Owner1273de0_1273de0.h) has the same size, but no destructor.
struct Record126eab0
{
    ~Record126eab0();  // declared only; presumably the function that 0x126fe60 calls

    std::uint64_t unk000[0x100];  // 000
};
static_assert(sizeof(Record126eab0) == 0x800, "Record126eab0 size");

// guess: the room of each list, the most that fits before the next member or the end of the record.
using Elements1264e70 = FixedVector1281c90<Element1264e70, 4>;
using Elements1264f50 = FixedVector1281c90<Element1264f50, 4>;
using Records126eab0 = FixedVector1281c90<Record126eab0, 8>;
static_assert(sizeof(Elements1264e70) == 0x140, "Elements1264e70 size");
static_assert(sizeof(Elements1264f50) == 0x2A0, "Elements1264f50 size");
static_assert(sizeof(Records126eab0) == 0x4020, "Records126eab0 size");

// A large record of texts, optional values and lists; its class is not identified. Only the members that its destructor uses are named.
// The size is what the callers of the constructor at 0x134f4e0 clear first; 0x126ea10 and 0x14025c0 also destroy larger objects that
// have their next member at 0x5750.
// The constructor at 0x134f4e0 is reconstructed as Obj134f4e0 (Obj134d980_134d980.h). It allocates nothing, so it does not
// show the allocator of the arrays.
struct Owner126eab0
{
    // Destroys every member, the last one first.
    ~Owner126eab0();  // compared: 0x126eab0

    Obj126dbf0                                part000;         // 0000
    std::uint8_t                              unk018[0x48];    // 0018
    Buffer126e050                             part060;         // 0060
    std::uint8_t                              unk080[0x158];   // 0080
    Obj126dce0                                part1D8;         // 01D8
    std::uint8_t                              unk1F0[0x48];    // 01F0
    Obj126db50                                part238;         // 0238
    std::uint8_t                              unk250[0x108];   // 0250
    Obj126db50                                part358;         // 0358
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
    MaybeValue126eab0<InlineText<char, 0x28>> maybe6F0;        // 06F0
    MaybeValue126eab0<InlineText<char, 0x28>> maybe740;        // 0740
    std::uint8_t                              unk790[0x10];    // 0790
    MaybeValue126eab0<std::uint64_t>          maybe7A0;        // 07A0
    MaybeValue126eab0<std::uint64_t>          maybe7B0;        // 07B0
    std::uint8_t                              unk7C0[0x18];    // 07C0
    Elements1264e70                           items7D8;        // 07D8
    Elements1264f50                           items918;        // 0918
    Buffer126ded0                             partBB8;         // 0BB8
    std::uint8_t                              unkBD8[0x180];   // 0BD8
    Buffer126dff0                             partD58;         // 0D58
    std::uint8_t                              unkD78[0x48];    // 0D78
    Owner126ee30                              partDC0;         // 0DC0
    std::uint8_t                              unk1338[0x40];   // 1338
    HeapBlock<char>                           heap1378;        // 1378
    std::uint8_t                              unk1390[0x88];   // 1390
    Records126eab0                            items1418;       // 1418
    std::uint8_t                              unk5438[0x318];  // 5438
};
static_assert(offsetof(Owner126eab0, part060) == 0x60, "Owner126eab0::part060 offset");
static_assert(offsetof(Owner126eab0, part1D8) == 0x1D8, "Owner126eab0::part1D8 offset");
static_assert(offsetof(Owner126eab0, part238) == 0x238, "Owner126eab0::part238 offset");
static_assert(offsetof(Owner126eab0, part358) == 0x358, "Owner126eab0::part358 offset");
static_assert(offsetof(Owner126eab0, heap478) == 0x478, "Owner126eab0::heap478 offset");
static_assert(offsetof(Owner126eab0, heap4D8) == 0x4D8, "Owner126eab0::heap4D8 offset");
static_assert(offsetof(Owner126eab0, heap5F8) == 0x5F8, "Owner126eab0::heap5F8 offset");
static_assert(offsetof(Owner126eab0, heap660) == 0x660, "Owner126eab0::heap660 offset");
static_assert(offsetof(Owner126eab0, heap6A8) == 0x6A8, "Owner126eab0::heap6A8 offset");
static_assert(offsetof(Owner126eab0, maybe6F0) == 0x6F0, "Owner126eab0::maybe6F0 offset");
static_assert(offsetof(Owner126eab0, maybe740) == 0x740, "Owner126eab0::maybe740 offset");
static_assert(offsetof(Owner126eab0, maybe7A0) == 0x7A0, "Owner126eab0::maybe7A0 offset");
static_assert(offsetof(Owner126eab0, maybe7B0) == 0x7B0, "Owner126eab0::maybe7B0 offset");
static_assert(offsetof(Owner126eab0, items7D8) == 0x7D8, "Owner126eab0::items7D8 offset");
static_assert(offsetof(Owner126eab0, items918) == 0x918, "Owner126eab0::items918 offset");
static_assert(offsetof(Owner126eab0, partBB8) == 0xBB8, "Owner126eab0::partBB8 offset");
static_assert(offsetof(Owner126eab0, partD58) == 0xD58, "Owner126eab0::partD58 offset");
static_assert(offsetof(Owner126eab0, partDC0) == 0xDC0, "Owner126eab0::partDC0 offset");
static_assert(offsetof(Owner126eab0, heap1378) == 0x1378, "Owner126eab0::heap1378 offset");
static_assert(offsetof(Owner126eab0, items1418) == 0x1418, "Owner126eab0::items1418 offset");
static_assert(sizeof(Owner126eab0) == 0x5750, "Owner126eab0 size");
