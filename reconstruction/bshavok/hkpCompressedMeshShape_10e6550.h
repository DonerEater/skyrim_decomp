// Source exposure: mixed (the pinned image listing; through the included headers: community declarations, CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// hkpCompressedMeshShape_10e6550: GUESS(low) STANDIN; the class is hkpCompressedMeshShape, whose accepted views hold either the key masks or the chunks
// chunks: GUESS(low); after the member of that name in the community hkpCompressedMeshShape
// MeshChunk10e6550, reference, NextTriangle, unk40, unk00, unk56, ShapeKeyError10e6550, kValid, kUnexpectedWinding, kNoSuchChunk, kNoSuchTriangle, kWrongWinding, CheckShapeKey, kNoReference: GUESS(low) STANDIN
// a_key, a_index, a_winding, chunkIndex, index, winding, owner, chunk, foundWinding: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray.h"
#include "hkpCompressedMeshShape_10e61e0.h"

// A part of the mesh with its own packed triangles.
struct MeshChunk10e6550
{
    // The number of the first valid triangle after a_index, or -1; its winding is stored too.
    std::int32_t NextTriangle(std::int32_t a_index, std::int32_t* a_winding) const;  // callee at 0x10e67b0

    std::uint8_t  unk00[0x54];  // 00
    std::uint16_t reference;    // 54, the chunk that holds the triangles for this one
    std::uint8_t  unk56[0xA];   // 56
};
static_assert(sizeof(MeshChunk10e6550) == 0x60, "MeshChunk10e6550 size");
static_assert(offsetof(MeshChunk10e6550, reference) == 0x54, "reference offset");

// What can be wrong with a key.
enum ShapeKeyError10e6550 : std::int32_t
{
    kValid = 0,
    kUnexpectedWinding = 1,
    kNoSuchChunk = 2,
    kNoSuchTriangle = 3,
    kWrongWinding = 4,
};

class hkpCompressedMeshShape_10e6550 : public hkpCompressedMeshShape
{
public:
    // Tells whether a key names a triangle of the mesh.
    ShapeKeyError10e6550 CheckShapeKey(std::uint32_t a_key) const;  // compared: 0x10e6550

    std::uint8_t              unk40[0x68];  // 40
    hkArray<MeshChunk10e6550> chunks;       // A8
};
static_assert(offsetof(hkpCompressedMeshShape_10e6550, chunks) == 0xA8, "chunks offset");
