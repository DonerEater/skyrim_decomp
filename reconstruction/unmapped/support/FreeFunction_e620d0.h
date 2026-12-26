// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Functione620d0, Stream_e620d0, Stream_e620d0::Slot00, ::Slot08, ::Slot10, ::Slot18, ::Slot20, ::Slot28, ::Slot30, ::Slot38, ::Slot40, ::WriteBytes, WriteValue_e620d0, Entry_e620d0, key00, value08, Record_e620d0, value10, value14, value18, entries20, count28: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

class Stream_e620d0
{
public:
    virtual void Slot00();                                              // 00
    virtual void Slot08();                                              // 01
    virtual void Slot10();                                              // 02
    virtual void Slot18();                                              // 03
    virtual void Slot20();                                              // 04
    virtual void Slot28();                                              // 05
    virtual void Slot30();                                              // 06
    virtual void Slot38();                                              // 07
    virtual void Slot40();                                              // 08
    virtual void WriteBytes(const void* a_data, std::uint32_t a_size);  // 09
};

struct Entry_e620d0
{
    std::uint32_t key00;    // 00
    std::uint64_t value08;  // 08
};
static_assert(sizeof(Entry_e620d0) == 0x10, "Entry_e620d0 size");

struct Record_e620d0
{
    std::uint8_t  unk00[0x10];  // 00
    std::uint32_t value10;      // 10
    std::uint32_t value14;      // 14
    std::uint32_t value18;      // 18
    std::uint32_t unk1C;        // 1C
    Entry_e620d0* entries20;    // 20
    std::uint64_t count28;      // 28
};
static_assert(offsetof(Record_e620d0, entries20) == 0x20, "entries20 offset");
static_assert(offsetof(Record_e620d0, count28) == 0x28, "count28 offset");

template <class T>
inline void WriteValue_e620d0(Stream_e620d0* a_stream, const T& a_value)
{
    T value = a_value;
    a_stream->WriteBytes(&value, sizeof(value));
}

void Functione620d0(const Record_e620d0* a_record, Stream_e620d0* a_stream);  // compared: 0xe620d0
