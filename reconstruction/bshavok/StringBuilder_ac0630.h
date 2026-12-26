// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StringBuilder_ac0630, InputSlice_ac0630, BufferHeader_ac0630, StringBuf_ac0630, Allocator_ac0630, BuildString, Invoke, Format_ac0630, InitOut_ac0630, Unk_00, Unk_01, Unk_02, Unk_03, BlockFree, g_allocator_ac0630, data, size, capacityAndFlags, storage, length, a_out, a_input, a_buf, a_ptr, a_len, a_bytes: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

// Allocator base interface with BlockFree at vtable slot 4.
class Allocator_ac0630
{
public:
    virtual void Unk_00();                                      // 00
    virtual void Unk_01();                                      // 01
    virtual void Unk_02();                                      // 02
    virtual void Unk_03();                                      // 03
    virtual void BlockFree(void* a_ptr, std::int32_t a_bytes);  // 04
};

extern Allocator_ac0630 g_allocator_ac0630;  // external: 0x20bce00

// Slice describing an input byte buffer and its length.
struct InputSlice_ac0630
{
    const void*  data;    // 00
    std::int32_t length;  // 08
};
static_assert(offsetof(InputSlice_ac0630, length) == 0x08, "InputSlice_ac0630::length offset");

// Header describing a character array buffer and its ownership flags.
struct BufferHeader_ac0630
{
    char*        data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
};
static_assert(sizeof(BufferHeader_ac0630) == 0x10, "BufferHeader_ac0630 size");

// Inline-storage string buffer that frees heap storage on destruction.
struct StringBuf_ac0630
{
    BufferHeader_ac0630* Invoke();  // external: 0xaaebb0

    // Frees heap-backed buffer if not flagged as inline-owned.
    ~StringBuf_ac0630()
    {
        const std::int32_t cap = capacityAndFlags;
        size = 0;
        if (cap >= 0) {
            Allocator_ac0630* allocator = &g_allocator_ac0630;
            allocator->BlockFree(data, cap & 0x3FFFFFFF);
        }
    }

    char*        data;              // 00
    std::int32_t size;              // 08
    std::int32_t capacityAndFlags;  // 0C
    char         storage[0x80];     // 10
};
static_assert(sizeof(StringBuf_ac0630) == 0x90, "StringBuf_ac0630 size");

void Format_ac0630(const void* a_ptr, std::int32_t a_len, StringBuf_ac0630* a_buf);  // external: 0xac06f0
void InitOut_ac0630(void* a_out, const StringBuf_ac0630* a_buf);                     // external: 0xaaf2f0

// Formats an input slice into a stack string buffer and transfers it to the output object.
class StringBuilder_ac0630
{
public:
    static void* BuildString(void* a_out, const InputSlice_ac0630* a_input);  // compared: 0xac0630
};
