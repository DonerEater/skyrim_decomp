// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CmdHeader_c9cdc0, opcode, handlerIdx, unk02, cmdSize, unk04, unk0C, unk10, Context_c9cdc0, HandlerEntry_c9cdc0, fn, unk08, HandlerTable_c9cdc0, unk00, entries, table, CmdChunk_c9cdc0, byteLen, unk04, data, CmdStream_c9cdc0, Dispatch, chunks: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct Context_c9cdc0;

struct CmdHeader_c9cdc0
{
    std::uint8_t opcode;      // 00
    std::uint8_t handlerIdx;  // 01
    std::uint8_t unk02;       // 02
    std::uint8_t cmdSize;     // 03
    std::uint8_t unk04[8];    // 04
    float        unk0C;       // 0C
    __m128       unk10;       // 10
};

struct HandlerEntry_c9cdc0
{
    void (*fn)(CmdHeader_c9cdc0*, void*, Context_c9cdc0*);  // 00
    std::uint8_t unk08[0x88];                               // 08
};

struct HandlerTable_c9cdc0
{
    std::uint8_t        unk00[0x1D00];  // 0000
    HandlerEntry_c9cdc0 entries[1];     // 1D00
};

struct Context_c9cdc0
{
    HandlerTable_c9cdc0* table;  // 00
};

struct CmdChunk_c9cdc0
{
    std::uint32_t byteLen;     // 00
    std::uint8_t  unk04[0x0C]; // 04
    std::uint8_t  data[1];     // 10
};

struct CmdStream_c9cdc0
{
    void Dispatch(Context_c9cdc0* a_ctx);

    CmdChunk_c9cdc0** chunks;  // 00
};
