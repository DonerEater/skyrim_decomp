// Source exposure: mixed (names and declarations of the sibling decompilation; declarations of bscore/BSFixedString.h, bssystem/LocationTree_ed13b0.h, bssystem/LooseFileStream_ed62b0.h and FreeFunction_ed4a60.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: LooseFileLocation_ed47f0::RenameFile.
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_4_o2.cpp:69
// 0xed47f0 LooseFileLocation_ed47f0::RenameFile
// LooseFileLocation_ed47f0, RenameFile, SystemFile_ed47f0: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); after the file named above, with addresses added here
// ConvertSeparators_ed47f0, prefix: GUESS(low)
// The codes 0x2F and 0x5C: OBSERVED; a slash and a backslash
// a_source, a_destination, a_overwrite, a_path, sourcePath, destinationPath, from, to, character: GUESS(low)
// BSFixedString, value, BSResource, Location: from bscore/BSFixedString.h and bssystem/LocationTree_ed13b0.h
// ErrorCode_ed62b0, ToErrorCode: from bssystem/LooseFileStream_ed62b0.h, labelled there
// GetSeparator_ed79c0: from FreeFunction_ed4a60.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "../../bscore/BSFixedString.h"
#include "../../bssystem/LocationTree_ed13b0.h"
#include "../../bssystem/LooseFileStream_ed62b0.h"
#include "FreeFunction_ed4a60.h"

// The file system call that renames; its result is the system's error number.
struct SystemFile_ed47f0
{
    static std::uint32_t RenameFile(const char* a_source, const char* a_destination, bool a_overwrite);  // 0xec02b0
};

// Replaces every slash and backslash, in place, with the separator that 0xed79c0 returns.
inline void ConvertSeparators_ed47f0(char* a_path)
{
    const char* from = a_path;
    char* to = a_path;
    int character;
    while ((character = *from++) != 0) {
        if (character == 0x2F || character == 0x5C) {
            *to++ = static_cast<char>(GetSeparator_ed79c0());
        } else {
            *to++ = static_cast<char>(character);
        }
    }
}

class LooseFileLocation_ed47f0 : public BSResource::Location
{
public:
    BSResource::ErrorCode_ed62b0 RenameFile(const char* a_source, const char* a_destination);

    BSFixedString prefix;  // 10
};
static_assert(offsetof(LooseFileLocation_ed47f0, prefix) == 0x10, "prefix offset");
