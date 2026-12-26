// Source exposure: mixed (run-time type information; community headers; sibling decompilation code; CrashLogger PDB names and layouts, names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original declarations from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSCircleConstructor: EXE_RTTI
// NiPoint3, a_x, a_y, a_z, x, y, z, a_rhs, NiColorA: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BSScrapArray, CreateWireData, radius, slices: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BSGeometryConstructorShape15928a0, Slot01, a_vertices, a_colors, a_connected: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own (open R1 work).
#pragma once

#include <cmath>
#include <cstdint>

#include "../../bscore/BSTArray_ce0a20.h"

class NiPoint3
{
public:
    NiPoint3(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}
    NiPoint3(const NiPoint3& a_rhs) : x(a_rhs.x), y(a_rhs.y), z(a_rhs.z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

struct NiColorA;

template <class T>
using BSScrapArray = BSTArray<T, BSScrapArrayAllocator>;

// Gives the lines or the triangles of a simple shape.
class BSGeometryConstructorShape15928a0
{
public:
    virtual ~BSGeometryConstructorShape15928a0();  // 00
    virtual void Slot01();                          // 01
    virtual bool CreateWireData(BSScrapArray<NiPoint3>& a_vertices, BSScrapArray<NiColorA>& a_colors, BSScrapArray<std::uint8_t>& a_connected) = 0;  // 02
};

class BSCircleConstructor : public BSGeometryConstructorShape15928a0
{
public:
    bool CreateWireData(BSScrapArray<NiPoint3>& a_vertices, BSScrapArray<NiColorA>& a_colors, BSScrapArray<std::uint8_t>& a_connected) override;  // 02, compared: 0x15928a0

    float         radius;  // 08
    std::uint32_t slices;  // 0C
};
