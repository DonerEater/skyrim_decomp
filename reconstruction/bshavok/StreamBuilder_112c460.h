// Source exposure: mixed (the pinned image listing; through hkArray_ab2a50.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StreamMark, offset, id, StreamTarget, Flush, unk00, position, unk18, marks, StreamNode, isWritten, unk40, unk48, StreamBuilder, Write, WriteContent, target: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "hkArray_ab2a50.h"

struct StreamMark
{
    std::int32_t offset;  // 00
    std::int32_t id;      // 04
};
struct StreamTarget
{
    void Flush();  // callee at 0x112b210

    std::uint8_t        unk00[0x14];  // 00
    std::int32_t        position;     // 14
    std::uint8_t        unk18[8];     // 18
    hkArray<StreamMark> marks;        // 20
};
struct StreamNode
{
    std::uint8_t unk00[0x3C];  // 00
    bool         isWritten;    // 3C
    std::int32_t unk40;        // 40
    std::int32_t id;           // 44
    std::uint8_t unk48[0x18];  // 48
    std::int32_t offset;       // 60
};
class StreamBuilder
{
public:
    std::int32_t Write(StreamNode* a_node);
    void         WriteContent(std::int32_t a_id);  // callee at 0x112e350

    std::uint8_t  unk00[0x20];  // 00
    StreamTarget* target;       // 20
};
