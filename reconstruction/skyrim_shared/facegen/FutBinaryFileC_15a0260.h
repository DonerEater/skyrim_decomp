// Source exposure: mixed (CrashLogger PDB names; FNV sibling names, some of them from the symbol files of the Xbox 360 build; the executable's RTTI; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below
// SPDX-License-Identifier: CC0-1.0
// FutBinaryFileC: EXE_RTTI
// CheckSignature: SIBLING(momusdigital/fnv_decomp@2b07cb3e, CC0-1.0); name only
// m_fname, fileId, fptr: SYMBOLS(fnv-x360-pdb); names only, read in include/FutBinaryFileC.h of the FNV sibling, which tags them so
// OpenForReading, Create, OpenForUpdate, OpenForAppending, Write, Read, WriteElements, ReadElements, IsOpen, Seek, Close, a_path, a_buffer, a_size, a_count, a_position: GUESS(low)
// ScopedFile, handle, kReadMode, kWriteMode, kAppendMode, kVersionDigit, kReadError, kFormatError, kOpenError, kCreateError: GUESS(low)
// Function159f770: from unmapped/support/FreeFunction_159f770.h, labelled there; written again here because that
// header brings in the standard library with its default settings
// ArrowProjectile::ForceEditorLocation, ArrowProjectile::Update3DPosition, ArrowProjectile::UpdateSoundCallBack, ArrowProjectile::SetDialogueWithPlayer: CRASHLOGGER_PDB(59818@2026.10.24); that source's names
// for the functions in slots 01 to 04 of the table of FutBinaryFileC, not used as names here, because the functions open files.
#pragma once

#include "../../std/GameAllocation_10ec50.h"

#include <cstddef>
#include <cstdint>
#include <cstdio>
#include <string>

// The modes the files are opened with.
extern const char kReadMode[];    // binary reading
extern const char kWriteMode[];   // binary writing, a new file
extern const char kAppendMode[];  // reading and appending

// Codes recorded for a failure.
constexpr std::int32_t kReadError = 1;
constexpr std::int32_t kFormatError = 2;
constexpr std::int32_t kOpenError = 4;
constexpr std::int32_t kCreateError = 5;

// The character of a format mark that is left out of the comparison: a file may have any value there. That it tells
// versions of a format apart is a guess.
constexpr std::size_t kVersionDigit = 5;

// Records an error code and message unless one is already recorded.
void Function159f770(std::int32_t a_code, std::string a_message);  // callee at 0x159f770

// A binary file that is read and written through the C library. It starts with a mark of eight characters that says
// what the file holds. The merged header unmapped/support/FutBinaryFileC_15a0810.h has the class without names and types
// for the slots that open files, so it is written again here.
class FutBinaryFileC
{
public:
    explicit FutBinaryFileC(const std::string& a_fileId);  // callee at 0x159fbf0

    virtual ~FutBinaryFileC();                                                                      // 00; callee at 0x427820
    virtual bool OpenForReading(const std::string& a_path);                                         // 01; callee at 0x159ff60
    virtual bool Create(const std::string& a_path);                                                 // 02; compared: 0x15a0260
    virtual bool OpenForUpdate(const std::string& a_path);                                          // 03
    virtual bool OpenForAppending(const std::string& a_path);                                       // 04; compared: 0x15a0620
    virtual bool Write(const void* a_buffer, std::uint32_t a_size, std::uint32_t a_count);          // 05
    virtual bool Read(void* a_buffer, std::uint32_t a_size, std::uint32_t a_count);                 // 06
    virtual bool WriteElements(const void* a_buffer, std::uint32_t a_size, std::uint32_t a_count);  // 07; calls Write
    virtual bool ReadElements(void* a_buffer, std::uint32_t a_size, std::uint32_t a_count);         // 08; calls Read
    virtual bool Seek(std::int32_t a_position);                                                     // 09
    virtual void Close();                                                                           // 0A
    virtual bool IsOpen() const;                                                                    // 0B; callee at 0x4279b0

    bool CheckSignature(const std::string& a_path) const;  // compared: 0x159fd60

    std::string m_fname;  // 08
    std::string fileId;   // 28
    std::FILE*  fptr;     // 48
};
static_assert(offsetof(FutBinaryFileC, fptr) == 0x48, "FutBinaryFileC::fptr offset");
static_assert(sizeof(FutBinaryFileC) == 0x50, "FutBinaryFileC size");

// Owns a file of the C library.
struct ScopedFile
{
    explicit ScopedFile(std::FILE* a_handle) : handle(a_handle) {}
    ~ScopedFile()
    {
        if (handle != nullptr)
        {
            std::fclose(handle);
        }
    }

    void Close()
    {
        if (handle != nullptr)
        {
            std::fclose(handle);
            handle = nullptr;
        }
    }

    std::FILE* handle;
};
