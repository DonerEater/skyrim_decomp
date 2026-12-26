// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; Fallout 4 sibling names and code; New Vegas sibling code; Fallout 3 sibling code; names from the symbol files of sibling builds; merged units).
// Code origin: original reconstruction from the pinned image listing; the order of the steps follows the Fallout 4 sibling
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x786a40 ProcessLists::LoadGame
// CI hash: 0x786a40 ?LoadGame@ProcessLists@@QEAAXPEAVBGSLoadGameBuffer@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140f00000_f_o2.cpp:440-461 is the same function of a later game, ProcessLists::LoadGame (read while drafting; CC0-1.0)
// Adapted bodies: ProcessLists::LoadGame (src/f4staging/f4blk_140f00000_f_o2.cpp:440-461), momusdigital/f4_decomp@ac7151ed (CC0-1.0).
#include "ProcessLists_786a40.h"

// Reads the timers and the crimes from a saved game.
void ProcessLists::LoadGame(BGSLoadGameBuffer* a_buffer)
{
    a_buffer->LoadDataEndian(&playerActionCommentTimer, sizeof(playerActionCommentTimer), sizeof(playerActionCommentTimer));
    a_buffer->LoadDataEndian(&playerKnockObjectCommentTimer, sizeof(playerKnockObjectCommentTimer), sizeof(playerKnockObjectCommentTimer));
    a_buffer->LoadDataEndian(&crimeUpdateTimer, sizeof(crimeUpdateTimer), sizeof(crimeUpdateTimer));
    a_buffer->LoadDataEndian(&crimeNumber, sizeof(crimeNumber), sizeof(crimeNumber));
    for (std::size_t type = 0; type < static_cast<std::size_t>(CRIME_TYPE::kTotal); ++type) {
        const std::uint32_t count = a_buffer->LoadVariableSizedValue();
        if (count != 0) {
            globalCrimes[type] = new CrimeList();
            for (std::uint32_t i = 0; i < count; ++i) {
                Crime* const crime = new Crime();
                crime->LoadGame(a_buffer);
                globalCrimes[type]->AddHead(crime);
            }
        }
    }
}
