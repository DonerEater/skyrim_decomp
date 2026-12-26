// Source exposure: mixed (community headers; a sibling decompilation; this project's unit for 0x48a500; the pinned image listing and its run-time type information).
// Code origin: adapted from the cited sibling body by way of that unit; checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_5_o2.cpp:1427
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-root-includes.json
// Adapted bodies: the function, after BGSProcedureTreeProcedure::Load of momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140700000_5_o2.cpp (CC0-1.0)
// 0x48a1f0 LoadProcedure_48a1f0
// CI hash: 0x48a1f0 ?LoadProcedure_48a1f0@@YAPEAVBGSProcedureBase@@PEAVTESFile48a1f0@@@Z
#include "BGSProcedureBase_48a1f0.h"

// guess: makes a procedure of the type that the file gives by name and reads it.
BGSProcedureBase* LoadProcedure_48a1f0(TESFile48a1f0* a_file)
{
    if (a_file->GetChunkType_1cdc10() == kProcedureNameChunk) {
        ScrapArray_48a1f0<char> text(a_file->chunkSize);
        a_file->GetChunkData_1cdf30(text.begin());
        a_file->NextChunk_1cdc60();
        const BSFixedString48a1f0 name(text.begin());
        BGSProcedureBase*   loaded = CreateProcedure_48d100(name);
        if (loaded) {
            loaded->Load(a_file);
        }
        return loaded;
    }
    return nullptr;
}
