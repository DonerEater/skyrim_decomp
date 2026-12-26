// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FreeBlock, ByteVector, begin, end, limit, RequestBufferBase, unk08, RequestBuffer, bytes, unk28: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

void operator delete(void* a_block, std::size_t a_size) noexcept;  // callee at 0x15a743c
extern void* (*g_allocate)(std::size_t a_size);
extern void (*g_free)(void* a_block);
// Gives a block back.
inline void FreeBlock(void* a_block)
{
    // NOTE: original also tests the hook that allocates.
    if (g_allocate) {
        if (g_free) {
            g_free(a_block);
        }
    }
}
struct ByteVector
{
    // Gives the storage back.
    ~ByteVector()
    {
        if (begin) {
            FreeBlock(begin);
            begin = nullptr;
            end = nullptr;
            limit = nullptr;
        }
    }

    void* begin;  // 00
    void* end;    // 08
    void* limit;  // 10
};
class RequestBufferBase
{
public:
    virtual ~RequestBufferBase() {}

    std::uint64_t unk08;  // 08
};
class RequestBuffer : public RequestBufferBase
{
public:
    ~RequestBuffer() override = default;
    RequestBuffer();

    ByteVector   bytes;        // 10
    std::uint8_t unk28[0x88];  // 28
};
