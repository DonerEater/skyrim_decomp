// Source exposure: mixed (the pinned image listing; community declarations; CrashLogger PDB names and layouts; the public Fallout 4 sibling decompilation; names from the symbol files of sibling builds; sibling bodies that the origin check or an index names, not opened; run-time type names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BGSLoadGameBuffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) STANDIN; only what the compared code uses is declared
// BGSLoadGameBuffer::FillFromSaveFile: GUESS(low)
// BGSLoadGameBuffer::LoadString, BGSLoadGameBuffer::currentOffset: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BGSLoadGameBuffer::LoadDataEndian, BGSLoadGameBuffer::buffer: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// BGSLoadGameBuffer::unk10, BGSLoadGameBuffer::unk18: GUESS(low); placeholders, purpose unknown
// a_data, a_size: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// a_file, a_text, a_elementSize: GUESS(low)
// Adapted bodies: none
#pragma once

#include <cstdint>

#include "BGSSaveLoadHistory.h"

// Reader over the loaded block of a save game.
class BGSLoadGameBuffer
{
public:
    BGSLoadGameBuffer();           // callee at 0x637820
    virtual ~BGSLoadGameBuffer();  // callee at 0x637850

    void FillFromSaveFile(Win32FileType* a_file);  // callee at 0x6378a0
    // Copies a text into a_text, or into new memory when that is null; returns where it is. Callee at 0x637b30.
    char* LoadString(char* a_text);
    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);  // callee at 0x637e70

    std::uint8_t* buffer;         // 08
    std::uint64_t unk10;          // 10
    std::uint32_t unk18[3];       // 18
    std::uint32_t currentOffset;  // 24
};
static_assert(sizeof(BGSLoadGameBuffer) == 0x28, "BGSLoadGameBuffer size");
