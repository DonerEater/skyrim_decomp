// Source exposure: mixed (sibling decompilation code; community headers, CrashLogger PDB names and layouts through SaveState121d140.h; names from a sibling symbol file through BSTArray_ce0a20.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-reconstruction.json
// 0x12512b0 Unk40::SaveGame
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142530000_9_o2.cpp:615 (another function that writes numbers) (CC0-1.0); opened while drafting, nothing adapted
// Adapted bodies: none
// numRecords: GUESS(low)
#include "Unk40_12512b0.h"

void Unk40::SaveGame(BGSSaveFormBuffer* a_buf)
{
    a_buf->SaveFloat(unk18);
    const std::uint32_t numRecords = records.QSize();
    a_buf->SaveUInt32(numRecords);
    for (std::uint32_t i = 0; i < numRecords; ++i) {
        records.QItems()[i].SaveGame(a_buf);
    }
    a_buf->SaveFloat(unk1C);
    a_buf->SaveFloat(unk20);
    a_buf->SaveFloat(unk24);
    a_buf->SaveFloat(unk28);
    a_buf->SaveFloat(unk2C);
}
