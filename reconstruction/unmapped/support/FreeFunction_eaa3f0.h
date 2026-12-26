// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// FILEFile_eaa3f0, FileBase_eaa3f0, FileName_eaa3f0, NameData_eaa3f0, FileHeap_eaa3f0, g_fileHeap_3275ae0, ErrnoToFileError_eaa3f0: GUESS(low)
// fclose, _errno: CRT names
// Close, Free, name, opened, fp, errorCode, unk08, unk0C, unk28, unk30, data, size, refCount, Slot00..Slot58: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

extern "C" int __cdecl fclose(void* stream);
extern "C" int* __cdecl _errno();

class FileHeap_eaa3f0
{
public:
    virtual void Slot00() = 0;
    virtual void Slot08() = 0;
    virtual void Slot10() = 0;
    virtual void Slot18() = 0;
    virtual void Slot20() = 0;
    virtual void Slot28() = 0;
    virtual void Slot30() = 0;
    virtual void Slot38() = 0;
    virtual void Slot40() = 0;
    virtual void Slot48() = 0;
    virtual void Slot50() = 0;
    virtual void Slot58() = 0;
    virtual void Free(void* a_block) = 0;
};

extern FileHeap_eaa3f0* g_fileHeap_3275ae0;

// Maps the current C runtime error number to a file error code.
inline std::uint32_t ErrnoToFileError_eaa3f0();

inline std::uint32_t ErrnoToFileError_eaa3f0()
{
    if (*_errno() == 2) {
        return 0x1001;
    }
    if (*_errno() == 13 || *_errno() == 1) {
        return 0x1002;
    }
    if (*_errno() == 28) {
        return 0x1004;
    }
    return 0x1003;
}

struct NameData_eaa3f0
{
    std::uint64_t size;
    long refCount;
};

class FileName_eaa3f0
{
public:
    // Drops one reference and frees the shared text with the last one.
    ~FileName_eaa3f0()
    {
        NameData_eaa3f0* shared = reinterpret_cast<NameData_eaa3f0*>(data & ~std::uintptr_t{ 3 });
        // Atomically releases one shared reference.
        if (_InterlockedExchangeAdd(&shared->refCount, -1) == 1) {
            g_fileHeap_3275ae0->Free(shared);
        }
    }

    std::uintptr_t data;
};

class FileBase_eaa3f0
{
public:
    virtual ~FileBase_eaa3f0();

    static void operator delete(void* a_block) { g_fileHeap_3275ae0->Free(a_block); }

    std::uint32_t unk08;
    std::uint32_t unk0C;
};

class FILEFile_eaa3f0 : public FileBase_eaa3f0
{
public:
    FILEFile_eaa3f0();  // uncompared emission helper: makes the compiler emit the deleting destructor

    virtual ~FILEFile_eaa3f0()
    {
        if (opened) {
            Close();
        }
    }

    // Closes the C stream, recording the error code when that fails.
    bool Close()
    {
        if (fclose(fp) != 0) {
            errorCode = ErrnoToFileError_eaa3f0();
            return false;
        }
        opened = false;
        fp = nullptr;
        errorCode = 0;
        return true;
    }

    FileName_eaa3f0 name;
    bool opened;
    void* fp;
    std::uint32_t unk28;
    std::uint32_t errorCode;
    std::uint64_t unk30;
};
static_assert(sizeof(FILEFile_eaa3f0) == 0x38, "the deleting destructor frees 0x38 bytes");
