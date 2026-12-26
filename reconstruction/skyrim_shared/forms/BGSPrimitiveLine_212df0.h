// Source exposure: mixed (public Fallout 4 sibling, named by the origin check only; the pinned image listing and its run-time type information; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSPrimitiveLine, BGSPrimitive: STANDIN EXE_RTTI; the class between them, BGSPrimitiveBox, is left out because it adds nothing here
// Create, SetColor, SetSize, Color212df0, Size212df0, a_color, a_length, a_size, b, color, g, line, r, scope, size, type, x, y, z, kLine, kPrimitiveContext, g_lineWidth2079630: GUESS(low)
// MemoryContextScope, MemoryManager: from the included headers, labelled there
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401b0000_b_f2.cpp:75 resembles BGSPrimitive::BGSPrimitive (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_1401b0000_b_f2.cpp:72 resembles BGSPrimitive::operatornew (not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/MemoryContextScope.h"
#include "../../bscore/MemoryManager.h"

struct Color212df0
{
    // Starts black.
    Color212df0() : r(0.0f), g(0.0f), b(0.0f) {}

    float r;  // 00
    float g;  // 04
    float b;  // 08
};

struct Size212df0
{
    // Takes the three lengths.
    Size212df0(float a_x, float a_y, float a_z) : x(a_x), y(a_y), z(a_z) {}

    float x;  // 00
    float y;  // 04
    float z;  // 08
};

// A simple shape with a colour and a size.
class BGSPrimitive
{
public:
    static constexpr std::uint32_t kLine = 4;

    // Starts without a type.
    BGSPrimitive() : type(0) {}
    virtual ~BGSPrimitive();                             // 00
    virtual void SetColor(const Color212df0* a_color);  // 01
    virtual void SetSize(const Size212df0& a_size);     // 02

    // Primitives come from the engine's heap.
    static void* operator new(std::size_t a_size) { return MemoryManager::Instance().Allocate(a_size, 0, false); }

    std::uint32_t type;   // 08
    Color212df0   color;  // 0C
};
static_assert(sizeof(BGSPrimitive) == 0x18, "BGSPrimitive size");

class BGSPrimitiveLine : public BGSPrimitive
{
public:
    // Sets the type of a line.
    BGSPrimitiveLine() { type = kLine; }
    virtual ~BGSPrimitiveLine();  // 00

    // Makes a line with a length and a colour.
    static BGSPrimitiveLine* Create(float a_length, const Color212df0* a_color);  // compared: 0x212df0
};

extern const float g_lineWidth2079630;  // data at 0x2079630, the width and the height that Create gives a line
