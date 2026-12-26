// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function13df10, String_13df10, buffer, pointer, length, capacity, kMaxLength, kInlineCapacity, IsHeap, GrowCapacity, FreeText_13df10, FindBlock_13df10, AllocateText_13df10, FreeBlock_13df10, ThrowTooLong_13df10: GUESS(low)
// _invalid_parameter_noinfo_noreturn: OBSERVED; C runtime import called by the target
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

extern "C" __declspec(dllimport) __declspec(noreturn) void __cdecl _invalid_parameter_noinfo_noreturn();

char*                      AllocateText_13df10(std::size_t a_bytes);                // external: 0x10ec50
void                       FreeBlock_13df10(void* a_block, std::size_t a_bytes);  // external: 0x15a743c
__declspec(noreturn) void ThrowTooLong_13df10();                                   // external: 0x10f150

// A large block keeps the address that the allocator returned just below the text. Switches to that address and the full size.
inline void FindBlock_13df10(void*& a_text, std::size_t& a_bytes)
{
    a_bytes += 0x27;  // the most that the allocator adds to a large block
    const std::uintptr_t block = static_cast<const std::uintptr_t*>(a_text)[-1];
    const std::uintptr_t gap = reinterpret_cast<std::uintptr_t>(a_text) - block;
    if (gap >= 8 && gap <= 0x27) {
        a_text = reinterpret_cast<void*>(block);
    } else {
        _invalid_parameter_noinfo_noreturn();
    }
}

// Frees text storage.
inline void FreeText_13df10(void* a_text, std::size_t a_bytes)
{
    if (a_bytes >= 0x1000) {
        FindBlock_13df10(a_text, a_bytes);
    }
    FreeBlock_13df10(a_text, a_bytes);
}

// A string that keeps up to 15 characters inside the object.
struct String_13df10
{
    static constexpr std::size_t kInlineCapacity = 0x10;
    static constexpr std::size_t kMaxLength = 0x7FFFFFFFFFFFFFFF;

    // Rounds the length up and grows by at least half of the old capacity.
    static std::size_t GrowCapacity(std::size_t a_length, std::size_t a_oldCapacity)
    {
        const std::size_t rounded = a_length | 0xF;
        if (rounded > kMaxLength) {
            return kMaxLength;
        }
        if (a_oldCapacity > kMaxLength - a_oldCapacity / 2) {
            return kMaxLength;
        }
        const std::size_t grown = a_oldCapacity + a_oldCapacity / 2;
        return rounded < grown ? grown : rounded;
    }

    union
    {
        char  buffer[kInlineCapacity];  // 00
        char* pointer;                  // 00
    };
    std::size_t length;    // 10
    std::size_t capacity;  // 18
};
static_assert(sizeof(String_13df10) == 0x20, "String_13df10 size");

String_13df10& Function13df10(String_13df10& a_string, std::size_t a_increase);  // compared: 0x13df10
