// Source exposure: mixed (the pinned image listing and its run-time type information; through GMemoryHeap_e00f30.h, GRefCountNTSImpl_d4fb10.h, GString_e56050.h, the sources named there).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GFile: EXE_RTTI
// Unk01, IsValid, Unk03, Unk04, Unk05, GetLength, Unk07, Unk08, Unk09, Read, GFileOpener, Open, OwnedFile, file, GFxTextFile, Load, unk00, text, length: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountNTSImpl_d4fb10.h"
#include "GMemoryHeap_e00f30.h"
#include "GString_e56050.h"

class GFile : public GRefCountImpl
{
public:
    virtual void         Unk01();
    virtual bool         IsValid();  // 02
    virtual void         Unk03();
    virtual void         Unk04();
    virtual void         Unk05();
    virtual std::int32_t GetLength();  // 06
    virtual void         Unk07();
    virtual void         Unk08();
    virtual void         Unk09();
    virtual std::int32_t Read(void* a_buffer, std::int32_t a_numBytes);  // 0A
};
class GFileOpener
{
public:
    virtual ~GFileOpener();
    virtual GFile* Open(const char* a_path, std::int32_t a_flags, std::int32_t a_mode);  // 01
};
struct OwnedFile
{
    explicit OwnedFile(GFile* a_file) : file(a_file) {}
    // Gives the file back.
    ~OwnedFile()
    {
        if (file) {
            file->Release();
        }
    }

    GFile* file;  // 00
};
class GFxTextFile
{
public:
    void Load(const GString& a_path, GFileOpener* a_opener);

    std::uint8_t unk00[0x18];  // 00
    char*        text;         // 18
    std::int32_t length;       // 20
};
