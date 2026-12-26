// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original clean-room reconstruction from pinned binary listing.
// SPDX-License-Identifier: CC0-1.0
// Functione5ef10: GUESS(low)
// Functione621d0: GUESS(low)
#pragma once

#include <cstdint>

struct StreamReader_e5ef10 {
    virtual ~StreamReader_e5ef10() = default;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Slot4() = 0;
    virtual void Slot5() = 0;
    virtual void Slot6() = 0;
    virtual void Slot7() = 0;
    virtual void Slot8() = 0;
    virtual void Slot9() = 0;
    virtual void ReadBytes(void* a_dst, std::uint32_t a_size) = 0;

    // Reads a 32-bit unsigned value from the stream.
    inline std::uint32_t ReadU32()
    {
        std::uint32_t value = 0;
        ReadBytes(&value, sizeof(value));
        return value;
    }

    // Reads a single byte from the stream and converts it to bool.
    inline bool ReadBool()
    {
        std::uint8_t value = 0;
        ReadBytes(&value, sizeof(value));
        return value != 0;
    }
};

struct SerializedRecord_e5ef10 {
    std::uint64_t unk00[2];
    std::uint32_t field10;
    std::uint32_t unk14;
    std::uint64_t field18;
    std::uint64_t field20;
    std::uint32_t field28;
    bool field2C;
    std::uint8_t unk2D[3];
    std::uint32_t field30;
    std::uint32_t field34;
    std::uint32_t field38;
    std::uint32_t field3C;
    std::uint32_t field40;
};

void Functione621d0(StreamReader_e5ef10* a_stream, std::uint64_t* a_outField);

void Functione5ef10(SerializedRecord_e5ef10* a_self, StreamReader_e5ef10* a_stream);  // compared: 0xe5ef10
