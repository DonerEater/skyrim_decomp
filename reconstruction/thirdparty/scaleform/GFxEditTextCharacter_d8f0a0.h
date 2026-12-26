// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; placeholder names
// GFxEditTextCharacter_d8f0a0, RangeArray_d8f0a0, Range_d8f0a0, FindRangeIndex, CompareTo, Contains, GetEndIndex, index, length, data, entries, size, a_position, lower, upper, middle, order: GUESS(low) STANDIN
// GFxMovieRoot_d8f0a0, StateBag_d8f0a0, State_d8f0a0, DocView_d8f0a0, TextLayout_d8f0a0, TextFormat_d8f0a0, FormatHolder_d8f0a0, CharacterFlags_d8f0a0, DocumentFlags_d8f0a0, LayoutFlags_d8f0a0: GUESS(low) STANDIN
// GetMovieRoot, GetStateAddRef, IsBit00Clear, IsBit05, IsBit12, IsBit14, unk01, unk06, Release, Functiond8f0a0, Functiond8be70, Functiond9e210, Functiond4b5c0, Functione50d20, Slot2F, Slot75, a_arg2, a_arg3, a_format, a_type, a_character, a_root, a_seconds, a_select, document, layout, state, root, stateBag, time, flags, flags160, flags190, flagsE8, format, unk18, unk00, unk08, unkEC, unk162, unk170, unk188, bit01, bit06, bit12, bit14, bit00, bit05, kTimeScale_d8f0a0: GUESS(low)
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E, Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14, Slot16, Slot17, Slot18, Slot19, Slot1A, Slot1B, Slot1C, Slot1D, Slot1E, Slot1F, Slot20, Slot21, Slot22, Slot23, Slot24, Slot25, Slot26, Slot27, Slot28, Slot29, Slot2A, Slot2B, Slot2C, Slot2D, Slot2E, Slot30, Slot31, Slot32, Slot33, Slot34, Slot35, Slot36, Slot37, Slot38, Slot39, Slot3A, Slot3B, Slot3C, Slot3D, Slot3E, Slot3F, Slot40, Slot41, Slot42, Slot43, Slot44, Slot45, Slot46, Slot47, Slot48, Slot49, Slot4A, Slot4B, Slot4C, Slot4D, Slot4E, Slot4F, Slot50, Slot51, Slot52, Slot53, Slot54, Slot55, Slot56, Slot57, Slot58, Slot59, Slot5A, Slot5B, Slot5C, Slot5D, Slot5E, Slot5F, Slot60, Slot61, Slot62, Slot63, Slot64, Slot65, Slot66, Slot67, Slot68, Slot69, Slot6A, Slot6B, Slot6C, Slot6D, Slot6E, Slot6F, Slot70, Slot71, Slot72, Slot73, Slot74: GUESS(low); placeholder slots in front of the ones the function calls
#pragma once

#include <cstddef>
#include <cstdint>

// guess: a run of positions that carries one value.
struct Range_d8f0a0
{
    // The last position of the run.
    std::int64_t GetEndIndex() const { return index + static_cast<std::int64_t>(length) - 1; }

    bool Contains(std::int64_t a_position) const { return a_position >= index && a_position <= GetEndIndex(); }

    // Zero when the run holds the position; above zero when the run lies after it, below zero when before.
    int CompareTo(std::int64_t a_position) const
    {
        if (Contains(a_position)) {
            return 0;
        }
        if (a_position < index) {
            return static_cast<int>(index - a_position);
        }
        return static_cast<int>(GetEndIndex() - a_position);
    }

    std::int64_t  index;   // 00
    std::uint64_t length;  // 08
    void*         data;    // 10
};
static_assert(sizeof(Range_d8f0a0) == 0x18, "Range size");

// guess: runs sorted by position, without overlaps.
struct RangeArray_d8f0a0
{
    // The place of the run that holds the position, or -1.
    std::int64_t FindRangeIndex(std::int64_t a_position) const;

    Range_d8f0a0* entries;  // 00
    std::uint64_t size;     // 08
};

class GFxEditTextCharacter_d8f0a0;

// guess: a state object the movie root hands out with a reference taken.
class State_d8f0a0
{
public:
    void Release();  // callee at 0xcf3250

    std::uint8_t unk00[0x18];  // 00
    std::int32_t unk18;        // 18
};

class StateBag_d8f0a0
{
public:
    virtual void          Slot00();                                // 00
    virtual void          Slot01();                                // 01
    virtual void          Slot02();                                // 02
    virtual State_d8f0a0* GetStateAddRef(std::int32_t a_type);    // 03
};

class GFxMovieRoot_d8f0a0
{
public:
    // guess: whether a_character is the one that has the focus.
    bool Functiond4b5c0(GFxEditTextCharacter_d8f0a0* a_character);  // callee at 0xd4b5c0

    std::uint8_t    unk00[0x10];    // 0000
    StateBag_d8f0a0 stateBag;       // 0010
    std::uint8_t    unk18[0x168];   // 0018
    std::uint64_t   time;           // 0180
    std::uint8_t    unk188[0x2458];  // 0188
    std::uint32_t   flags;          // 25E0
};
static_assert(offsetof(GFxMovieRoot_d8f0a0, time) == 0x180, "time offset");
static_assert(offsetof(GFxMovieRoot_d8f0a0, flags) == 0x25E0, "flags offset");

// The movie root redisplays the text.
constexpr std::uint32_t kNeedsRedisplay_d8f0a0 = 0x400;
// The root's time counts milliseconds.
constexpr double kTimeScale_d8f0a0 = 1000.0;

struct LayoutFlags_d8f0a0
{
    bool IsBit00Clear() const { return !bit00; }
    bool IsBit05() const { return bit05; }

    std::uint16_t bit00 : 1;
    std::uint16_t unk01 : 4;
    std::uint16_t bit05 : 1;
    std::uint16_t unk06 : 10;
};

// guess: what lays the text out; it is told the time when the text gets the focus.
class TextLayout_d8f0a0
{
public:
    void Functione50d20(double a_seconds);  // callee at 0xe50d20

    std::uint8_t       unk00[0x88];  // 00
    LayoutFlags_d8f0a0 flags;        // 88
};

struct DocumentFlags_d8f0a0
{
    std::uint8_t unk00 : 1;
    std::uint8_t bit01 : 1;
    std::uint8_t unk02 : 6;
};

class DocView_d8f0a0
{
public:
    std::uint8_t         unk00[0x180];  // 000
    TextLayout_d8f0a0*   layout;        // 180
    std::uint8_t         unk188[0x40];  // 188
    DocumentFlags_d8f0a0 flags;         // 1C8
};
static_assert(offsetof(DocView_d8f0a0, flags) == 0x1C8, "document flags offset");

struct TextFormat_d8f0a0
{
};

// guess: the object the tagged pointer names; its format sits after a header.
struct FormatHolder_d8f0a0
{
    std::uint8_t      unk00[0xC];  // 00
    TextFormat_d8f0a0 format;      // 0C
};

struct CharacterFlags_d8f0a0
{
    bool IsBit12() const { return bit12; }
    bool IsBit14() const { return bit14; }

    std::uint16_t unk00 : 6;
    std::uint16_t bit06 : 1;
    std::uint16_t unk07 : 5;
    std::uint16_t bit12 : 1;
    std::uint16_t unk13 : 1;
    std::uint16_t bit14 : 1;
    std::uint16_t unk15 : 1;
};

class GFxEditTextCharacter_d8f0a0
{
public:
    virtual ~GFxEditTextCharacter_d8f0a0();  // 00
    virtual void Slot01();  // 01
    virtual void Slot02();  // 02
    virtual void Slot03();  // 03
    virtual void Slot04();  // 04
    virtual void Slot05();  // 05
    virtual void Slot06();  // 06
    virtual void Slot07();  // 07
    virtual void Slot08();  // 08
    virtual void Slot09();  // 09
    virtual void Slot0A();  // 0A
    virtual void Slot0B();  // 0B
    virtual void Slot0C();  // 0C
    virtual void Slot0D();  // 0D
    virtual void Slot0E();  // 0E
    virtual void Slot0F();  // 0F
    virtual void Slot10();  // 10
    virtual void Slot11();  // 11
    virtual void Slot12();  // 12
    virtual void Slot13();  // 13
    virtual void Slot14();  // 14
    virtual GFxMovieRoot_d8f0a0* GetMovieRoot();  // 15
    virtual void Slot16();  // 16
    virtual void Slot17();  // 17
    virtual void Slot18();  // 18
    virtual void Slot19();  // 19
    virtual void Slot1A();  // 1A
    virtual void Slot1B();  // 1B
    virtual void Slot1C();  // 1C
    virtual void Slot1D();  // 1D
    virtual void Slot1E();  // 1E
    virtual void Slot1F();  // 1F
    virtual void Slot20();  // 20
    virtual void Slot21();  // 21
    virtual void Slot22();  // 22
    virtual void Slot23();  // 23
    virtual void Slot24();  // 24
    virtual void Slot25();  // 25
    virtual void Slot26();  // 26
    virtual void Slot27();  // 27
    virtual void Slot28();  // 28
    virtual void Slot29();  // 29
    virtual void Slot2A();  // 2A
    virtual void Slot2B();  // 2B
    virtual void Slot2C();  // 2C
    virtual void Slot2D();  // 2D
    virtual void Slot2E();  // 2E
    virtual std::uint32_t Slot2F();  // 2F; guess: flags that say whether the text was given a document
    virtual void Slot30();  // 30
    virtual void Slot31();  // 31
    virtual void Slot32();  // 32
    virtual void Slot33();  // 33
    virtual void Slot34();  // 34
    virtual void Slot35();  // 35
    virtual void Slot36();  // 36
    virtual void Slot37();  // 37
    virtual void Slot38();  // 38
    virtual void Slot39();  // 39
    virtual void Slot3A();  // 3A
    virtual void Slot3B();  // 3B
    virtual void Slot3C();  // 3C
    virtual void Slot3D();  // 3D
    virtual void Slot3E();  // 3E
    virtual void Slot3F();  // 3F
    virtual void Slot40();  // 40
    virtual void Slot41();  // 41
    virtual void Slot42();  // 42
    virtual void Slot43();  // 43
    virtual void Slot44();  // 44
    virtual void Slot45();  // 45
    virtual void Slot46();  // 46
    virtual void Slot47();  // 47
    virtual void Slot48();  // 48
    virtual void Slot49();  // 49
    virtual void Slot4A();  // 4A
    virtual void Slot4B();  // 4B
    virtual void Slot4C();  // 4C
    virtual void Slot4D();  // 4D
    virtual void Slot4E();  // 4E
    virtual void Slot4F();  // 4F
    virtual void Slot50();  // 50
    virtual void Slot51();  // 51
    virtual void Slot52();  // 52
    virtual void Slot53();  // 53
    virtual void Slot54();  // 54
    virtual void Slot55();  // 55
    virtual void Slot56();  // 56
    virtual void Slot57();  // 57
    virtual void Slot58();  // 58
    virtual void Slot59();  // 59
    virtual void Slot5A();  // 5A
    virtual void Slot5B();  // 5B
    virtual void Slot5C();  // 5C
    virtual void Slot5D();  // 5D
    virtual void Slot5E();  // 5E
    virtual void Slot5F();  // 5F
    virtual void Slot60();  // 60
    virtual void Slot61();  // 61
    virtual void Slot62();  // 62
    virtual void Slot63();  // 63
    virtual void Slot64();  // 64
    virtual void Slot65();  // 65
    virtual void Slot66();  // 66
    virtual void Slot67();  // 67
    virtual void Slot68();  // 68
    virtual void Slot69();  // 69
    virtual void Slot6A();  // 6A
    virtual void Slot6B();  // 6B
    virtual void Slot6C();  // 6C
    virtual void Slot6D();  // 6D
    virtual void Slot6E();  // 6E
    virtual void Slot6F();  // 6F
    virtual void Slot70();  // 70
    virtual void Slot71();  // 71
    virtual void Slot72();  // 72
    virtual void Slot73();  // 73
    virtual void Slot74();  // 74
    virtual void Slot75(TextFormat_d8f0a0* a_format, bool a_arg2, bool a_arg3);  // 75; guess: applies a text format

    // guess: brings the text up to date after it is loaded or changed; a_select selects it.
    void Functiond8f0a0(bool a_select);

    void Functiond8be70(GFxMovieRoot_d8f0a0* a_root);  // callee at 0xd8be70
    void Functiond9e210();                            // callee at 0xd9e210

    std::uint8_t          unk08[0xE0];   // 008
    std::uint32_t         flagsE8;       // 0E8
    std::uint8_t          unkEC[0x2C];   // 0EC
    DocView_d8f0a0*       document;      // 118
    std::uint8_t          unk120[0x40];  // 120
    CharacterFlags_d8f0a0 flags160;      // 160
    std::uint8_t          unk162[0x6];   // 162
    std::uintptr_t        format;        // 168; a pointer whose two low bits are tags
    std::uint8_t          unk170[0x20];  // 170
    std::uint8_t          flags190;      // 190
};
static_assert(offsetof(GFxEditTextCharacter_d8f0a0, document) == 0x118, "document offset");
static_assert(offsetof(GFxEditTextCharacter_d8f0a0, flags160) == 0x160, "flags offset");
static_assert(offsetof(GFxEditTextCharacter_d8f0a0, flags190) == 0x190, "flags offset");
