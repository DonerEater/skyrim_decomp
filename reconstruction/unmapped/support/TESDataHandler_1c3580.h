// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESDataHandler_1c3580::GetCompiledFileForFormID.
// TESDataHandler_1c3580::GetCompiledFileForFormID, GetFile, files, smallFiles, data, count, auiFormID, formID, index, small: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, in a class named here
// TESFileCollection_1c3580, FileArray_1c3580: GUESS(low); as in the momusdigital/f4_decomp code that the .cpp names, with an address added here
// TESDataHandler_1c3580: STANDIN GUESS(low); partial view of TESDataHandler (bsmain/TES_1a18a0.h): what the code uses, at the places it uses
// TESFile_1c3580: STANDIN GUESS(low); partial view of TESFile (skyrim_shared/forms/TESFile.h): what the code uses, at the places it uses
// unk08, unk14, unk00: GUESS(low); names chosen here: unk and Unk_ names say the place, Function and g_ names the address, the others the use
// CompiledFileCollection: GUESS(low) OBSERVED; as in the momusdigital/f4_decomp code that the .cpp names, in a class named here; placed as read from the pinned image, where it differs from the sibling
#pragma once

#include <cstdint>

struct TESFile_1c3580;

// What the code uses of FileArray: data and count; the unknown members only keep the places.
struct FileArray_1c3580
{
    TESFile_1c3580** data;   // 00
    std::uint64_t    unk08;  // 08
    std::uint32_t    count;  // 10
    std::uint32_t    unk14;  // 14
};
static_assert(sizeof(FileArray_1c3580) == 0x18, "FileArray_1c3580 size");

// What the code uses of TESFileCollection: files and smallFiles.
struct TESFileCollection_1c3580
{
    // Returns the entry of smallFiles picked by bits 12 to 23 of the form ID when its top eight bits are 0xFE, otherwise the entry of files picked by the top eight bits, or 0 when the index is not below that array's count.
    TESFile_1c3580* GetFile(std::uint32_t formID) const
    {
        std::uint32_t index = formID >> 24;
        if (index == 0xfe) {
            std::uint32_t small = (formID >> 12) & 0xfff;
            if (small < smallFiles.count) {
                return smallFiles.data[small];
            }
        } else if (index < files.count) {
            return files.data[index];
        }
        return 0;
    }

    FileArray_1c3580 files;       // 00
    FileArray_1c3580 smallFiles;  // 18
};
static_assert(sizeof(TESFileCollection_1c3580) == 0x30, "TESFileCollection_1c3580 size");

// Partial view of TESDataHandler: CompiledFileCollection; the unknown members only keep the places.
struct TESDataHandler_1c3580
{
    TESFile_1c3580* GetCompiledFileForFormID(std::uint32_t auiFormID);

    std::uint64_t            unk00[430];              // 00
    TESFileCollection_1c3580 CompiledFileCollection;  // D70
};
