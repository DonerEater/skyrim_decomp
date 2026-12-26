// Source exposure: mixed (LZ4 r131 library source; the pinned image listing).
// Code origin: adapted from LZ4 r131, lib/lz4frame.c and lib/lz4frame.h; the address comes from the pinned image listing.
// SPDX-License-Identifier: BSD-2-Clause (LZ4 and its xxHash, Copyright (c) 2011-2015, Yann Collet; full text: licenses/LZ4.txt)
// 0x15aeb10 LZ4F_getFrameInfo
// CI hash: 0x15aeb10 ?LZ4F_getFrameInfo@@YA_KPEAULZ4F_dctx_t@@PEAULZ4F_frameInfo_t@@PEBXPEA_K@Z
// Adapted bodies: LZ4F_getFrameInfo follows lz4/lz4@d86dc91677 lib/lz4frame.c:928 to 950 (BSD-2-Clause).
#include "FreeFunction_15aeb10.h"

// Decodes the header of the frame without starting to decompress. It also works later on, when the header is known.
LZ4F_errorCode_t LZ4F_getFrameInfo(LZ4F_dctx_t* dctxPtr, LZ4F_frameInfo_t* frameInfoPtr, const void* srcBuffer, std::size_t* srcSizePtr)
{
    if (dctxPtr->dStage > dstage_storeHeader) {
        std::size_t o = 0, i = 0;
        // The header has already been decoded.
        *srcSizePtr = 0;
        *frameInfoPtr = dctxPtr->frameInfo;
        return LZ4F_decompress(dctxPtr, nullptr, &o, nullptr, &i, nullptr);
    } else {
        std::size_t o = 0;
        std::size_t nextSrcSize = LZ4F_decompress(dctxPtr, nullptr, &o, srcBuffer, srcSizePtr, nullptr);
        if (dctxPtr->dStage <= dstage_storeHeader) {
            return static_cast<std::size_t>(-LZ4F_ERROR_frameHeader_incomplete);
        }
        *frameInfoPtr = dctxPtr->frameInfo;
        return nextSrcSize;
    }
}
