// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names.
// TESLeveledList_1ea3a0, SaveBuffer_1ea3a0, SaveHeader_1ea3a0, ListEntry_1ea3a0, Form_1ea3a0: GUESS(low) STANDIN
// SaveAddedEntries, Write_639f00, SaveForm_639b00, header, id, changeFlags, count, level, form, addedCount, addedEntries, unk00, unk14: GUESS(low)
// a_buffer, a_data, a_size, a_align, a_flags, a_form, a_mode, i, entry: GUESS(low)
#pragma once

#include <cstdint>

struct Form_1ea3a0;

#pragma pack(push, 1)
// The packed header a saved form starts with: a three-byte id, then the change flags.
struct SaveHeader_1ea3a0
{
    std::uint8_t id[3];         // 00
    std::uint32_t changeFlags;  // 03
};
#pragma pack(pop)

struct SaveBuffer_1ea3a0
{
    void Write_639f00(const void* a_data, std::uint32_t a_size, std::uint32_t a_align, std::uint32_t a_flags);
    void SaveForm_639b00(Form_1ea3a0* a_form, std::uint32_t a_mode);

    std::uint8_t unk00[0x18];
    SaveHeader_1ea3a0 header;  // 18
};

struct ListEntry_1ea3a0
{
    Form_1ea3a0* form;    // 00
    std::uint16_t count;  // 08
    std::uint16_t level;  // 0A
};

class TESLeveledList_1ea3a0
{
public:
    void SaveAddedEntries(SaveBuffer_1ea3a0* a_buffer);

    std::uint8_t unk00[0x13];
    std::uint8_t addedCount;             // 13
    std::uint8_t unk14[0x4];
    ListEntry_1ea3a0** addedEntries;     // 18
};
