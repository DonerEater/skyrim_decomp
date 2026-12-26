// Recipe: reconstruction/recipes/msvc-19.16.27054-o2-gs.json
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original, from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function1469290, Slice_1469290, Vec_1469290, Str_1469290, Obj_1469290, StrLen_128eb90, AppendStr_1271060, a_val, a_slice: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

struct Slice_1469290
{
    const char* data00;
    std::size_t len08;
};

struct Str_1469290;

std::size_t StrLen_128eb90(const char* a_text);
void        AppendStr_1271060(Str_1469290* a_str, const char* a_text, std::size_t a_count);

struct Vec_1469290
{
    Vec_1469290() : begin00(nullptr), end08(nullptr), capEnd10(nullptr) {}
    ~Vec_1469290();  // external: 0x126e430

    void Clear()
    {
        end08 = begin00;
    }

    char* begin00;
    char* end08;
    char* capEnd10;
};
static_assert(sizeof(Vec_1469290) == 0x18, "Vec_1469290 size");

struct Str_1469290
{
    explicit Str_1469290(const char* a_text) : heap00(), length18(0)
    {
        inlineText20[0] = '\0';
        heap00.Clear();
        AppendStr_1271060(this, a_text, StrLen_128eb90(a_text));
    }

    Vec_1469290 heap00;
    std::size_t length18;
    char        inlineText20[0x50];
};
static_assert(sizeof(Str_1469290) == 0x70, "Str_1469290 size");

struct Obj_1469290
{
    Obj_1469290(std::uint16_t a_val, const char* a_text)
        : unk00(0),
          unk08(0),
          val10(a_val),
          str18(a_text)
    {
    }

    std::uint64_t unk00;
    std::uint64_t unk08;
    std::uint16_t val10;
    Str_1469290   str18;
};
static_assert(offsetof(Obj_1469290, val10) == 0x10, "Obj_1469290::val10 offset");
static_assert(offsetof(Obj_1469290, str18) == 0x18, "Obj_1469290::str18 offset");
static_assert(sizeof(Obj_1469290) == 0x88, "Obj_1469290 size");

Obj_1469290 Function1469290(std::uint16_t a_val, const Slice_1469290* a_slice);  // compared: 0x1469290
