// Source exposure: mixed (community headers; CrashLogger PDB names; sibling sources; the pinned image listing and its run-time type information; sibling symbol map through the included headers).
// Code origin: drafted from the pinned image listing before the cited sibling body was read.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141bc0000_5_f4.cpp:110
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0xf1ded0 BSSegmentedTriShape::BSSegmentedTriShape
// Adapted bodies: none. Names are labelled in the header.
#include "BSSegmentedTriShape_f1ded0.h"

// Builds the shape from its vertex data and triangle list, with that many empty segments.
BSSegmentedTriShape::BSSegmentedTriShape(std::uint16_t a_vertices, NiGeometryData::TPtrAllocation<NiPoint3> a_vertex,
    NiGeometryData::TPtrAllocation<NiPoint3> a_normal, NiGeometryData::TPtrAllocation<NiColorA> a_color,
    NiGeometryData::TPtrAllocation<NiPoint2> a_texture, std::uint32_t /*a_unused*/, std::uint32_t a_nbtMethod,
    std::uint16_t a_triangles, std::uint16_t* a_triList, std::uint32_t a_numSegments) :
    NiTriShape_f17ca0(a_vertices, a_vertex, a_normal, a_color, a_texture, a_nbtMethod, a_triangles, a_triList),
    unk144(0)
{
    segments = new SegmentData[a_numSegments];
    numSegments = a_numSegments;
    for (std::uint32_t i = 0; i < a_numSegments; ++i) {
        segments[i].unkFlags = 0;
        segments[i].flags = 0;
        segments[i].unkTriCount = 0;
        segments[i].numTris = 0;
    }
    segmentsChanged = false;
    unk149 = false;
}
