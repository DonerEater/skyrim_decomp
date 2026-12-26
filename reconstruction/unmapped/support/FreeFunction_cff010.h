// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Heap_cff010, StringBuffer_cff010, EncodeChar_d05040, GetByteIndex_d05260, g_globalHeap_3275ae0, Functioncff010: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Heap_cff010
{
    virtual void  Slot00() = 0;
    virtual void  Slot01() = 0;
    virtual void  Slot02() = 0;
    virtual void  Slot03() = 0;
    virtual void  Slot04() = 0;
    virtual void  Slot05() = 0;
    virtual void  Slot06() = 0;
    virtual void  Slot07() = 0;
    virtual void  Slot08() = 0;
    virtual void  Slot09() = 0;
    virtual void* Alloc_50(std::size_t a_size, const void* a_debugInfo) = 0;  // slot 10 (+0x50)
    virtual void* Realloc_58(void* a_oldPtr, std::size_t a_newSize) = 0;      // slot 11 (+0x58)
};

void        EncodeChar_d05040(char* a_buf, std::int64_t* a_len, std::uint32_t a_char);      // callee at 0xd05040
std::size_t GetByteIndex_d05260(std::int64_t a_index, const char* a_str, std::int64_t a_n);  // callee at 0xd05260

extern Heap_cff010* g_globalHeap_3275ae0;  // data at 0x3275ae0

struct StringBuffer_cff010
{
    // Inserts a_str at character index a_pos, growing the buffer if necessary.
    void Insert(const char* a_str, std::int64_t a_pos, std::int64_t a_size)
    {
        const std::size_t oldSize = size08;
        const std::size_t insertLen = (a_size < 0) ? std::strlen(a_str) : static_cast<std::size_t>(a_size);
        std::size_t bytePos = static_cast<std::size_t>(a_pos);
        if (!lengthIsSize20) {
            bytePos = GetByteIndex_d05260(a_pos, data00, -1);
        }

        const std::size_t newSize = oldSize + insertLen;
        if (newSize >= bufferSize10) {
            const std::size_t newBufSize = (newSize + growSize18) & ~(growSize18 - 1u);
            bufferSize10 = newBufSize;
            if (!data00) {
                data00 = static_cast<char*>(heap28->Alloc_50(newBufSize, nullptr));
            } else {
                data00 = static_cast<char*>(g_globalHeap_3275ae0->Realloc_58(data00, newBufSize));
            }
        }

        std::memmove(data00 + bytePos + insertLen, data00 + bytePos, oldSize - bytePos + 1u);
        std::memcpy(data00 + bytePos, a_str, insertLen);
        size08 = newSize;
        lengthIsSize20 = false;
        data00[newSize] = 0;
    }

    char*        data00;          // 00
    std::size_t  size08;          // 08
    std::size_t  bufferSize10;    // 10
    std::size_t  growSize18;      // 18
    bool         lengthIsSize20;  // 20
    Heap_cff010* heap28;          // 28
};
static_assert(offsetof(StringBuffer_cff010, size08) == 0x08, "StringBuffer_cff010::size08 offset");
static_assert(offsetof(StringBuffer_cff010, bufferSize10) == 0x10, "StringBuffer_cff010::bufferSize10 offset");
static_assert(offsetof(StringBuffer_cff010, growSize18) == 0x18, "StringBuffer_cff010::growSize18 offset");
static_assert(offsetof(StringBuffer_cff010, lengthIsSize20) == 0x20, "StringBuffer_cff010::lengthIsSize20 offset");
static_assert(offsetof(StringBuffer_cff010, heap28) == 0x28, "StringBuffer_cff010::heap28 offset");

std::int64_t Functioncff010(StringBuffer_cff010* a_self, std::uint32_t a_char, std::int64_t a_pos);  // compared: 0xcff010
