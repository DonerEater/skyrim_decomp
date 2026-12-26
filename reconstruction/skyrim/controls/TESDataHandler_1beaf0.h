// Source exposure: mixed (CrashLogger PDB names; community declarations; the pinned image listing; through AutoMemContext.h, sibling sources and symbol-file names; through BSSimpleList.h, community declarations, Fallout 4 symbol-file names and sibling sources)
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TESDataHandler, TESFile, TESDataHandler::files: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// TESDataHandler::unk000, context, node, file: GUESS(low)
// TESDataHandler::DuplicateCheckedFiles, ::AllocateBufferforMasters, TESFile::IsChecked, ::Duplicate, ::SetBufferSize, ::CloseTES: CRASHLOGGER_PDB(59818@2026.10.24)
// TESFile::IsESM: CRASHLOGGER_PDB(59818@2026.10.24); the public name ends in an address, which is dropped
// TESDataHandler::FindModByFileName: CRASHLOGGER_PDB(59818@2026.10.24); the public name ends in an address, which is dropped; TESDataHandler_1bd730.h keeps it
// TESDataHandler::Function1c2290, a_arg1, a_fileName, a_force, a_cacheSize, a_size, kFileContext, kFileCacheSize: GUESS(low)
// Partial declarations for this unit: other units of these classes still keep their own.
#pragma once

#include <cstddef>
#include <cstdint>

#include "bscore/AutoMemContext.h"
#include "bscore/BSSimpleList.h"

class TESFile
{
public:
    bool IsChecked() const;
    bool IsESM() const;
    TESFile* Duplicate(std::uint32_t a_cacheSize);
    // callee at 0x1cfed0; its merged unit ignores the size and declares no parameter, but the caller here passes one
    void SetBufferSize(std::uint32_t a_size);
    bool CloseTES(bool a_force);
};

class TESDataHandler
{
public:
    void DuplicateCheckedFiles();
    void AllocateBufferforMasters(std::uint32_t a_size);
    TESFile* FindModByFileName(const char* a_fileName) const;
    void Function1c2290(std::uint8_t a_arg1);  // its accepted unit has a placeholder class in place of the data handler

    std::uint8_t unk000[0xD60];    // 000
    BSSimpleList<TESFile*> files;  // D60
};
static_assert(offsetof(TESDataHandler, files) == 0xD60, "TESDataHandler::files offset");
