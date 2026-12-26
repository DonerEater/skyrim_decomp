// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing and its run-time type information; sibling symbol map through the included headers).
// Code origin: drafted from the pinned image listing before the cited sibling body was read.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_5_f4.cpp:110
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Adapted bodies: none.
// BSSegmentedTriShape: EXE_RTTI
// NiTriShape_f17ca0: STANDIN EXE_RTTI; the merged view of NiTriShape, the base class in the run-time type information, with the constructor called here; from gamebryo/nimain/NiTriShape_f17ca0.h, labelled there
// MemoryManager: from bscore/MemoryManager.h, labelled there
// NiGeometryData, NiPoint2, NiPoint3, NiColorA: from the headers that gamebryo/nimain/NiTriShape_f17ca0.h includes, labelled there
// SegmentData, index, unkTriCount, unkFlags, numTris, flags: CRASHLOGGER_PDB(59818@2026.10.24); as in gamebryo/nimain/BSSegmentedTriShape_f1e0c0.h, which calls the record SegmentData_f1e0c0
// segments, segmentsChanged: GUESS(low); as in gamebryo/nimain/BSSegmentedTriShape_f1e0c0.h
// numSegments, unk144, unk149, unk14A, a_numSegments, a_unused: GUESS(low); a_unused is passed by position but never read, its type is unknown
// a_vertices, a_vertex, a_normal, a_color, a_texture, a_nbtMethod, a_triangles, a_triList: GUESS(low); as in gamebryo/nimain/NiTriShape_f17ca0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiTriShape_f17ca0.h"

// The triangles of one segment.
struct SegmentData
{
    // The array comes from the engine's heap.
    static void* operator new[](std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t index;        // 00
    std::uint32_t unkTriCount;  // 04
    std::uint8_t  unkFlags;     // 08
    std::uint32_t numTris;      // 0C
    std::uint8_t  flags;        // 10
};
static_assert(sizeof(SegmentData) == 0x14, "SegmentData size");

// A triangle shape cut into segments that can be shown or hidden.
class BSSegmentedTriShape : public NiTriShape_f17ca0
{
public:
    BSSegmentedTriShape(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
        NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiColorA> a_color,
        NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint32_t a_unused, std::uint32_t a_nbtMethod,
        std::uint16_t a_triangles, std::uint16_t* a_triList, std::uint32_t a_numSegments);  // compared: 0xf1ded0

    SegmentData*  segments;         // 138
    std::uint32_t numSegments;      // 140
    std::uint32_t unk144;           // 144
    bool          segmentsChanged;  // 148
    bool          unk149;           // 149
    std::uint16_t unk14A;           // 14A
};
static_assert(offsetof(BSSegmentedTriShape, segments) == 0x138, "segments offset");
static_assert(sizeof(BSSegmentedTriShape) == 0x150, "BSSegmentedTriShape size");
