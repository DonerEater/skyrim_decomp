// Source exposure: mixed (the pinned image listing; the name MsgFormat from the CrashLogger PDB table).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// MsgFormat: CRASHLOGGER_PDB(59818@2026.10.24) STANDIN; the message a formatter writes into
// Formatterd6fc60, BoolFormatterd6fc60, TextViewd6fc60, format, converted, value, hasSwitchText, result, text, length, a_format, a_value: GUESS(low)
// The members are named for what the class's other functions do with them: 0xd71020 turns the value into one of two words, 0xd72e60 picks a word from a "sw" switch in the message.
// The virtual functions other than the destructor are left out.
// Objd6fc60: GUESS(low); the unit's name
#pragma once

#include <cstddef>
#include <cstdint>

class MsgFormat;

// Text with its length; not terminated.
struct TextViewd6fc60
{
    TextViewd6fc60() :
        text(nullptr),
        length(0)
    {}

    const char* text;    // 00
    std::size_t length;  // 08
};

// The base of the objects that write one argument into a message.
class Formatterd6fc60
{
public:
    explicit Formatterd6fc60(MsgFormat& a_format) :
        format(&a_format),
        converted(false)
    {}
    virtual ~Formatterd6fc60();

    MsgFormat* format;     // 08
    bool       converted;  // 10
};
static_assert(sizeof(Formatterd6fc60) == 0x18, "Formatterd6fc60 size");

// Writes a bool into a message, as one of two words.
class BoolFormatterd6fc60 : public Formatterd6fc60
{
public:
    BoolFormatterd6fc60(MsgFormat& a_format, bool a_value);  // compared: 0xd6fc60
    ~BoolFormatterd6fc60() override;

    bool           value : 1;          // 18, bit 0
    bool           hasSwitchText : 1;  // 18, bit 1
    TextViewd6fc60 result;             // 20
};
static_assert(offsetof(BoolFormatterd6fc60, result) == 0x20, "BoolFormatterd6fc60::result offset");
static_assert(sizeof(BoolFormatterd6fc60) == 0x30, "the size its only caller allocates");

// Names the unit; the function is a member of BoolFormatterd6fc60 above.
struct Objd6fc60
{
};
