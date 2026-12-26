// Source exposure: binary-analysis (pinned image listing only).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function549370, FixedBufferString549370, FixedString549370, LookupManager549370,
// ExtractFields549370, LookupValue549370, ApplyValue549370, g_lookupManager_549370: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct FixedBufferString549370 {
    char buffer00[260];
    const char* data108;
    std::uint16_t size110;
    std::uint16_t capacity112;

    FixedBufferString549370()
        : data108(nullptr)
        , size110(0u)
        , capacity112(0u)
    {
    }

    ~FixedBufferString549370()
    {
        if (data108 != nullptr) {
            data108 = nullptr;
        }
    }

    const char* CStr() const { return data108 != nullptr ? data108 : ""; }
};
static_assert(offsetof(FixedBufferString549370, data108) == 0x108, "FixedBufferString549370::data108");
static_assert(offsetof(FixedBufferString549370, size110) == 0x110, "FixedBufferString549370::size110");
static_assert(offsetof(FixedBufferString549370, capacity112) == 0x112, "FixedBufferString549370::capacity112");
static_assert(sizeof(FixedBufferString549370) == 0x118, "FixedBufferString549370 size");

struct FixedString549370 {
    const char* data00;

    FixedString549370()
        : data00(nullptr)
    {
    }

    explicit FixedString549370(const char* a_text);
    ~FixedString549370();
};
static_assert(offsetof(FixedString549370, data00) == 0x00, "FixedString549370::data00");
static_assert(sizeof(FixedString549370) == 0x08, "FixedString549370 size");

struct LookupManager549370 {
    std::uint8_t unk00[0x08];
};

extern LookupManager549370* g_lookupManager_549370;

void ExtractFields549370(
    const void* a_source,
    FixedBufferString549370* a_first,
    FixedBufferString549370* a_second);
bool LookupValue549370(
    LookupManager549370* a_manager,
    const FixedString549370* a_key,
    FixedString549370* a_outValue);
void ApplyValue549370(void* a_out, const char* a_value, void* a_extra);

// Extracts a key from a_source, looks up the mapped value, and applies it to a_out when found.
bool Function549370(void* a_out, const void* a_source, void* a_extra);  // compared: 0x549370
