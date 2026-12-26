// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (CrashLogger PDB names; community declarations and sibling names through the included shared headers; a sibling body, through bscore/BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing, except SetSize, which follows the sibling body cited below by way of the included array header
// Sibling source: fo4-private@1b765c70 src/BSCore/BSTArray.h:425
// BSFurnitureMarkerNode_ff0fd0: GUESS(low) STANDIN; a partial view of BSFurnitureMarkerNode
// LoadBinary, markers, offset, heading: CRASHLOGGER_PDB(59818@2026.10.24)
// FurnitureMarkerArray_ff0fd0::SetSize: SIBLING(fo4-private@1b765c70, author-permission); the steps of BSTArray::SetSize of the included bscore/BSTArray_ce0a20.h
// ConstructMarkers_ff1660: GUESS(low); as the merged BSFurnitureMarkerNode_ff1660.h names the callee
// FurnitureMarkerArray_ff0fd0, a_start, a_count, a_size, ok, FurnitureMarker_ff0fd0, LoadPoint_edbfb0, unk10, a_point, a_stream, count, marker, i: GUESS(low); FurnitureMarker_ff0fd0 is a view of BSFurnitureMarker, whose two 16-bit fields at 0x10 the stream fills as one 32-bit value
// NiExtraData, NiStream, NiStreamValue, NiPoint3, g_pointOrigin331c458, BSTArray, BSTArrayHeapAllocator, Clear, DestructItems, iSize, QAllocSize, Allocate, Reallocate: declared and labelled in the included gamebryo/nimain/NiExtraData_ef9840.h, gamebryo/nimain/NiStreamValue.h, gamebryo/nimain/NiPoint3_f23b90.h and bscore/BSTArray_ce0a20.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/BSTArray_ce0a20.h"
#include "gamebryo/nimain/NiExtraData_ef9840.h"
#include "gamebryo/nimain/NiPoint3_f23b90.h"
#include "gamebryo/nimain/NiStreamValue.h"

// Reads a point from the stream.
void LoadPoint_edbfb0(NiPoint3* a_point, NiStream& a_stream);  // callee at 0xedbfb0

// One furniture marker: where an actor enters, facing which way.
struct FurnitureMarker_ff0fd0
{
    FurnitureMarker_ff0fd0() : offset(g_pointOrigin331c458), heading(0.0f), unk10(0) {}

    NiPoint3      offset;   // 00
    float         heading;  // 0C
    std::uint32_t unk10;    // 10
};
static_assert(sizeof(FurnitureMarker_ff0fd0) == 0x14, "FurnitureMarker_ff0fd0 size");

// The node's markers.
class FurnitureMarkerArray_ff0fd0 : public BSTArray<FurnitureMarker_ff0fd0, BSTArrayHeapAllocator>
{
public:
    // Builds a_count markers from a_start on with the default constructor; out of line in the image.
    void ConstructMarkers_ff1660(std::uint32_t a_start, std::uint32_t a_count);  // callee at 0xff1660

    // Changes the number of markers; false without memory. The steps are those of BSTArray::SetSize in the included
    // array header, with the out-of-line construction.
    bool SetSize(std::uint32_t a_size)
    {
        bool ok = true;
        if (a_size == 0) {
            Clear();
        } else if (a_size == iSize) {
            ok = true;
        } else if (a_size > QAllocSize()) {
            if (QAllocSize() == 0) {
                ok = Allocate(a_size, sizeof(FurnitureMarker_ff0fd0));
            } else {
                ok = Reallocate(a_size, iSize, 0, 0, sizeof(FurnitureMarker_ff0fd0));
            }
            if (ok) {
                ConstructMarkers_ff1660(iSize, a_size - iSize);
            }
        } else if (a_size < iSize) {
            DestructItems(a_size, iSize - a_size);
        } else {
            ConstructMarkers_ff1660(iSize, a_size - iSize);
        }
        if (ok) {
            iSize = a_size;
        }
        return ok;
    }
};

class BSFurnitureMarkerNode_ff0fd0 : public NiExtraData
{
public:
    void LoadBinary(NiStream& a_stream) override;  // compared: 0xff0fd0

    FurnitureMarkerArray_ff0fd0 markers;  // 18
};
static_assert(sizeof(BSFurnitureMarkerNode_ff0fd0) == 0x30, "BSFurnitureMarkerNode_ff0fd0 size");
