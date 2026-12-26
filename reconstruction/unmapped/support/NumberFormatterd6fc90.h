// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FormatterBased6fc90, FormatterBased6fc90::parent, FormatterBased6fc90::unk10, a_parent: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F: GUESS(low) STANDIN; purposes unknown
// TextSourced6fc90, TextSourced6fc90::SourceSlot01: GUESS(low) STANDIN
// FormatOptionsd6fc90, unk00a, unk00b, unk04, unk05, unk06, unk06b: GUESS(low) STANDIN; the field at 04 is that of Settingsd6fdf0 in FreeFunction_d6fdf0.h, the other widths follow the bits that are set
// NumberFormatterd6fc90, end, unk30, value, unk40, buffer, a_value: GUESS(low) STANDIN
// The classes have no type information; their names are made up.
#pragma once

#include <cstddef>
#include <cstdint>

// The primary base. Its table is at 0x1a2cf60.
class FormatterBased6fc90
{
public:
    explicit FormatterBased6fc90(void* a_parent) :
        parent(a_parent),
        unk10(false)
    {}
    virtual ~FormatterBased6fc90();  // 00
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03() = 0;
    virtual void Slot04() = 0;
    virtual void Slot05() = 0;
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void Slot0A();
    virtual void Slot0B();
    virtual void Slot0C();
    virtual void Slot0D();
    virtual void Slot0E();
    virtual void Slot0F();

    void* parent;  // 08
    bool  unk10;   // 10
};
static_assert(sizeof(FormatterBased6fc90) == 0x18, "FormatterBased6fc90 size");

// The base at 0x18.
class TextSourced6fc90
{
public:
    virtual ~TextSourced6fc90();       // 00
    virtual void SourceSlot01() = 0;  // 01
};

// The options of a formatter, packed in bits.
struct FormatOptionsd6fc90
{
    // Sets the defaults.
    FormatOptionsd6fc90()
    {
        unk00a = 1;
        unk00b = 1;
        unk04 = 0x20;
        unk05 = 0;
        unk06 = 1;
        unk06b = 0;
    }

    std::uint32_t unk00a : 5;  // 00, bits 0 to 4
    std::uint32_t unk00b : 5;  // 00, bits 5 to 9
    std::uint32_t : 22;
    std::uint8_t unk04 : 7;   // 04, bits 0 to 6
    std::uint8_t : 1;
    std::uint8_t unk05;       // 05
    std::uint8_t unk06 : 1;   // 06, bit 0
    std::uint8_t unk06b : 3;  // 06, bits 1 to 3
    std::uint8_t : 4;
};
static_assert(sizeof(FormatOptionsd6fc90) == 0x8, "FormatOptionsd6fc90 size");

// Holds a number and a buffer for its text.
class NumberFormatterd6fc90 : public FormatterBased6fc90, public FormatOptionsd6fc90, public TextSourced6fc90
{
public:
    NumberFormatterd6fc90(void* a_parent, double a_value);
    ~NumberFormatterd6fc90() override;

    void Slot02() override;
    void Slot03() override;
    void Slot04() override;
    void Slot05() override;
    void SourceSlot01() override;

    char*         end;            // 28
    std::uint32_t unk30;          // 30
    double        value;          // 38
    std::uint64_t unk40;          // 40
    char          buffer[0x15C];  // 48
};
static_assert(sizeof(NumberFormatterd6fc90) == 0x1A8, "the size the deleting destructor gives");
