// Source exposure: mixed (the pinned image listing; community declarations; address library names; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; the Fallout 3 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: adapted from the cited sibling body and checked against the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_f_f4.cpp:165
// BGSSaveGameBuffer, TESFile, TESDataHandler: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BGSSaveGameBuffer::WriteToFile: GUESS(low)
// BGSSaveGameBuffer::SaveString: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSSaveGameBuffer::SaveDataEndian, BGSSaveGameBuffer::buffer, BGSSaveGameBuffer::size, BGSSaveGameBuffer::bufferPosition, TESFile::fileName, TESDataHandler::compiledFileCollection: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESFile::unk00, TESDataHandler::unk000: GUESS(low); placeholders, purpose unknown
// g_dataHandler219ded8: GUESS(low); data named after its use, with its address
// a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_file, a_text, a_flags, a_elementSize: GUESS(low)
// BGSSaveLoadGame::SavePluginList: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the steps of the body
// Adapted bodies: the steps of SavePluginList, from momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140cd0000_f_f4.cpp:165 (CC0-1.0)
#pragma once

#include "BGSSaveLoadGame_618000.h"

class BGSSaveGameBuffer
{
public:
    BGSSaveGameBuffer();           // callee at 0x639900
    virtual ~BGSSaveGameBuffer();  // callee at 0x639920

    void WriteToFile(Win32FileType* a_file);                               // callee at 0x639990
    void SaveString(const char* a_text, std::uint32_t a_flags);            // callee at 0x639b90
    // callee at 0x639f00
    void SaveDataEndian(const void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize, std::uint32_t a_flags);

    std::uint8_t* buffer;          // 08
    std::uint32_t size;            // 10
    std::uint32_t bufferPosition;  // 14
};
static_assert(sizeof(BGSSaveGameBuffer) == 0x18, "BGSSaveGameBuffer size");

class TESFile
{
public:
    std::uint8_t unk00[0x58];    // 000
    char         fileName[260];  // 058
};

class TESDataHandler
{
public:
    std::uint8_t      unk000[0xD70];           // 000
    TESFileCollection compiledFileCollection;  // D70
};
