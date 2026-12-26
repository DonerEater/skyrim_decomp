// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation).
// Code origin: declarations follow the cited sibling; offsets come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142050000_2_o2.cpp:309
// MsgFormat, NextFormatter, Bind, DataSize, MemPool, StackMemPool, Buff, BuffPtr, BuffSize, pHeap, Alloc: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// MsgFormat::FormatNumber, NumberFormattere57110, NumberFormattere57110::unk18, kBufferSize, block, used: GUESS(low) STANDIN
// MsgFormat::unk00, MsgFormat::unk0A: GUESS(low) STANDIN
// MsgFormat::FormatText, MsgFormat::FormatNode, TextFormatterd70580, NodeFormatterd70510, Formatterd70d40, owner, flag10, text, length: GUESS(low) STANDIN
// Adapted bodies: Alloc and the allocation operators of Formatterd70d40 follow the cited source (CC0-1.0).
#pragma once

#include <cstddef>
#include <cstdint>

#include "ScaleformHeape43af0_e43af0.h"

// Small blocks taken from a buffer inside the object, and from a heap when the buffer is used up.
struct StackMemPool
{
    static constexpr std::size_t kBufferSize = 512;

    // Takes a block; the next one starts on an 8 byte boundary.
    void* Alloc(std::size_t a_size)
    {
        if (BuffSize >= a_size)
        {
            void* block = BuffPtr;
            BuffPtr = reinterpret_cast<char*>((reinterpret_cast<std::uintptr_t>(BuffPtr + a_size - 1) & ~static_cast<std::uintptr_t>(7)) + 8);
            std::size_t used = static_cast<std::size_t>(BuffPtr - Buff);
            BuffSize = used < kBufferSize ? kBufferSize - used : 0;
            return block;
        }
        if (pHeap)
        {
            return pHeap->AllocAligned(a_size, 8, nullptr);
        }
        return g_scaleformHeap3275ae0->AllocAligned(a_size, 8, nullptr);
    }

    ScaleformHeape43af0* pHeap;              // 000
    char                 Buff[kBufferSize];  // 008
    char*                BuffPtr;            // 208
    std::size_t          BuffSize;           // 210
};
static_assert(offsetof(StackMemPool, BuffPtr) == 0x208, "StackMemPool::BuffPtr offset");

class MsgFormat;

// Writes one value into a message. The merged StringViewd70580_d70580.h and FreeFunction_d70510.h have its members too, but no operator new.
class Formatterd70d40
{
public:
    explicit Formatterd70d40(MsgFormat& a_format);
    virtual ~Formatterd70d40();  // 00

    // Takes the memory from the pool of the message.
    static void* operator new(std::size_t a_size, StackMemPool& a_pool) { return a_pool.Alloc(a_size); }

    // Leaves the memory to the pool.
    static void operator delete(void*, StackMemPool&) {}

    MsgFormat* owner;   // 08
    bool       flag10;  // 10
};
static_assert(sizeof(Formatterd70d40) == 0x18, "Formatterd70d40 size");

// Writes a number into a message; partial view.
class NumberFormattere57110 : public Formatterd70d40
{
public:
    NumberFormattere57110(MsgFormat& a_format, std::int64_t a_value);  // callee at 0xd6ffe0

    std::uint8_t unk18[0x48];  // 18
};
static_assert(sizeof(NumberFormattere57110) == 0x60, "NumberFormattere57110 size");

// Writes a text into a message.
class TextFormatterd70580 : public Formatterd70d40
{
public:
    TextFormatterd70580(MsgFormat& a_format, const char* a_text);  // callee at 0xd70580

    const char* text;    // 18
    std::size_t length;  // 20
};
static_assert(offsetof(TextFormatterd70580, text) == 0x18, "TextFormatterd70580::text offset");
static_assert(sizeof(TextFormatterd70580) == 0x28, "TextFormatterd70580 size");

// Writes the text of a shared text node into a message.
class NodeFormatterd70510 : public Formatterd70d40
{
public:
    NodeFormatterd70510(MsgFormat& a_format, const std::uintptr_t& a_node);  // callee at 0xd70510

    const char*   text;    // 18
    std::uint64_t length;  // 20
};
static_assert(offsetof(NodeFormatterd70510, text) == 0x18, "NodeFormatterd70510::text offset");
static_assert(sizeof(NodeFormatterd70510) == 0x28, "NodeFormatterd70510 size");

// Fills the places of a message format with values.
class MsgFormat
{
public:
    // Puts a number into every place that waits for the current argument.
    void FormatNumber(const std::int64_t& a_value);

    // Puts a text into every place that waits for the current argument.
    void FormatText(const char* const& a_value);

    // Puts the text of a node into every place that waits for the current argument. The low two bits of a_value do not belong to the address.
    void FormatNode(const std::uintptr_t& a_value);

    std::uint8_t unk00[0x9];    // 000
    std::uint8_t DataSize;      // 009, the number of the current argument
    std::uint8_t unk0A[0x1D6];  // 00A
    StackMemPool MemPool;       // 1E0

private:
    bool NextFormatter();                                       // callee at 0xd72dd0
    void Bind(Formatterd70d40* a_formatter, bool a_allocated);  // callee at 0xd70d40
};
static_assert(offsetof(MsgFormat, DataSize) == 0x9, "MsgFormat::DataSize offset");
static_assert(offsetof(MsgFormat, MemPool) == 0x1E0, "MsgFormat::MemPool offset");
