// Source exposure: mixed (run-time type information; community headers; names from a sibling symbol file through MemoryManager.h; sibling decompilation code through NiPoint3_1000bc0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSDecalPlacementVectorExtraData: EXE_RTTI
// g_zeroPoint331c458, DecalVectorBlock, numPoints, i, j, positions, normals, a_size, a_stream, numBlocks, blocks, operator new: GUESS(low)
#pragma once

#include <cstddef>

#include "gamebryo/nimain/NiIntegerExtraData_f12100.h"
#include "gamebryo/nimain/NiPoint3_1000bc0.h"

extern const NiPoint3 g_zeroPoint331c458;

// Points on a model where a decal may be placed, with the direction each one faces.
struct DecalVectorBlock
{
    DecalVectorBlock() :
        numPoints(0)
    {
        for (std::uint32_t i = 0; i < 8; ++i) {
            for (std::uint32_t j = 0; j < 3; ++j) {
                positions[i][j] = g_zeroPoint331c458[j];
            }
            for (std::uint32_t j = 0; j < 3; ++j) {
                normals[i][j] = g_zeroPoint331c458[j];
            }
        }
    }

    // The engine heap; the loader tests the allocation before constructing.
    static void* operator new(std::size_t a_size)
    {
        return MemoryManager::Instance().Allocate(a_size, 0, false);
    }

    std::uint16_t numPoints;     // 00
    NiPoint3      positions[8];  // 04
    NiPoint3      normals[8];    // 64
};
static_assert(sizeof(DecalVectorBlock) == 0xC4, "the allocation size the loader requests");

class BSDecalPlacementVectorExtraData : public NiIntegerExtraData
{
public:
    void LoadBinary(NiStream& a_stream) override;

    std::uint16_t     numBlocks;  // 20
    DecalVectorBlock* blocks[8];  // 28
};
static_assert(offsetof(BSDecalPlacementVectorExtraData, numBlocks) == 0x20, "BSDecalPlacementVectorExtraData::numBlocks offset");
