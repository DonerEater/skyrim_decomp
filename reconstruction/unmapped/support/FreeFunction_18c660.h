// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function18c660, LoadRecord_18c660, LoadBuffer_18c660, a_record, a_buf: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct LoadRecord_18c660
{
    std::uint8_t  unk00[0x10];
    std::uint32_t field10;
    std::uint32_t field14;
    std::uint64_t field18;
    std::uint64_t field20;
    float         field28[3];
    float         field34[3];
    std::uint32_t field40;
    std::uint32_t field44;
};
static_assert(offsetof(LoadRecord_18c660, field44) == 0x44, "LoadRecord_18c660::field44 offset");

class LoadBuffer_18c660
{
public:
    virtual void         Unk_00();
    virtual std::uint8_t GetVersion();

    void LoadDataEndian(void* a_data, std::uint32_t a_size, std::uint32_t a_elementSize);
    void LoadData(void* a_data, std::uint32_t a_size);
    void LoadField_17a940(std::uint32_t* a_out);
    void LoadField_637c30(std::uint64_t* a_out);
};

void Function18c660(LoadRecord_18c660* a_record, LoadBuffer_18c660* a_buf);  // compared: 0x18c660
