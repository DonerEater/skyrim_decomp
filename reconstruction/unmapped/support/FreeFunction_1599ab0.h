// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1599ab0, String1599ab0, StringArray1599ab0, State1599ab0, Callee159a6c0, a_self: GUESS(low)
#pragma once

#include <cstdint>

struct String1599ab0
{
    const char* data;  // 0x00

    ~String1599ab0();  // callee at 0xeb1100
};

struct StringArray1599ab0
{
    String1599ab0* data;     // 0x00
    std::uint32_t capacity;  // 0x08
    std::uint32_t unk0c;     // 0x0c
    std::uint32_t size;      // 0x10
    std::uint32_t unk14;     // 0x14

    void Free();  // callee at 0xce0ed0

    // Destroys all string entries and releases the backing buffer.
    void Clear()
    {
        if (data) {
            String1599ab0* it = data;
            std::uint32_t count = size;
            for (std::uint32_t i = 0; i < count; ++i, ++it) {
                it->~String1599ab0();
            }
            Free();
            size = 0;
        }
    }
};

struct State1599ab0
{
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();

    std::uint8_t unk08[0x690];   // 0x08
    StringArray1599ab0 first;    // 0x698
    std::uint8_t unk6b0[0x8];    // 0x6b0
    StringArray1599ab0 second;   // 0x6b8
};

void Callee159a6c0();  // callee at 0x159a6c0
void Function1599ab0(State1599ab0* a_self);  // compared: 0x1599ab0
