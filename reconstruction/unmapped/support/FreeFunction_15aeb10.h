// Source exposure: mixed (LZ4 r131 library source; the pinned image listing).
// Code origin: adapted from LZ4 r131, lib/lz4frame.c and lib/lz4frame.h; the address comes from the pinned image listing.
// SPDX-License-Identifier: BSD-2-Clause (LZ4 and its xxHash, Copyright (c) 2011-2015, Yann Collet; full text: licenses/LZ4.txt)
// LZ4F_getFrameInfo, LZ4F_decompress, LZ4F_dctx_t, LZ4F_frameInfo_t, LZ4F_decompressOptions_t, LZ4F_errorCode_t, frameInfo, version, dStage, blockSizeID, blockMode, contentChecksumFlag, frameType, contentSize, reserved, dstage_storeHeader, LZ4F_ERROR_frameHeader_incomplete: COMMUNITY(lz4/lz4@d86dc916771c126afb797637dda9f6421c0cb998, BSD-2-Clause)
#pragma once

#include <cstddef>
#include <cstdint>

using LZ4F_errorCode_t = std::size_t;

struct LZ4F_decompressOptions_t;

// The library uses enumerations for the first four members.
struct LZ4F_frameInfo_t
{
    std::uint32_t blockSizeID;          // 00
    std::uint32_t blockMode;            // 04
    std::uint32_t contentChecksumFlag;  // 08
    std::uint32_t frameType;            // 0C
    std::uint64_t contentSize;          // 10; 0 when it is not known
    std::uint32_t reserved[2];          // 18
};
static_assert(sizeof(LZ4F_frameInfo_t) == 0x20, "LZ4F_frameInfo_t size");

// The state of a decompression; the members behind the stage are not declared.
struct LZ4F_dctx_t
{
    LZ4F_frameInfo_t frameInfo;  // 00
    std::uint32_t    version;    // 20
    std::uint32_t    dStage;     // 24
};
static_assert(offsetof(LZ4F_dctx_t, dStage) == 0x24, "LZ4F_dctx_t::dStage offset");

// The last stage at which the header has not been decoded yet.
constexpr std::uint32_t dstage_storeHeader = 1;

constexpr int LZ4F_ERROR_frameHeader_incomplete = 12;

std::size_t LZ4F_decompress(LZ4F_dctx_t* dctxPtr, void* dstBuffer, std::size_t* dstSizePtr, const void* srcBuffer, std::size_t* srcSizePtr, const LZ4F_decompressOptions_t* decompressOptionsPtr);  // callee at 0x15ae000

LZ4F_errorCode_t LZ4F_getFrameInfo(LZ4F_dctx_t* dctxPtr, LZ4F_frameInfo_t* frameInfoPtr, const void* srcBuffer, std::size_t* srcSizePtr);  // compared: 0x15aeb10
