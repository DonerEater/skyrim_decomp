// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Stream_e5d8e0, Read, ReadValue_e5d8e0, Record_e5d8e0, value10, value14, value18, value1C, value20, value24, Function_slot00_e5d8e0, Function_slot08_e5d8e0, Function_slot10_e5d8e0, Function_slot18_e5d8e0, Function_slot20_e5d8e0, Function_slot28_e5d8e0, Function_slot30_e5d8e0, Function_slot38_e5d8e0, Function_slot40_e5d8e0, Function_slot48_e5d8e0, Functione5d8e0: GUESS(low)
#pragma once

#include <cstdint>

struct Stream_e5d8e0 {
    virtual void Function_slot00_e5d8e0();
    virtual void Function_slot08_e5d8e0();
    virtual void Function_slot10_e5d8e0();
    virtual void Function_slot18_e5d8e0();
    virtual void Function_slot20_e5d8e0();
    virtual void Function_slot28_e5d8e0();
    virtual void Function_slot30_e5d8e0();
    virtual void Function_slot38_e5d8e0();
    virtual void Function_slot40_e5d8e0();
    virtual void Function_slot48_e5d8e0();
    virtual void Read(void* a_buffer, std::uint32_t a_size);  // 50

    inline std::uint32_t ReadValue_e5d8e0()
    {
        std::uint32_t value = 0;
        Read(&value, sizeof(value));
        return value;
    }
};

struct Record_e5d8e0 {
    std::uint8_t unk00[0x10];  // 00
    std::uint32_t value10;     // 10
    std::uint32_t value14;     // 14
    std::uint32_t value18;     // 18
    std::uint32_t value1C;     // 1C
    std::uint32_t value20;     // 20
    std::uint32_t value24;     // 24
};

void Functione5d8e0(Record_e5d8e0* a_record, Stream_e5d8e0* a_stream, std::uint32_t a_version);
