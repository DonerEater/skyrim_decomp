// Source exposure: mixed (community headers; names from a sibling symbol file through MemoryManager.h; sibling decompilation code through NiPoint3_1000bc0.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// 0x1000bc0 BSDecalPlacementVectorExtraData::LoadBinary
// CI hash: 0x1000bc0 ?LoadBinary@BSDecalPlacementVectorExtraData@@UEAAXAEAVNiStream@@@Z
// ReadValues, a_values, a_count, componentSize, ReadPoints, a_points: GUESS(low)
// Adapted bodies: none
#include "BSDecalPlacementVectorExtraData_1000bc0.h"

// Reads values of one type and counts the bytes the stream delivered.
template <class T>
inline void ReadValues(NiBinaryStream* a_stream, T* a_values, std::uint32_t a_count = 1)
{
    std::uint32_t componentSize = sizeof(T);
    a_stream->_absoluteCurrentPos += a_stream->_readFn(a_stream, a_values, a_count * sizeof(T), &componentSize, 1);
}

// Points are stored as three floats each.
inline void ReadPoints(NiBinaryStream* a_stream, NiPoint3* a_points, std::uint32_t a_count)
{
    ReadValues(a_stream, &a_points->x, a_count * 3);
}

// Reads the blocks; a block without points stores nothing after its count.
void BSDecalPlacementVectorExtraData::LoadBinary(NiStream& a_stream)
{
    NiIntegerExtraData::LoadBinary(a_stream);

    ReadValues(a_stream.iStr, &numBlocks);
    for (std::uint16_t i = 0; i < numBlocks; ++i) {
        blocks[i] = new DecalVectorBlock();
        ReadValues(a_stream.iStr, &blocks[i]->numPoints);
        if (blocks[i]->numPoints > 0) {
            ReadPoints(a_stream.iStr, blocks[i]->positions, blocks[i]->numPoints);
            ReadPoints(a_stream.iStr, blocks[i]->normals, blocks[i]->numPoints);
        }
    }
}
