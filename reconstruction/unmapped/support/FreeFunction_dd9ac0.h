// Source exposure: binary-analysis (from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Functiondd9ac0, Stream_dd9ac0, ActionBuf_dd9ac0, ActionArray_dd9ac0, TagOwner_dd9ac0, AllocActionBuf_d1ef30, g_fmt_1a39540, g_fmt_1a39560: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stream_dd9ac0 {
    void PopulateBuffer(std::int32_t needed);
    void LogFlag(const char* fmt, std::uint32_t value);
    void LogText(const char* fmt);

    std::uint16_t ReadU16()
    {
        unusedBits29 = 0;
        if (static_cast<std::int32_t>(end50 - pos4C) < 2) {
            PopulateBuffer(2);
        }
        std::uint16_t value = static_cast<std::uint16_t>(
            buffer60[pos4C] | (static_cast<std::uint16_t>(buffer60[pos4C + 1]) << 8));
        pos4C += 2;
        return value;
    }

    std::uint8_t unk00[0x29];
    std::uint8_t unusedBits29;
    std::uint8_t unk2A[0x22];
    std::uint32_t pos4C;
    std::uint32_t end50;
    std::uint8_t unk54[0x0C];
    const std::uint8_t* buffer60;
};
static_assert(offsetof(Stream_dd9ac0, unusedBits29) == 0x29, "Stream_dd9ac0 unusedBits29 offset");
static_assert(offsetof(Stream_dd9ac0, pos4C) == 0x4C, "Stream_dd9ac0 pos4C offset");
static_assert(offsetof(Stream_dd9ac0, end50) == 0x50, "Stream_dd9ac0 end50 offset");
static_assert(offsetof(Stream_dd9ac0, buffer60) == 0x60, "Stream_dd9ac0 buffer60 offset");

struct ActionBuf_dd9ac0 {
    void Read(Stream_dd9ac0* stream, std::uint32_t length);
};

ActionBuf_dd9ac0* AllocActionBuf_d1ef30();

struct ActionArray_dd9ac0 {
    void Reserve(const void* heapAddr, std::size_t newCapacity);

    void ResizeNoConstruct(std::size_t newSize)
    {
        std::size_t oldSize = size;
        if (newSize < oldSize) {
            if (newSize < (capacity >> 1)) {
                Reserve(this, newSize);
            }
        } else {
            if (newSize >= capacity) {
                Reserve(this, newSize + (newSize >> 2));
            }
        }
        size = newSize;
    }

    void PushBack(ActionBuf_dd9ac0* item)
    {
        ResizeNoConstruct(size + 1);
        data[size - 1] = item;
    }

    ActionBuf_dd9ac0** data;
    std::size_t size;
    std::size_t capacity;
};
static_assert(offsetof(ActionArray_dd9ac0, size) == 0x08, "ActionArray_dd9ac0 size offset");
static_assert(offsetof(ActionArray_dd9ac0, capacity) == 0x10, "ActionArray_dd9ac0 capacity offset");

struct TagOwner_dd9ac0 {
    std::uint32_t flags00;
    ActionArray_dd9ac0 actions08;
};
static_assert(offsetof(TagOwner_dd9ac0, actions08) == 0x08, "TagOwner_dd9ac0 actions08 offset");

extern const char g_fmt_1a39540[];
extern const char g_fmt_1a39560[];

void Functiondd9ac0(TagOwner_dd9ac0* self, Stream_dd9ac0* stream, std::int32_t tagType, std::uint32_t length);  // compared: 0xdd9ac0
