// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// SPDX-License-Identifier: CC0-1.0
// Code origin: adapted from the sibling decompilation; adapted bodies: TESDataHandler_1c3580::GetCompiledFileForFormID.
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2.json
// 0x1c3580 TESDataHandler_1c3580::GetCompiledFileForFormID
// CI hash: 0x1c3580 ?GetCompiledFileForFormID@TESDataHandler_1c3580@@QEAAPEAUTESFile_1c3580@@I@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140110000_a_o2.cpp:117
// Adapted bodies: TESDataHandler_1c3580::GetCompiledFileForFormID, from src/f4staging/f4blk_140110000_a_o2.cpp (0x14011ae30) of momusdigital/f4_decomp@ac7151ed, CC0-1.0.
#include "TESDataHandler_1c3580.h"

// Returns what GetFile of CompiledFileCollection gives for the form ID.
TESFile_1c3580* TESDataHandler_1c3580::GetCompiledFileForFormID(std::uint32_t auiFormID)
{
    return CompiledFileCollection.GetFile(auiFormID);
}
