// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// 0x619670 BGSSaveLoadGame::SavePluginList
// CI hash: 0x619670 ?SavePluginList@BGSSaveLoadGame@@QEAAXPEAVWin32FileType@@@Z
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_f_f4.cpp:165
// Adapted bodies: the steps of SavePluginList, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_f_f4.cpp:165 (CC0-1.0)
#include "BGSSaveLoadGame_619670.h"

extern TESDataHandler* g_dataHandler219ded8;  // data at 0x219ded8

// Writes the names of the active plugin files: a number and the names of the full ones, then the same for the light ones.
void BGSSaveLoadGame::SavePluginList(Win32FileType* apFile)
{
    BGSSaveGameBuffer buffer;
    TESDataHandler* const dataHandler = g_dataHandler219ded8;

    const std::uint8_t fileCount = static_cast<std::uint8_t>(dataHandler->compiledFileCollection.files.QSize());
    buffer.SaveDataEndian(&fileCount, sizeof(fileCount), sizeof(fileCount), 0);
    for (std::uint32_t i = 0; i < fileCount; ++i) {
        buffer.SaveString(dataHandler->compiledFileCollection.files.Get(i)->fileName, 0);
    }

    const std::uint16_t smallFileCount = static_cast<std::uint16_t>(dataHandler->compiledFileCollection.smallFiles.QSize());
    buffer.SaveDataEndian(&smallFileCount, sizeof(smallFileCount), sizeof(smallFileCount), 0);
    for (std::uint32_t i = 0; i < smallFileCount; ++i) {
        buffer.SaveString(dataHandler->compiledFileCollection.smallFiles.Get(i)->fileName, 0);
    }
    buffer.WriteToFile(apFile);
}
