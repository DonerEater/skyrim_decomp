// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (derived from the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Stream_e601b0, Node_e601b0, Functione601b0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Stream_e601b0
{
    virtual void Slot0() = 0;
    virtual void Slot1() = 0;
    virtual void Slot2() = 0;
    virtual void Slot3() = 0;
    virtual void Slot4() = 0;
    virtual void Slot5() = 0;
    virtual void Slot6() = 0;
    virtual void Slot7() = 0;
    virtual void Slot8() = 0;
    virtual void Write(const void* data, std::uint32_t size) = 0;

    void WriteU64(std::uint64_t value)
    {
        Write(&value, sizeof(value));
    }

    void WriteU32(std::uint32_t value)
    {
        Write(&value, sizeof(value));
    }
};

struct Node_e601b0
{
    std::uint8_t unk00[0x10];
    std::uint64_t field10;
    std::uint64_t field18;
    std::uint64_t field20;
    std::uint32_t field28;
    std::uint32_t unk2C;
    Node_e601b0** children30;
    std::uint64_t count38;
};
static_assert(offsetof(Node_e601b0, field10) == 0x10, "Node_e601b0::field10 offset");
static_assert(offsetof(Node_e601b0, field18) == 0x18, "Node_e601b0::field18 offset");
static_assert(offsetof(Node_e601b0, field20) == 0x20, "Node_e601b0::field20 offset");
static_assert(offsetof(Node_e601b0, field28) == 0x28, "Node_e601b0::field28 offset");
static_assert(offsetof(Node_e601b0, children30) == 0x30, "Node_e601b0::children30 offset");
static_assert(offsetof(Node_e601b0, count38) == 0x38, "Node_e601b0::count38 offset");

void Functione601b0(const Node_e601b0* self, Stream_e601b0* stream, std::uint32_t arg2);
