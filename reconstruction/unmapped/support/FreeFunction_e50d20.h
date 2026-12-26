// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Functione50d20, Rect_e50d20, DocView_e50d20, Editor_e50d20, g_blinkInterval_e50d20: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Rect_e50d20
{
    float left00;    // 00
    float top04;     // 04
    float right08;   // 08
    float bottom0C;  // 0C
};
static_assert(offsetof(Rect_e50d20, top04) == 0x04, "Rect_e50d20::top04 offset");
static_assert(offsetof(Rect_e50d20, bottom0C) == 0x0C, "Rect_e50d20::bottom0C offset");

struct DocView_e50d20
{
    const Rect_e50d20* GetViewRect_e4df10();
    std::size_t        GetCharIndex_e4cec0(std::uint32_t a_line, float a_y);
    std::uint32_t      GetBottomLine_e4c7b0();
    std::uint32_t      GetLineCount_e4da50();

    std::uint8_t  unk00[0x70];  // 00
    std::uint32_t topLine70;    // 70
};
static_assert(offsetof(DocView_e50d20, topLine70) == 0x70, "DocView_e50d20::topLine70 offset");

struct Editor_e50d20
{
    void SetCursorPos_e536d0(std::size_t a_pos, bool a_flag);

    std::uint8_t    unk00[0x10];    // 00
    DocView_e50d20* doc10;          // 10
    std::uint8_t    unk18[0x18];    // 18
    std::size_t     cursorPos30;    // 30
    std::uint8_t    unk38[0x20];    // 38
    double          blinkAccum58;   // 58
    double          lastTime60;     // 60
    std::uint64_t   unk68;          // 68
    float           scrollY70;      // 70
    std::uint8_t    unk74[0x14];    // 74
    std::uint16_t   flags88;        // 88
};
static_assert(offsetof(Editor_e50d20, doc10) == 0x10, "Editor_e50d20::doc10 offset");
static_assert(offsetof(Editor_e50d20, cursorPos30) == 0x30, "Editor_e50d20::cursorPos30 offset");
static_assert(offsetof(Editor_e50d20, blinkAccum58) == 0x58, "Editor_e50d20::blinkAccum58 offset");
static_assert(offsetof(Editor_e50d20, lastTime60) == 0x60, "Editor_e50d20::lastTime60 offset");
static_assert(offsetof(Editor_e50d20, scrollY70) == 0x70, "Editor_e50d20::scrollY70 offset");
static_assert(offsetof(Editor_e50d20, flags88) == 0x88, "Editor_e50d20::flags88 offset");

extern const double g_blinkInterval_e50d20;

void Functione50d20(Editor_e50d20* a_self, double a_time);
