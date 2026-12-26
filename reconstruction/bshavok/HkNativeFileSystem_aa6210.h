// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, gMemoryRouterTlsSlot_aa6210, MemoryAllocator_aa6210, Unk_00, BlockAlloc, MemoryRouter_aa6210, unk00, heap, TempAllocator_aa6210, Unk_01, Unk_02, Unk_03, BufFree, gTempAllocator_aa6210, BoolVal_aa6210, value, StringBuf_aa6210, ClearAndDeallocate, data, size, capacityAndFlags, inlineChars, gPathConverter_aa6210, RefObject_aa6210, Unk_04, Unk_05, MarkSupported, RemoveReference, memSizeAndFlags, unk0A, StdioStreamReader_aa6210, unk10, unk18, unk20, BufferedStreamReader_aa6210, unk28, unk30, HkNativeFileSystem_aa6210, OpenReader: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long a_index);
extern unsigned long gMemoryRouterTlsSlot_aa6210;

class MemoryAllocator_aa6210
{
public:
    virtual void  Unk_00();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
};

struct MemoryRouter_aa6210
{
    std::uint8_t            unk00[0x58];  // 00
    MemoryAllocator_aa6210* heap;         // 58
};

class TempAllocator_aa6210
{
public:
    virtual void Unk_00();
    virtual void Unk_01();
    virtual void Unk_02();
    virtual void Unk_03();
    virtual void BufFree(void* a_ptr, std::int32_t a_numBytes);
};

extern TempAllocator_aa6210 gTempAllocator_aa6210;

struct BoolVal_aa6210
{
    // Constructs a boolean wrapper.
    BoolVal_aa6210(bool a_value) : value(a_value ? 1 : 0) {}

    std::uint8_t value;  // 00
};

struct StringBuf_aa6210
{
    // Initializes an empty inline-buffered string.
    StringBuf_aa6210() : data(inlineChars), capacityAndFlags(0x80000080U)
    {
        size = 1;
        inlineChars[0] = 0;
    }

    // Frees heap storage if the string outgrew the inline buffer.
    inline void ClearAndDeallocate(TempAllocator_aa6210& a_alloc)
    {
        size = 0;
        if ((capacityAndFlags & 0x80000000U) == 0) {
            a_alloc.BufFree(data, static_cast<std::int32_t>(capacityAndFlags & 0x3FFFFFFFU));
        }
    }

    // Destroys the string buffer.
    ~StringBuf_aa6210()
    {
        ClearAndDeallocate(gTempAllocator_aa6210);
    }

    char*         data;              // 00
    std::int32_t  size;              // 08
    std::uint32_t capacityAndFlags;  // 0C
    char          inlineChars[128];  // 10
};

extern const char* (*gPathConverter_aa6210)(const char* a_name, StringBuf_aa6210& a_buf);

class RefObject_aa6210
{
public:
    virtual void           Unk_00();
    virtual void           Unk_01();
    virtual void           Unk_02();
    virtual void           Unk_03();
    virtual void           Unk_04();
    virtual void           Unk_05();
    virtual BoolVal_aa6210 MarkSupported() const;

    // Decrements the reference count.
    void RemoveReference() const;

    // Allocates a reference-counted object and records its byte size.
    static void* operator new(std::size_t a_size)
    {
        auto* const router = static_cast<MemoryRouter_aa6210*>(TlsGetValue(gMemoryRouterTlsSlot_aa6210));
        auto* const obj = static_cast<RefObject_aa6210*>(router->heap->BlockAlloc(static_cast<std::int32_t>(a_size)));
        obj->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return obj;
    }

    std::uint16_t memSizeAndFlags;  // 08
    std::uint8_t  unk0A[0x6];       // 0A
};

class StdioStreamReader_aa6210 : public RefObject_aa6210
{
public:
    // Opens a stdio-backed stream reader for the given path.
    StdioStreamReader_aa6210(const char* a_path);

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
};
static_assert(sizeof(StdioStreamReader_aa6210) == 0x28, "StdioStreamReader_aa6210 size");

class BufferedStreamReader_aa6210 : public RefObject_aa6210
{
public:
    // Wraps a stream reader with a fixed-size read buffer.
    BufferedStreamReader_aa6210(RefObject_aa6210* a_child, std::int32_t a_bufSize);

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
};
static_assert(sizeof(BufferedStreamReader_aa6210) == 0x38, "BufferedStreamReader_aa6210 size");

struct HkNativeFileSystem_aa6210
{
    // Opens a file reader and wraps it in a buffered reader if mark is unsupported.
    RefObject_aa6210* OpenReader(const char* a_name);

    std::uint64_t unk00;  // 00
};
