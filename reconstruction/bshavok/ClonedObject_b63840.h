// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TlsGetValue, gTlsIndex_b63840, BlockAllocator_b63840, Unk_00, BlockAlloc, MemoryRouter_b63840, unk00, heap, BoolResult_b63840, value, RefObject_b63840, CloneMode0, CloneMode1, AddReference, RemoveReference, StringPtr_b63840, ptrAndFlags, SetString, ClonedObject_b63840, memSizeAndFlags, unk0A, name, unk58, unk18, refObj, unk20, flag38, unk39, CheckMode0, Clone: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_tlsIndex);

extern std::uint32_t gTlsIndex_b63840;

class BlockAllocator_b63840
{
public:
    virtual void  Unk_00();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
};

struct MemoryRouter_b63840
{
    std::uint8_t           unk00[0x58];  // 00
    BlockAllocator_b63840* heap;         // 58
};

struct BoolResult_b63840
{
    // Stores the boolean query result.
    explicit BoolResult_b63840(std::uint8_t a_value) : value(a_value) {}

    std::uint8_t value;  // 00
};

struct RefObject_b63840
{
    RefObject_b63840* CloneMode0();
    RefObject_b63840* CloneMode1();
    void              AddReference();
    void              RemoveReference();
};

struct StringPtr_b63840
{
    void SetString(const char* a_str);

    std::uintptr_t ptrAndFlags;  // 00
};

struct ClonedObject_b63840
{
    // Allocates an instance from the thread-local heap allocator and records its size.
    static void* operator new(std::size_t a_size)
    {
        auto* const router = static_cast<MemoryRouter_b63840*>(TlsGetValue(gTlsIndex_b63840));
        auto* const obj = static_cast<ClonedObject_b63840*>(router->heap->BlockAlloc(static_cast<std::int32_t>(a_size)));
        obj->memSizeAndFlags = static_cast<std::uint16_t>(a_size);
        return obj;
    }

    ClonedObject_b63840(void* a_arg1, void* a_arg2, RefObject_b63840* a_refObj, std::int32_t a_flag);

    BoolResult_b63840    CheckMode0();
    ClonedObject_b63840* Clone(void* a_arg1, void* a_arg2, std::int32_t a_mode);

    std::uint8_t      unk00[0x08];      // 00
    std::uint16_t     memSizeAndFlags;  // 08
    std::uint8_t      unk0A[0x0E];      // 0A
    RefObject_b63840* refObj;           // 18
    std::uint8_t      unk20[0x18];      // 20
    std::uint8_t      flag38;           // 38
    std::uint8_t      unk39[0x17];      // 39
    StringPtr_b63840  name;             // 50
    std::uint8_t      unk58[0x18];      // 58
};
