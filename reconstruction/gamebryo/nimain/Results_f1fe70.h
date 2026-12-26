// Source exposure: mixed (sibling sources; community headers; CrashLogger PDB names; the image's run-time type information; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: GPL-3.0-or-later (powerof3/CommonLibSSE declarations; full text: licenses/CommonLibSSE-GPL-3.0.txt)
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// NiPick, Results, Record, NiTScrapArray, object, intersect, normal, distance, resultsCount: CRASHLOGGER_PDB(59818@2026.10.24); NiPick is a partial view
// Function156ad00, a_memory, a_index, i: GUESS(low)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/nicollision/nipick.cpp:70 (opened after the draft matched; the destructor there has the same shape; nothing was adapted from it; CC0-1.0)
// NiTScrapHeapInterface: EXE_RTTI
// NiTScrapHeapInterface::Deallocate, a_array: COMMUNITY(powerof3/CommonLibSSE@654e55f, GPL-3.0); the body is written for this unit
// GetRecord: GUESS(low)
// Every other name comes from an included header and is labelled there.
#pragma once

#include <cstdint>

#include "gamebryo/nimain/NiAVObject_675110.h"
#include "gamebryo/nimain/NiPointer_1ff8e0.h"
#include "gamebryo/nimain/NiTArray_3fa4e0.h"

void Function156ad00(void* a_memory);  // callee at 0x156ad00; guess: gives a scrap block back

// The scrap heap as the storage of an array.
template <class T>
class NiTScrapHeapInterface
{
public:
    // Gives an array's storage back.
    static void Deallocate(T* a_array) { Function156ad00(a_array); }
};

template <class T>
class NiTScrapArray : public NiTArray<T, NiTScrapHeapInterface<T>>
{
};

class NiPick
{
public:
    // One hit of a pick.
    class Record
    {
    public:
        NiPointer<NiAVObject> object;     // 00
        NiPoint3              intersect;  // 08
        NiPoint3              normal;     // 14
        float                 distance;   // 20
    };
    static_assert(sizeof(Record) == 0x28, "Record size");

    class Results : public NiTScrapArray<Record*>
    {
    public:
        ~Results() override;

        // The record at a position.
        Record* GetRecord(std::uint32_t a_index) const { return _data[a_index]; }

        std::uint32_t resultsCount;  // 18
    };
    static_assert(sizeof(Results) == 0x20, "Results size");
};
