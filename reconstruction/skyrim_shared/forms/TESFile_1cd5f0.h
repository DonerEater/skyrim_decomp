// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Source exposure: mixed (community declarations via skyrim_shared/forms/TESFile.h; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESFile_1cd5f0, TESFile_1cd5f0::Function1cd5f0, TESFile_1cd5f0::LoadFormHeader, a_skipChunk, unk000, unk02A, unk040: GUESS(low) STANDIN; a partial view of TESFile, whose shared header keeps these members private
// unk028, unk029, file, currentform, currentchunkID, actualChunkSize, filesize, fileOffset, formoffset, chunkoffset: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the names the included skyrim_shared/forms/TESFile.h gives the same offsets
// unk024: GUESS(low); named as in the included skyrim_shared/forms/TESFile.h, which reads it as the file position while the mapped handle is in use
// ReadFormHeader, ReadChunkHeader, SeekRaw, g_threadSafeFiles, g_tes4RecordType, g_secondRecordType, g_seekOrigin: GUESS(low); the names the shared skyrim_shared/forms/TESFile.h and TESFile.cpp give the callees at 0x1cf0f0, 0x1cf2e0 and 0x1cfcf0 and the globals at 0x2077fe8, 0x2078250, 0x2078a30 and 0x1a41400
// BSFile, FORM: declared and labelled in the included skyrim_shared/forms/TESFile.h
// GetLastError, FormatMessageA, LocalFree: STANDIN OBSERVED; Win32 imports of the image, declared as in skyrim_shared/forms/TESFile.cpp (that file keeps them local, so they are repeated here)
// kFormatMessageAllocateBuffer, kFormatMessageIgnoreInserts, kFormatMessageFromSystem, kLangNeutralSublangDefault: GUESS(low); the values of the documented Win32 flags FORMAT_MESSAGE_ALLOCATE_BUFFER, FORMAT_MESSAGE_IGNORE_INSERTS, FORMAT_MESSAGE_FROM_SYSTEM and MAKELANGID(LANG_NEUTRAL, SUBLANG_DEFAULT)
#pragma once

#include <cstddef>
#include <cstdint>

#include "skyrim_shared/forms/TESFile.h"

extern "C" __declspec(dllimport) unsigned long __stdcall GetLastError();
extern "C" __declspec(dllimport) unsigned long __stdcall FormatMessageA(unsigned long a_flags,
    const void* a_source, unsigned long a_messageId, unsigned long a_languageId, char* a_buffer,
    unsigned long a_size, void* a_arguments);
extern "C" __declspec(dllimport) void* __stdcall LocalFree(void* a_mem);

// The FormatMessageA flags and language this unit passes: allocate the buffer, ignore inserts, take the
// system message table; the neutral language with the default sublanguage.
constexpr unsigned long kFormatMessageAllocateBuffer = 0x100;
constexpr unsigned long kFormatMessageIgnoreInserts = 0x200;
constexpr unsigned long kFormatMessageFromSystem = 0x1000;
constexpr unsigned long kLangNeutralSublangDefault = 0x400;

extern bool                g_threadSafeFiles;
extern std::uint32_t       g_tes4RecordType;
extern std::uint32_t       g_secondRecordType;
extern const std::uint32_t g_seekOrigin;

// A partial view of a plugin file being read. TESFile in the included shared header keeps these members
// private and declares no such method, so this unit cannot add it there or derive from it without
// changing that header.
class TESFile_1cd5f0
{
public:
    bool Function1cd5f0(bool a_skipChunk);  // compared: 0x1cd5f0

    bool ReadFormHeader();
    bool ReadChunkHeader();
    void SeekRaw(std::uint32_t a_offset, std::uint32_t a_origin);

    // Reads the header of the record at the current position when none is held yet and clears the chunk
    // state; true only when a header was read now (the shared TESFile::GetFormType opens the same way).
    bool LoadFormHeader()
    {
        if (currentform.form != 0 || !ReadFormHeader()) {
            return false;
        }
        currentchunkID = 0;
        actualChunkSize = 0;
        return true;
    }

    std::uint8_t  unk000[0x24];             // 000
    std::uint32_t unk024;                   // 024
    std::uint8_t  unk028;                   // 028
    std::uint8_t  unk029;                   // 029
    std::uint8_t  unk02A[0x38 - 0x2A];      // 02A
    BSFile*       file;                     // 038
    std::uint8_t  unk040[0x284 - 0x40];     // 040
    FORM          currentform;              // 284
    std::uint32_t currentchunkID;           // 29C
    std::uint32_t actualChunkSize;          // 2A0
    std::uint32_t filesize;                 // 2A4
    std::uint32_t fileOffset;               // 2A8
    std::uint32_t formoffset;               // 2AC
    std::uint32_t chunkoffset;              // 2B0
};
static_assert(offsetof(TESFile_1cd5f0, currentform) == 0x284, "TESFile_1cd5f0::currentform offset");
static_assert(offsetof(TESFile_1cd5f0, chunkoffset) == 0x2B0, "TESFile_1cd5f0::chunkoffset offset");
