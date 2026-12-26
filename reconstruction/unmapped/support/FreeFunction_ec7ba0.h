// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functionec7ba0, Buffer_ec7ba0, Owner_ec7ba0, FixedStr_ec7ba0, ScrapHeap_ec7ba0, MemoryManager_ec7ba0, Stream_ec7ba0, CloseHandle_15aea90, FreePooled_edba70, GetMemoryManager_10b9b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Buffer_ec7ba0
{
    void*         handle00;  // 00
    std::uint32_t size08;    // 08
};
static_assert(offsetof(Buffer_ec7ba0, size08) == 0x08, "Buffer_ec7ba0::size08 offset");

struct Owner_ec7ba0
{
    std::uint8_t unk00[0x64];  // 00
    bool         flag64;       // 64
};
static_assert(offsetof(Owner_ec7ba0, flag64) == 0x64, "Owner_ec7ba0::flag64 offset");

struct FixedStr_ec7ba0
{
    FixedStr_ec7ba0& Assign(const char* a_str);  // 0xeb1120

    const char* data;  // 00
};

struct ScrapHeap_ec7ba0
{
    void Deallocate(void* a_ptr);  // 0xcdfc60
};

struct MemoryManager_ec7ba0
{
    ScrapHeap_ec7ba0* GetScrapHeap(std::uint32_t a_index);       // 0xcdd7e0
    void              Deallocate(void* a_ptr, bool a_aligned);   // 0xcde6a0
};

struct Stream_ec7ba0
{
    void CloseAsync();  // 0xedb760

    std::uint64_t   unk00;        // 00
    std::uint64_t   totalSize08;  // 08
    long            flags10;      // 10
    std::uint32_t   unk14;        // 14
    Owner_ec7ba0*   owner18;      // 18
    std::uint32_t   offset20;     // 20
    std::uint32_t   unk24;        // 24
    FixedStr_ec7ba0 name28;       // 28
    Buffer_ec7ba0*  buf30;        // 30
};
static_assert(offsetof(Stream_ec7ba0, totalSize08) == 0x08, "Stream_ec7ba0::totalSize08 offset");
static_assert(offsetof(Stream_ec7ba0, flags10) == 0x10, "Stream_ec7ba0::flags10 offset");
static_assert(offsetof(Stream_ec7ba0, owner18) == 0x18, "Stream_ec7ba0::owner18 offset");
static_assert(offsetof(Stream_ec7ba0, offset20) == 0x20, "Stream_ec7ba0::offset20 offset");
static_assert(offsetof(Stream_ec7ba0, name28) == 0x28, "Stream_ec7ba0::name28 offset");
static_assert(offsetof(Stream_ec7ba0, buf30) == 0x30, "Stream_ec7ba0::buf30 offset");

void                  CloseHandle_15aea90(void* a_handle);  // 0x15aea90
void                  FreePooled_edba70(void* a_ptr);       // 0xedba70
MemoryManager_ec7ba0* GetMemoryManager_10b9b0();            // 0x10b9b0

void Functionec7ba0(Stream_ec7ba0* a_stream);  // compared: 0xec7ba0
