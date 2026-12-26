// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing; bscore/MemoryManager.h, labelled there; declarations of skyrim_shared/world/TESRegionDataList_250e60.h and skyrim_shared/world/TESRegionData.h, labelled there).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Function251310: GUESS(low); the body is adapted from the file named in the .cpp
// apThis, apCopyIntoList, cur, data, copy: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp
// TESRegionDataList_251310: GUESS(low) STANDIN; partial view of TESRegionDataList (skyrim_shared/world/TESRegionDataList_250e60.h): what the code uses
// TESRegionData_251310: GUESS(low) STANDIN; partial view of TESRegionData (skyrim_shared/world/TESRegionData.h): the slots up to 04, the last one the code calls
// list, item, next, unk10, a_flag, a_size, a_data, Unk_01 to Unk_03, Unk_04, Function250f40: GUESS(low); names chosen here
// MemoryManager, Instance, Allocate: from bscore/MemoryManager.h, labelled there
#pragma once

#include "../../bscore/MemoryManager.h"
#include <cstddef>
#include <cstdint>

// A piece of region data. The code calls the destructor and slot 04, which makes a copy; 01 to 03 keep their places.
class TESRegionData_251310
{
public:
    virtual ~TESRegionData_251310();       // 00
    virtual void Unk_01();                   // 01
    virtual void Unk_02();                   // 02
    virtual void Unk_03();                   // 03
    virtual TESRegionData_251310* Unk_04();  // 04, guess: returns a copy
};

// The list of a region's data: the head node and a flag.
class TESRegionDataList_251310
{
public:
    // Takes a list from the game heap.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }
    // Makes an empty list with the given flag.
    explicit TESRegionDataList_251310(std::uint8_t a_flag)
    {
        unk10 = a_flag;
        item = 0;
        next = 0;
    }
    // Not reconstructed here; guess: adds the data to the list, false when it was not taken.
    bool Function250f40(TESRegionData_251310* a_data);

    TESRegionData_251310* item;       // 00
    TESRegionDataList_251310* next;   // 08
    std::uint8_t unk10;               // 10
};
static_assert(offsetof(TESRegionDataList_251310, unk10) == 0x10, "TESRegionDataList_251310::unk10 offset");

// Adds the data of a list to a second list (a new one when none is given) and returns that list.
TESRegionDataList_251310* Function251310(TESRegionDataList_251310* apThis, TESRegionDataList_251310* apCopyIntoList);
