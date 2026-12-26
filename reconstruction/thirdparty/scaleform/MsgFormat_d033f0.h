// Source exposure: mixed (the pinned image listing; the public Fallout 4 sibling decompilation, by way of MsgFormat_e57110.h; the Fallout 3 and New Vegas ones, for one resemblance only).
// Code origin: the function follows the merged MsgFormat::FormatNumber of 0xe57110 and so the sibling cited there; sizes and callees come from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_142050000_2_o2.cpp:309
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142081630.cpp:14 resembles operatornew, the operator new for the pool (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_007a0000_o2.cpp:36282 resembles operatornew, the operator new for the pool (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/fnv_decomp@2b07cb3e src/gamebryo2.2/corelibs/niparticle/nipsysupdatetask_noehsc_variant.cpp:112 resembles operatornew, the operator new for the pool (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
// MsgFormat_d033f0, NextFormatter, Bind, DataSize, MemPool: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); the class MsgFormat, with a suffix because the merged one binds formatters of one type
// StackMemPool: from MsgFormat_e57110.h, labelled there
// TextPartd6fef0, NumberFormatd6fef0, TextSourced6fef0, NumberTextd6fef0: from NumberTextd6fef0_d6fef0.h, labelled there
// DoubleFormatterd033f0, BoolFormattere37d90: GUESS(low) STANDIN; members as their constructors set them, purposes mostly unknown
// FormatValue, Formatter, T, unk00, unk0A, unk18, unk20, unk28, unk30, unk40, value, buffer, a_pool, a_format, a_value, a_formatter, a_allocated: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

#include "MsgFormat_e57110.h"
#include "NumberTextd6fef0_d6fef0.h"

class MsgFormat_d033f0;

// Takes the memory of a formatter from the pool of the message.
inline void* operator new(std::size_t a_size, StackMemPool& a_pool)
{
    return a_pool.Alloc(a_size);
}

// Leaves the memory to the pool.
inline void operator delete(void*, StackMemPool&)
{
}

// Writes a float as a double. It has the bases of the numbers in NumberTextd6fef0_d6fef0.h and a longer buffer.
class DoubleFormatterd033f0 : public TextPartd6fef0, public NumberFormatd6fef0, public TextSourced6fef0
{
public:
    DoubleFormatterd033f0(MsgFormat_d033f0* a_format, double a_value);  // callee at 0xd6fc90

    void Slot00() override;
    void Slot01() override;

    std::uint32_t unk30;        // 30
    double        value;        // 38
    std::uint64_t unk40;        // 40
    char          buffer[348];  // 48, filled from the end
};
static_assert(sizeof(DoubleFormatterd033f0) == 0x1A8, "DoubleFormatterd033f0 size");

// Writes a truth value.
class BoolFormattere37d90 : public TextPartd6fef0
{
public:
    BoolFormattere37d90(MsgFormat_d033f0* a_format, bool a_value);  // callee at 0xd6fc60

    void Slot00() override;

    bool          value : 1;  // 18
    bool          unk18 : 1;
    const char*   unk20;      // 20
    std::uint64_t unk28;      // 28
};
static_assert(sizeof(BoolFormattere37d90) == 0x30, "BoolFormattere37d90 size");

// Fills the places of a message format with values.
class MsgFormat_d033f0
{
public:
    // Puts a value into every place that waits for the current argument.
    template <class Formatter, class T>
    void FormatValue(const T& a_value);

    std::uint8_t unk00[0x9];  // 000
    std::uint8_t DataSize;      // 009, the number of the current argument
    std::uint8_t unk0A[0x1D6];  // 00A
    StackMemPool MemPool;       // 1E0

private:
    bool NextFormatter();                                     // callee at 0xd72dd0
    void Bind(TextPartd6fef0* a_formatter, bool a_allocated);  // callee at 0xd70d40
};
