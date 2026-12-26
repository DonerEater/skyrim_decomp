// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function39b130, ModFile_39b130, QuestObjective_39b130, ReadDisplayText_39b130, a_obj, a_file, a_buf, a_size: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <intrin.h>

struct ModFile_39b130
{
    std::uint8_t  unk00[0x2A0];   // 000
    std::uint32_t subrecordSize;  // 2A0
    std::uint8_t  unk2A4[0x45];   // 2A4
    bool          swapEndian;     // 2E9

    std::uint32_t GetSubrecordType();                           // rva: 0x1cdc10
    bool          NextSubrecord();                              // rva: 0x1cdc60
    bool          ReadData(void* a_buf, std::uint32_t a_size);  // rva: 0x1cdd10

    void ReadSwap32(void* a_buf)
    {
        ReadData(a_buf, sizeof(std::uint32_t));
        if (swapEndian) {
            auto* const val = static_cast<unsigned long*>(a_buf);
            // Reverse byte order of serialized 32-bit subrecord value.
            *val = _byteswap_ulong(*val);
        }
    }

    void ReadSwap16(void* a_buf)
    {
        ReadData(a_buf, sizeof(std::uint16_t));
        if (swapEndian) {
            auto* const val = static_cast<unsigned short*>(a_buf);
            // Reverse byte order of serialized 16-bit subrecord value.
            *val = _byteswap_ushort(*val);
        }
    }
};
static_assert(offsetof(ModFile_39b130, subrecordSize) == 0x2A0, "subrecordSize offset");
static_assert(offsetof(ModFile_39b130, swapEndian) == 0x2E9, "swapEndian offset");

struct QuestObjective_39b130
{
    std::uint8_t  unk00[0x1C];  // 00
    std::uint16_t index;        // 1C
    std::uint32_t flags;        // 20
};
static_assert(offsetof(QuestObjective_39b130, index) == 0x1C, "index offset");
static_assert(offsetof(QuestObjective_39b130, flags) == 0x20, "flags offset");

extern void ReadDisplayText_39b130(QuestObjective_39b130* a_obj, ModFile_39b130* a_file);  // rva: 0x20d450

void Function39b130(QuestObjective_39b130* a_obj, ModFile_39b130* a_file);  // compared: 0x39b130
