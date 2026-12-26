// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// HeapAllocator_c02080, MemoryRouter_c02080, g_tlsSlot_c02080, SmallArray_c02080: GUESS(low)
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(std::uint32_t a_tlsIndex);

extern std::uint32_t g_tlsSlot_c02080;

class HeapAllocator_c02080
{
public:
    virtual void  Unk_00();
    virtual void* BlockAlloc(std::int32_t a_numBytes);
    virtual void  BlockFree(void* a_ptr, std::int32_t a_numBytes);
};

struct MemoryRouter_c02080
{
    std::uint8_t          unk00[0x58]; // 00
    HeapAllocator_c02080* heap;        // 58
};

struct SmallArray_c02080
{
    void Grow(std::int32_t a_elementSize);

    void*         data;             // 00
    std::uint16_t size;             // 08
    std::uint16_t capacityAndFlags; // 0A
};
