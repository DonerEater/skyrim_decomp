// Source exposure: mixed (names and declarations from the sibling decompilation momusdigital/f4_decomp@ac7151ed; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from momusdigital/f4_decomp@ac7151ed.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// 0xea4c40 Functionea4c40
// CI hash: 0xea4c40 ?Functionea4c40@@YAXPEAUPositionCodec_ea4c40@@PEAUPacketSink_ea4c40@@PEBUPacketSource_ea4c40@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b30000_5_gs.cpp:143
// Adapted bodies: Functionea4c40, from src/f4staging/f4blk_141b30000_5_gs.cpp (0x141b35a90) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "FreeFunction_ea4c40.h"

// When the low flag bit is set and at least 10 earlier calls were counted, may replace the codec's base position; copies frame and mode to the sink; from 10 counted calls on scales the packet's values into the sink, before that writes defaults to the sink and the codec's reset values and counts the call.
void Functionea4c40(PositionCodec_ea4c40* codec, PacketSink_ea4c40* sink, const PacketSource_ea4c40* src)
{
    const std::uint32_t count = codec->resetCount;
    if ((codec->flags & 1) && count >= 10) {
        float result[4];
        float extra[4];
        if (Functioneac180(codec->table, src->posX, src->posY, src->posZ, result, extra)) {
            codec->baseX = result[0];
            codec->baseY = result[1];
            codec->baseZ = result[2];
        }
    }
    sink->frame = src->frame;
    sink->mode = src->mode;
    if (count >= 10) {
        float rotA = ((float)src->rotA - codec->baseA) * codec->scaleA;
        float rotB = ((float)src->rotB - codec->baseB) * codec->scaleB;
        float rotC = ((float)src->rotC - codec->baseC) * codec->scaleC;
        float posX = ((float)src->posX - codec->baseX) * codec->scaleX;
        float posY = ((float)src->posY - codec->baseY) * codec->scaleY;
        float posZ = ((float)src->posZ - codec->baseZ) * codec->scaleZ;
        sink->rotA = rotA;
        sink->rotB = rotB;
        sink->rotC = rotC;
        sink->posX = posX;
        sink->posY = posY;
        sink->posZ = posZ;
    } else {
        sink->rotB = 1.0f;
        sink->rotC = 0.0f;
        sink->posX = 0.0f;
        sink->posY = 0.0f;
        sink->posZ = 0.0f;
        sink->rotA = 0.0f;
        codec->resetX = 0.0f;
        codec->resetY = 0.0f;
        codec->resetZ = 0.0f;
        codec->resetW = 1.0f;
        sink->extraXY.x = 0.0f;
        sink->extraXY.y = 0.0f;
        sink->extraZ = 0.0f;
        sink->extraW = 1.0f;
    }
    if (count < 10) {
        codec->resetCount++;
    }
}
