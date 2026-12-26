// Source exposure: mixed (ByteOrder via bscore/ByteOrder.h; the pinned image listing).
// Code origin: original reconstruction written from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// ByteOrder: from bscore/ByteOrder.h, labelled there
// FixedString_a2ea70, ScrapBuffer_a2ea70, Storage_a2ea70, GetEmptyString_17eed0, Functiona2ea70: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/ByteOrder.h"

struct FixedString_a2ea70
{
    explicit FixedString_a2ea70(const char* a_text);                     // callee at 0xeb0f90
    ~FixedString_a2ea70();                                               // callee at 0xeb1100
    FixedString_a2ea70& operator=(const FixedString_a2ea70& a_rhs);      // callee at 0xeb11e0
    FixedString_a2ea70& operator=(FixedString_a2ea70&& a_rhs);           // callee at 0xeb1250

    const char* data;  // 00
};

struct ScrapBuffer_a2ea70
{
    ScrapBuffer_a2ea70(std::uint32_t a_size, std::uint32_t a_alignment);  // callee at 0xcddf40
    ~ScrapBuffer_a2ea70();                                                // callee at 0xcddfd0

    void* buffer;  // 00
};

class Storage_a2ea70
{
public:
    virtual ~Storage_a2ea70();                                                       // 00
    virtual std::size_t   GetSize() const = 0;                                       // 01
    virtual std::size_t   GetPosition() const = 0;                                   // 02
    virtual std::uint32_t Seek(std::int32_t a_offset, std::uint32_t a_mode) const = 0;  // 03
    virtual std::uint32_t Read(std::uint32_t a_numBytes, std::uint8_t* a_bytes) const = 0;  // 04
    virtual std::uint32_t Write(std::uint32_t a_numBytes, const std::uint8_t* a_bytes) = 0;  // 05

    // Reads a single scalar value and byte-swaps it when the storage uses reversed byte order.
    template <class T>
    std::uint32_t ReadValue(T& a_value)
    {
        T value;
        const std::uint32_t status = Read(sizeof(value), reinterpret_cast<std::uint8_t*>(&value));
        if (status == 0) {
            a_value = value;
            if (swapBytes) {
                ByteOrder::Swap(a_value);
            }
        }
        return status;
    }

    std::uint32_t unk08;      // 08
    bool          swapBytes;  // 0C
    std::uint8_t  unk0D[3];   // 0D
    void*         buffer;     // 10
    bool          useBuffer;  // 18
    std::uint8_t  unk19[7];   // 19
};
static_assert(sizeof(Storage_a2ea70) == 0x20, "Storage_a2ea70 size");

const FixedString_a2ea70& GetEmptyString_17eed0();  // callee at 0x17eed0

std::uint32_t Functiona2ea70(Storage_a2ea70* a_storage, FixedString_a2ea70& a_out, bool a_shortLength);  // compared: 0xa2ea70
