// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// AllocInfo_11959a0, statId, MemoryHeap_11959a0, Unk_00, Unk_01, Unk_02, Unk_03, Unk_04, Unk_05, Unk_06, Unk_07, Unk_08, Unk_09, Unk_0A, Unk_0B, Unk_0C, Unk_0D, AllocAutoHeap, gGlobalHeap_11959a0, gZlibVersion_11959a0, ZlibAlloc_11959a0, ZlibFree_11959a0, ZStream_11959a0, nextIn, availIn, unk0C, nextOut, availOut, unk1C, unk20, zalloc, zfree, opaque, unk48, unk50, unk54, InflateInit_11959a0, RefCountFile_11959a0, Unk_02, Unk_04, IsValid, Tell, AddRef, Release, refCount, unk0C, FilePtr_11959a0, ptr, ZlibImpl_11959a0, file, zstream, initialPos, logicalPos, backSeek, unk69, errorCode, field70, field74, field78, unk7C, ZlibFile_11959a0, impl: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct AllocInfo_11959a0
{
    std::uint32_t statId;  // 00
};

class MemoryHeap_11959a0
{
public:
    virtual void  Unk_00();
    virtual void  Unk_01();
    virtual void  Unk_02();
    virtual void  Unk_03();
    virtual void  Unk_04();
    virtual void  Unk_05();
    virtual void  Unk_06();
    virtual void  Unk_07();
    virtual void  Unk_08();
    virtual void  Unk_09();
    virtual void  Unk_0A();
    virtual void  Unk_0B();
    virtual void  Unk_0C();
    virtual void  Unk_0D();
    virtual void* AllocAutoHeap(const void* a_thisPtr, std::size_t a_size, const AllocInfo_11959a0* a_info);
};

extern MemoryHeap_11959a0* gGlobalHeap_11959a0;
extern const char          gZlibVersion_11959a0[];

void* ZlibAlloc_11959a0(void* a_opaque, std::uint32_t a_items, std::uint32_t a_size);
void  ZlibFree_11959a0(void* a_opaque, void* a_ptr);

struct ZStream_11959a0
{
    const std::uint8_t* nextIn;       // 00
    std::uint32_t       availIn;      // 08
    std::uint32_t       unk0C;        // 0C
    std::uint8_t*       nextOut;      // 10
    std::uint32_t       availOut;     // 18
    std::uint32_t       unk1C;        // 1C
    std::uint64_t       unk20[2];     // 20
    void* (*zalloc)(void*, std::uint32_t, std::uint32_t);  // 30
    void  (*zfree)(void*, void*);     // 38
    void*               opaque;       // 40
    std::uint64_t       unk48;        // 48
    std::uint32_t       unk50;        // 50
    std::uint32_t       unk54;        // 54
};

std::int32_t InflateInit_11959a0(ZStream_11959a0* a_stream, const char* a_version, std::int32_t a_streamSize);

class RefCountFile_11959a0
{
public:
    // Initializes the reference count to one.
    RefCountFile_11959a0() : refCount(1) {}

    virtual ~RefCountFile_11959a0();
    virtual void         Unk_02();
    virtual bool         IsValid();
    virtual void         Unk_04();
    virtual std::int32_t Tell();

    void AddRef();
    void Release();

    // volatile: reference count is updated atomically across threads and initialized to 1 in the base constructor.
    volatile std::int32_t refCount;  // 08
    std::uint32_t unk0C;     // 0C
};

struct FilePtr_11959a0
{
    // Initializes an empty smart file pointer.
    FilePtr_11959a0() : ptr(nullptr) {}

    // Retains the new file pointer and releases any previously held file.
    inline FilePtr_11959a0& operator=(RefCountFile_11959a0* a_other)
    {
        if (a_other != nullptr) {
            a_other->AddRef();
        }
        if (ptr != nullptr) {
            ptr->Release();
        }
        ptr = a_other;
        return *this;
    }

    RefCountFile_11959a0* ptr;  // 00
};

struct ZlibImpl_11959a0
{
    // Allocates decompression state on the heap associated with a_owner.
    static void* operator new(std::size_t a_size, const void* a_owner, std::uint32_t a_statId)
    {
        AllocInfo_11959a0 info;
        info.statId = a_statId;
        return gGlobalHeap_11959a0->AllocAutoHeap(a_owner, a_size, &info);
    }

    // Initializes the decompression state and binds the underlying file stream.
    explicit ZlibImpl_11959a0(RefCountFile_11959a0* a_file)
    {
        file = a_file;
        initialPos = a_file->Tell();
        logicalPos = 0;
        backSeek = 0;
        errorCode = 0;
        ZStream_11959a0* const zs = &zstream;
        zs->zalloc = &ZlibAlloc_11959a0;
        zs->zfree = &ZlibFree_11959a0;
        zs->opaque = this;
        zs->nextIn = nullptr;
        zs->availIn = 0;
        zs->nextOut = nullptr;
        zs->availOut = 0;
        zs->unk48 = 0;
        zs->unk50 = 0;
        if (InflateInit_11959a0(zs, gZlibVersion_11959a0, sizeof(ZStream_11959a0)) != 0) {
            errorCode = 1;
        } else {
            field74 = 0;
            field78 = 0;
            field70 = 0;
        }
    }

    FilePtr_11959a0       file;            // 00
    ZStream_11959a0       zstream;         // 08
    std::int32_t          initialPos;      // 60
    std::int32_t          logicalPos;      // 64
    std::uint8_t          backSeek;        // 68
    std::uint8_t          unk69[3];        // 69
    std::int32_t          errorCode;       // 6C
    std::int32_t          field70;         // 70
    std::int32_t          field74;         // 74
    std::int32_t          field78;         // 78
    std::uint8_t          unk7C[0x1804];   // 7C
};

class ZlibFile_11959a0 : public RefCountFile_11959a0
{
public:
    explicit ZlibFile_11959a0(RefCountFile_11959a0* a_file);
    ~ZlibFile_11959a0() override;

    ZlibImpl_11959a0* impl;  // 10
};
