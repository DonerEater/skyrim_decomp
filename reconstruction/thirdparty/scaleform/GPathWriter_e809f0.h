// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GPagedBuffer, AddPage, Push, size, numPages, unk10, pages, GPathWriter, WriteNumber, buffer: GUESS(low); offsets and sizes are from the listing
#pragma once

#include <cstddef>
#include <cstdint>

struct GPagedBuffer
{
    void AddPage(std::size_t a_page);  // callee at 0xe81170

    // Adds one byte, on a new page when the last one is full.
    void Push(const std::uint8_t& a_value)
    {
        const std::size_t page = size >> 12;
        if (page >= numPages) {
            AddPage(page);
        }
        pages[page][size & 0xFFF] = a_value;
        size++;
    }

    std::size_t    size;      // 00
    std::size_t    numPages;  // 08
    std::uint64_t  unk10;     // 10
    std::uint8_t** pages;     // 18
};
class GPathWriter
{
public:
    std::uint32_t WriteNumber(std::int32_t a_value);

    GPagedBuffer* buffer;  // 00
};
