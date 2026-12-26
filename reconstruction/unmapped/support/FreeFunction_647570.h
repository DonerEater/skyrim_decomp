// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function647570: GUESS(low)
// ByValA_647570, ByValB_647570, GlobalState647570, FixedBuffer647570, FixedStr647570: GUESS(low)
// GetGlobalState647570, FormatBuffer647570, g_emptyStr_647570, g_formatStr_647570: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct ByValA_647570 {
    std::uint8_t unk00[0x18];
    const char* str18;

    ~ByValA_647570();
};
static_assert(offsetof(ByValA_647570, str18) == 0x18, "ByValA_647570::str18");

struct ByValB_647570 {
    std::uint32_t id00;
    std::uint8_t unk04[0x04];
    const char* str08;

    ~ByValB_647570();
};
static_assert(offsetof(ByValB_647570, id00) == 0x00, "ByValB_647570::id00");
static_assert(offsetof(ByValB_647570, str08) == 0x08, "ByValB_647570::str08");

struct GlobalState647570 {
    std::uint8_t unk00[0x454];
    char prefix454[1];
};
static_assert(offsetof(GlobalState647570, prefix454) == 0x454, "GlobalState647570::prefix454");

struct FixedBuffer647570 {
    char storage00[0x108];
    const char* data108;
    std::uint32_t size110;

    FixedBuffer647570()
        : data108(nullptr)
        , size110(0u)
    {
    }

    ~FixedBuffer647570()
    {
        data108 = nullptr;
    }
};
static_assert(offsetof(FixedBuffer647570, data108) == 0x108, "FixedBuffer647570::data108");
static_assert(offsetof(FixedBuffer647570, size110) == 0x110, "FixedBuffer647570::size110");
static_assert(sizeof(FixedBuffer647570) == 0x118, "FixedBuffer647570 size");

struct FixedStr647570 {
    const char* data00;

    FixedStr647570& operator=(const char* a_text);
};
static_assert(offsetof(FixedStr647570, data00) == 0x00, "FixedStr647570::data00");

extern const char g_emptyStr_647570[];
extern const char g_formatStr_647570[];

GlobalState647570* GetGlobalState647570();
void FormatBuffer647570(FixedBuffer647570* a_buf, const char* a_fmt, ...);

// Formats fields from a_first, a_second, a_label, and global state into a temporary buffer and assigns the result to a_out.
void Function647570(ByValA_647570 a_first, ByValB_647570 a_second, const char* a_label, FixedStr647570* a_out);  // compared: 0x647570
