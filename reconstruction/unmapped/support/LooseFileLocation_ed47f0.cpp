// Source exposure: mixed (names and declarations of the sibling decompilation; declarations of bscore/BSFixedString.h, bssystem/LocationTree_ed13b0.h, bssystem/LooseFileStream_ed62b0.h and FreeFunction_ed4a60.h, labelled there; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: LooseFileLocation_ed47f0::RenameFile.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141b80000_4_o2.cpp:69
// 0xed47f0 LooseFileLocation_ed47f0::RenameFile
// CI hash: 0xed47f0 ?RenameFile@LooseFileLocation_ed47f0@@QEAA?AW4ErrorCode_ed62b0@BSResource@@PEBD0@Z
// Labels: LooseFileLocation_ed47f0.h.
// Adapted bodies: LooseFileLocation_ed47f0::RenameFile, from src/f4staging/f4blk_141b80000_4_o2.cpp (0x141b840c0) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
// 260, 259: OBSERVED; the size of the path buffers, as the MAX_PATH of the system, and the size given to the copies
#include "LooseFileLocation_ed47f0.h"

// Renames a file below the location's prefix and translates the system's error number.
BSResource::ErrorCode_ed62b0 LooseFileLocation_ed47f0::RenameFile(const char* a_source, const char* a_destination)
{
    char sourcePath[260];
    strcpy_s(sourcePath, 259, prefix.value);
    strcat_s(sourcePath, 259, a_source);
    ConvertSeparators_ed47f0(sourcePath);
    char destinationPath[260];
    strcpy_s(destinationPath, 259, prefix.value);
    strcat_s(destinationPath, 259, a_destination);
    ConvertSeparators_ed47f0(destinationPath);
    return BSResource::ToErrorCode(SystemFile_ed47f0::RenameFile(sourcePath, destinationPath, true));
}
