// Source exposure: mixed (names and declarations from the sibling decompilation; bscore/MemoryManager.h, gamebryo/nimain/NiSkinPartition_f06bd0.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: BSNavmeshBounds_11ebe20::Read.
// indices, arStream, uisize, bytes, i, stream: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// BSNavmeshBounds_11ebe20::Read, NavMeshBoundsTriangle, ReadUnsignedShort, ReadUnsigned, ReadFloat, BoundingBoxMin, BoundingBoxMax, pTriangles, pVertices, uiNumTriangles, uiNumVertices, x, y, z: GUESS(low)
// BSNavmeshBounds_11ebe20: STANDIN GUESS(low); partial view of BSNavmeshBounds (unmapped/support/FreeFunction_4dd310.h): what the code uses
// BSPathingStreamRead_11ebe20: STANDIN GUESS(low); partial view of BSPathingStreamRead (skyrim_shared/pathfinding/BSPathingNode_1203e70.h): what the code uses
// NiPoint3_11ebe20: STANDIN GUESS(low); partial view of NiPoint3 (gamebryo/nimain/NiPoint3.h): what the code uses
// Unk_00, Unk_02, Unk_03, Unk_05: GUESS(low); the number is the table slot
// MemoryManager, MemoryManager::Instance: from bscore/MemoryManager.h, labelled there
// ScrapHeap, ScrapHeap::Allocate, ScrapHeap::Deallocate, GetThreadScrapHeap: from gamebryo/nimain/NiSkinPartition_f06bd0.h, labelled there
// manager: GUESS(low)
#pragma once

#include "bscore/MemoryManager.h"
#include "gamebryo/nimain/NiSkinPartition_f06bd0.h"

#include <cstddef>
#include <cstdint>

// Partial view of BSPathingStreamRead: its table up to the last slot that is called.
class BSPathingStreamRead_11ebe20
{
public:
    virtual void Unk_00();  // 00
    virtual void ReadFloat(float &) = 0;  // 01
    virtual void Unk_02();  // 02
    virtual void Unk_03();  // 03
    virtual void ReadUnsigned(std::uint32_t &) = 0;  // 04
    virtual void Unk_05();  // 05
    virtual void ReadUnsignedShort(std::uint16_t &) = 0;  // 06
};

// Partial view of NiPoint3: x, y and z.
struct NiPoint3_11ebe20
{
    // Reads x, y and z from the stream.
    void Read(BSPathingStreamRead_11ebe20& stream)
    {
        stream.ReadFloat(x);
        stream.ReadFloat(y);
        stream.ReadFloat(z);
    }

    float x;  // 00
    float y;  // 04
    float z;  // 08
};
static_assert(sizeof(NiPoint3_11ebe20) == 0xC, "NiPoint3_11ebe20 size");

// Partial view of BSNavmeshBounds: BoundingBoxMin, BoundingBoxMax, pTriangles and others.
struct BSNavmeshBounds_11ebe20
{
    struct NavMeshBoundsTriangle
    {
        // Reads the three vertex indices from the stream.
        void Read(BSPathingStreamRead_11ebe20& stream)
        {
            stream.ReadUnsignedShort(indices[0]);
            stream.ReadUnsignedShort(indices[1]);
            stream.ReadUnsignedShort(indices[2]);
        }

        std::uint16_t indices[3];  // 00
    };

    // Reads the box corners, frees the old arrays, then reads each count and, when it is not zero, a new array of that many entries.
    void Read(BSPathingStreamRead_11ebe20 &);

    NiPoint3_11ebe20       BoundingBoxMin;  // 00
    NiPoint3_11ebe20       BoundingBoxMax;  // 0C
    NavMeshBoundsTriangle* pTriangles;      // 18
    NiPoint3_11ebe20*      pVertices;       // 20
    std::uint16_t          uiNumTriangles;  // 28
    std::uint16_t          uiNumVertices;   // 2A
};
