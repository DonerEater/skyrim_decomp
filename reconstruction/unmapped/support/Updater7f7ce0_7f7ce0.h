// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Updater7f7ce0, Update, UpdateData7f7ce0, UpdateNodes, Scene7f7ce0, Program7f7ce0, NodeArray7f7ce0, Clear, a_data, capacity, count, data, elements, first, flags, last, g_frameSeconds3275608, g_isListed20d8740, g_program33d40a0, index, nodes, scene, time, unk00, unk000, unk0C, unk14, unk08: GUESS(low)
// NiPointer, NiRefObject: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../gamebryo/nimain/NiPointer.h"

struct UpdateData7f7ce0
{
    float         time;   // 00
    std::uint32_t flags;  // 04
    std::uint64_t unk08;  // 08
};
static_assert(sizeof(UpdateData7f7ce0) == 0x10, "UpdateData7f7ce0 size");

// An array of counted objects.
struct NodeArray7f7ce0
{
    // Gives back all the references. The storage stays.
    void Clear()
    {
        if (elements) {
            NiPointer<NiRefObject>* const first = elements;
            const std::uint32_t           last = count;
            for (std::uint32_t index = 0; index < last; ++index) {
                first[index].~NiPointer();
            }
            count = 0;
        }
    }

    NiPointer<NiRefObject>* elements;  // 00
    std::uint32_t           capacity;  // 08
    std::uint32_t           unk0C;     // 0C
    std::uint32_t           count;     // 10
    std::uint32_t           unk14;     // 14
};

struct Scene7f7ce0
{
    std::uint8_t    unk00[0x18];  // 00
    NodeArray7f7ce0 nodes;        // 18
};

struct Program7f7ce0
{
    std::uint8_t unk000[0x1C0];  // 000
    Scene7f7ce0* scene;          // 1C0
};

extern bool           g_isListed20d8740;      // data at 0x20d8740
extern Program7f7ce0* g_program33d40a0;       // data at 0x33d40a0
extern float          g_frameSeconds3275608;  // data at 0x3275608

class Updater7f7ce0
{
public:
    void UpdateNodes(UpdateData7f7ce0& a_data);  // callee at 0x7f7de0

    // Updates with the time of the frame. Before that, the list of the scene is emptied if the flag is set and there is a scene.
    void Update();  // compared: 0x7f7ce0
};
