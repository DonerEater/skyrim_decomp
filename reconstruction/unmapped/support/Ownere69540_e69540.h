// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownere69540, Clear, FlaggedList_e69540, Reset, list, hasItems, HeapArray_e69540, data, size, capacity, Outliner_e69540, isOpen, points, lines, arcs, unk58, Triangulator_e69540, lists, unk100, VertexBuffer_e69540, Resize, Reserve, a_count, a_capacity, a_shrink, count, format, heap: GUESS(low) STANDIN; original names are unknown
// fillPath, strokePath, shapes, edges, contours, styles, outliner, triangulator, vertices, unk00, unk18, unk21, unk78, unkE8, unk530: GUESS(low) STANDIN
// State_e62c30, Functione62c30, Obje26fc0, Obje69420, Obje694b0: declared in the included headers, labelled there
#pragma once
#include <cstddef>
#include <cstdint>

#include "FreeFunction_e62c30.h"
#include "Obje26fc0.h"
#include "Obje69420.h"
#include "Obje694b0.h"

// A list together with a mark that something was put into it.
struct FlaggedList_e69540
{
    void Reset()
    {
        list.Functione26fc0();
        hasItems = false;
    }

    Obje26fc0    list;        // 00
    bool         hasItems;    // 20
    std::uint8_t unk21[0x7];  // 21
};
static_assert(sizeof(FlaggedList_e69540) == 0x28, "FlaggedList_e69540 size");

struct HeapArray_e69540
{
    void*         data;      // 00
    std::uint64_t size;      // 08
    std::uint64_t capacity;  // 10
};

// Makes the outline of thick lines.
class Outliner_e69540
{
public:
    void Clear();  // callee at 0xe8d500

    std::uint64_t    unk00;         // 000
    bool             isOpen;        // 008
    HeapArray_e69540 points;        // 010
    HeapArray_e69540 lines;         // 028
    HeapArray_e69540 arcs;          // 040
    std::uint8_t     unk58[0x340];  // 058
};
static_assert(sizeof(Outliner_e69540) == 0x398, "Outliner_e69540 size");

// Cuts filled shapes into triangles.
class Triangulator_e69540
{
public:
    void Clear();  // callee at 0xe99450

    Obje26fc0    lists[8];      // 000
    std::uint8_t unk100[0x10];  // 100
};
static_assert(sizeof(Triangulator_e69540) == 0x110, "Triangulator_e69540 size");

struct VertexBuffer_e69540
{
    void Resize(std::uint32_t a_count);                       // callee at 0xe87340
    void Reserve(std::uint32_t a_capacity, bool a_shrink);  // callee at 0xe872a0

    std::uint32_t count;     // 00
    std::uint32_t capacity;  // 04
    void*         data;      // 08
    void*         format;    // 10
    void*         heap;      // 18
};

// Everything that is needed to turn a drawn shape into triangles.
class Ownere69540
{
public:
    void Clear();  // compared: 0xe69540

    std::uint8_t        unk00[0x10];    // 000
    State_e62c30        fillPath;       // 010
    std::uint8_t        unk78[0x8];     // 078
    State_e62c30        strokePath;     // 080
    std::uint8_t        unkE8[0x20];    // 0E8
    FlaggedList_e69540  shapes;         // 108
    Outliner_e69540     outliner;       // 130
    FlaggedList_e69540  edges;          // 4C8
    Obje694b0           contours;       // 4F0
    Obje69420           styles;         // 510
    std::uint8_t        unk530[0x10];   // 530
    Triangulator_e69540 triangulator;   // 540
    VertexBuffer_e69540 vertices;       // 650
};
static_assert(offsetof(Ownere69540, fillPath) == 0x10, "Ownere69540::fillPath offset");
static_assert(offsetof(Ownere69540, strokePath) == 0x80, "Ownere69540::strokePath offset");
static_assert(offsetof(Ownere69540, shapes) == 0x108, "Ownere69540::shapes offset");
static_assert(offsetof(Ownere69540, outliner) == 0x130, "Ownere69540::outliner offset");
static_assert(offsetof(Ownere69540, edges) == 0x4C8, "Ownere69540::edges offset");
static_assert(offsetof(Ownere69540, contours) == 0x4F0, "Ownere69540::contours offset");
static_assert(offsetof(Ownere69540, styles) == 0x510, "Ownere69540::styles offset");
static_assert(offsetof(Ownere69540, triangulator) == 0x540, "Ownere69540::triangulator offset");
static_assert(offsetof(Ownere69540, vertices) == 0x650, "Ownere69540::vertices offset");
