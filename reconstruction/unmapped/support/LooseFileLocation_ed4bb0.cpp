// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: LooseFileLocation_ed4bb0::DoCreateAsyncStream.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0xed4bb0 LooseFileLocation_ed4bb0::DoCreateAsyncStream
// CI hash: 0xed4bb0 ?DoCreateAsyncStream@LooseFileLocation_ed4bb0@@UEAA?AW4ErrorCode_ed4bb0@@PEBDAEAUBSTSmartPointer_ed4bb0@@AEAPEAVLocation_ed4bb0@@_NPEAVLocationTraverser_ed4bb0@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_4_o2.cpp:292
// Adapted bodies: LooseFileLocation_ed4bb0::DoCreateAsyncStream, from src/f4staging/f4blk_141b80000_4_o2.cpp (0x141b84470) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "LooseFileLocation_ed4bb0.h"

// Splits the path into directory and file name and, when asynchronous reads are supported, opens a stream for them.
ErrorCode_ed4bb0 LooseFileLocation_ed4bb0::DoCreateAsyncStream(const char* apPath, BSTSmartPointer_ed4bb0& arspResult, Location_ed4bb0*& arpLocation,
                                                               bool abWritable, LocationTraverser_ed4bb0*)
{
    ErrorCode_ed4bb0 eResult = E_ERROR_UNSUPPORTED_ed4bb0;
    if (bAsyncSupported) {
        TranslatedPath_ed4bb0 translated(apPath);
        char dirName[260];
        const std::size_t dirLen = translated.pDirEnd - apPath;
        if (dirLen != 0) {
            translated.cBuffer[dirLen] = 0;
            strcpy_s(dirName, sizeof(dirName), translated.cBuffer);
        } else {
            dirName[0] = 0;
        }
        char fileName[260];
        if (translated.pFileStart != translated.pDirEnd) {
            strcpy_s(fileName, sizeof(fileName), translated.pDirEnd);
        } else {
            fileName[0] = 0;
        }
        eResult = CreateAsyncStreamFromNames(dirName, fileName, arspResult, arpLocation, abWritable);
    }
    return eResult;
}
