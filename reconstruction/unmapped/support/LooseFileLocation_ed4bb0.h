// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: LooseFileLocation_ed4bb0::DoCreateAsyncStream.
// LooseFileLocation_ed4bb0::DoCreateAsyncStream, TranslatedPath_ed4bb0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the first is the sibling's word for the slot
// ErrorCode_ed4bb0, E_ERROR_NONE_ed4bb0, E_ERROR_UNSUPPORTED_ed4bb0, CreateAsyncStreamFromNames, bAsyncSupported, cBuffer, pDirEnd, pFileStart, apPath, apBuffer, appDirEnd, appFileStart, apDirName, apFileName, arspResult, arpLocation, abWritable, apTraverser, eResult, translated, dirName, dirLen, fileName: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); adapted from the file named in the .cpp; an address at the end of a name is added here
// BSTSmartPointer_ed4bb0: STANDIN SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); partial view of BSTSmartPointer (bscore/BSTSmartPointer.h): what the code uses
// LooseFileLocation_ed4bb0, Location_ed4bb0, LocationTraverser_ed4bb0: GUESS(low) SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the word is the sibling's, not known as a class of the engine
// Functioned7070, unk08, unk10, unk18, unk104, Unk_00: GUESS(low); names chosen here: unk and Unk_ names say the place, the others the use
#pragma once

#include <cstdint>
#include <cstring>

struct BSTSmartPointer_ed4bb0;
class LocationTraverser_ed4bb0;

void Functioned7070(const char* apPath, char* apBuffer, const char** appDirEnd, const char** appFileStart);  // callee at 0xed7070

enum ErrorCode_ed4bb0
{
    E_ERROR_NONE_ed4bb0 = 0,
    E_ERROR_UNSUPPORTED_ed4bb0 = 8
};

// What the code uses of Location: its table up to the last slot that is called.
class Location_ed4bb0
{
public:
    virtual void Unk_00();  // 00

    std::uint8_t unk08;  // 08
};
static_assert(sizeof(Location_ed4bb0) == 0x10, "Location_ed4bb0 size");


// What the code uses of LooseFileLocation: bAsyncSupported; the unknown members only keep the places.
class LooseFileLocation_ed4bb0 : public Location_ed4bb0
{
public:
    ErrorCode_ed4bb0 CreateAsyncStreamFromNames( const char* apDirName, const char* apFileName, BSTSmartPointer_ed4bb0& arspResult, Location_ed4bb0*& arpLocation, bool abWritable);  // callee at 0xed44c0
    virtual ErrorCode_ed4bb0 DoCreateAsyncStream( const char* apPath, BSTSmartPointer_ed4bb0& arspResult, Location_ed4bb0*& arpLocation, bool abWritable, LocationTraverser_ed4bb0* apTraverser);  // 01

    std::uint64_t unk10;            // 10
    std::uint32_t unk18;            // 18
    bool          bAsyncSupported;  // 1C
};

// What the code uses of TranslatedPath: cBuffer, pDirEnd and pFileStart.
struct TranslatedPath_ed4bb0
{
    // Translates the path and records where its directory and file name parts begin.
    TranslatedPath_ed4bb0(const char* apPath) : pDirEnd(apPath), pFileStart(apPath)
    {
        Functioned7070(apPath, cBuffer, &pDirEnd, &pFileStart);
    }

    char          cBuffer[260];  // 00
    std::uint32_t unk104;        // 104
    const char*   pDirEnd;       // 108
    const char*   pFileStart;    // 110
};
static_assert(sizeof(TranslatedPath_ed4bb0) == 0x118, "TranslatedPath_ed4bb0 size");
