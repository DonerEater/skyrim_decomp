// Source exposure: mixed (this project's unit for 0x51a9b0; the pinned image listing and its run-time type information; a CrashLogger PDB name).
// Code origin: adapted from this project's unit for the merged 0x1175420 (reconstruction/unmapped/support/MemoryFile_1175420.cpp), whose class this function destroys and frees.
// SPDX-License-Identifier: CC0-1.0
// MemoryFile_1175790: EXE_RTTI STANDIN; the nested class MemoryFile of ScaleformFile in the image
// ScaleformFile::MemoryFile::~MemoryFile: CRASHLOGGER_PDB(59818@2026.10.24)
// MemoryFile_1175790::MemoryFile_1175790, a_block: GUESS(low)
// FileBase_1175420, FileName_1175420, FileDatabase_1175420, g_scaleformHeap3275ae0, Free, Entry51a9b0: from MemoryFile_1175420.h, labelled there
#pragma once

#include "MemoryFile_1175420.h"

// The merged class with its destructor inline and its own delete, which gives the object back to the heap of the user interface.
class MemoryFile_1175790 : public FileBase_1175420
{
public:
    MemoryFile_1175790();
    // Gives back the entry of the database.
    ~MemoryFile_1175790() override { FileDatabase_1175420::Release(entry); }

    static void operator delete(void* a_block) { g_scaleformHeap3275ae0->Free(a_block); }

    FileName_1175420 name;   // 10
    std::uint64_t    unk18;  // 18
    std::uint64_t    unk20;  // 20
    std::uint64_t    unk28;  // 28
    Entry51a9b0*     entry;  // 30
};
static_assert(sizeof(MemoryFile_1175790) == 0x38, "the end of the last known member");
