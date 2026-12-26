// Source exposure: mixed (the pinned image listing and its RTTI; run-time type information); BSStringT_10d660.h, declarations of bscore/BSTArray.h, labelled there (of which no text stands in this file), FreeFunction_ce7ac0.h, Lambda22f0981d_5ae5a0.h; reconstruction/unmapped/support/FreeFunction_12a1270.h read and adapted.
// Code origin: adapted from this project's reconstruction of 0x12a1270 (reconstruction/unmapped/support/FreeFunction_12a1270.h).
// SPDX-License-Identifier: CC0-1.0
// BSPlatform::BSUserContentCollection: EXE_RTTI
// CollectionText, CollectionEntry5ac8c0, CollectionArray, unk08, unk18, unk28, unk38, unk48, unk58, unk68, unk78, unk88, unkA0, unkB0, unkD8, unkD9, unkDA, unkDB, unkDC, unkDD, unkDE, unkDF, unkE0, unkE1, unkE2, unkE3, unkE4, unkE5, unkE8, unkEC, unkF0, unkF8, unk100, unk110, unk120, unk138, unk150, unk168, unk180: GUESS(low)
// BSTArrayHeapAllocator, BSTArrayBase: from bscore/BSTArray.h, labelled there
// BSStringT, DynamicMemoryManagementPol: from bscore/BSStringT_10d660.h, labelled there
// Capture584b00: from std/Lambda22f0981d_5ae5a0.h, labelled there
// Functionce7ac0: from unmapped/support/FreeFunction_ce7ac0.h, labelled there
// a_other: GUESS(low) STANDIN; placeholder names
#pragma once

#include <cstddef>
#include <cstdint>
#include <memory>

#include "../../bscore/BSStringT_10d660.h"
#include "../../bscore/BSTArray.h"
#include "../../std/Lambda22f0981d_5ae5a0.h"
#include "FreeFunction_ce7ac0.h"

// A string member that owns its text and frees it with the object.
struct CollectionText : BSStringT<char, -1, DynamicMemoryManagementPol>
{
    ~CollectionText();
};

// One entry of the list that the function at 0x5ac8c0 copies; declared only.
struct CollectionEntry5ac8c0;

// An engine array as far as this class needs it: its copy and its release are the game's own functions.
template <class T>
struct CollectionArray : BSTArrayHeapAllocator, BSTArrayBase
{
    // Copies the elements; declared only (0x5acb00, 0x5ac8c0, 0x5acc10 and 0x5ac9f0 for the four element types).
    CollectionArray(const CollectionArray& a_other);
    ~CollectionArray();
};
static_assert(sizeof(CollectionArray<std::uint32_t>) == 0x18, "CollectionArray size");

namespace BSPlatform
{
    // What the platform knows about one piece of user content collection: texts, flags, numbers and lists.
    struct BSUserContentCollection
    {
        // Copies every member; defined as the defaulted copy in the source file.
        BSUserContentCollection(const BSUserContentCollection& a_other);  // compared: 0x5acdb0

        virtual ~BSUserContentCollection();

        CollectionText        unk08;       // 08
        CollectionText        unk18;       // 18
        CollectionText        unk28;       // 28
        CollectionText        unk38;       // 38
        CollectionText        unk48;       // 48
        CollectionText        unk58;       // 58
        CollectionText        unk68;       // 68
        CollectionText        unk78;       // 78
        Functionce7ac0        unk88;       // 88
        CollectionText        unkA0;       // A0
        Capture584b00         unkB0;       // B0
        std::uint8_t          unkD8;       // D8
        std::uint8_t          unkD9;       // D9
        std::uint8_t          unkDA;       // DA
        std::uint8_t          unkDB;       // DB
        std::uint8_t          unkDC;       // DC
        std::uint8_t          unkDD;       // DD
        std::uint8_t          unkDE;       // DE
        std::uint8_t          unkDF;       // DF
        std::uint8_t          unkE0;       // E0
        std::uint8_t          unkE1;       // E1
        std::uint8_t          unkE2;       // E2
        std::uint8_t          unkE3;       // E3
        std::uint8_t          unkE4;       // E4
        std::uint8_t          unkE5;       // E5
        std::uint32_t         unkE8;       // E8
        std::uint32_t         unkEC;       // EC
        std::uint64_t         unkF0;       // F0
        std::uint64_t         unkF8;       // F8
        std::shared_ptr<void> unk100;      // 100
        std::shared_ptr<void> unk110;      // 110
        CollectionArray<std::shared_ptr<void>> unk120;      // 120
        CollectionArray<CollectionEntry5ac8c0> unk138;      // 138
        CollectionArray<CollectionEntry5ac8c0> unk150;      // 150
        CollectionArray<std::uint32_t> unk168;      // 168
        CollectionArray<CollectionText> unk180;      // 180
    };
}
