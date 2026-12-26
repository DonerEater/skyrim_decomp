// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// Function586e50, Str586e50, Key586e50, Obj586e50, SetStr586e50, Lookup586e50, OnFound586e50, OnMissing586e50, data00, sizeCap08, field00, field04, str08, str18, keyB0: GUESS(low)
#pragma once

#include <cstddef>
#include <cstdint>

struct Str586e50;

// Assigns a_text to a_str with a_len (0 to measure automatically).
extern void SetStr586e50(Str586e50* a_str, const char* a_text, std::uint32_t a_len);

struct Str586e50
{
    const char* data00;
    std::uint32_t sizeCap08;
    std::uint32_t unk0C;

    // Copy-constructs Str586e50 from a_other using an empty-string fallback when null.
    Str586e50(const Str586e50& a_other) : data00(nullptr), sizeCap08(0u)
    {
        SetStr586e50(this, (a_other.data00 != nullptr) ? a_other.data00 : "", 0u);
    }

    // Destroys Str586e50.
    ~Str586e50();
};
static_assert(offsetof(Str586e50, data00) == 0x00, "Str586e50::data00 offset");
static_assert(offsetof(Str586e50, sizeCap08) == 0x08, "Str586e50::sizeCap08 offset");
static_assert(sizeof(Str586e50) == 0x10, "Str586e50 size");

struct Key586e50
{
    std::uint32_t field00;
    std::uint32_t field04;
    Str586e50 str08;
    Str586e50 str18;

    // Copy-constructs Key586e50 from a_other.
    Key586e50(const Key586e50& a_other)
        : field00(a_other.field00),
          field04(a_other.field04),
          str08(a_other.str08),
          str18(a_other.str18)
    {}

    // Destroys Key586e50.
    ~Key586e50();
};
static_assert(offsetof(Key586e50, field00) == 0x00, "Key586e50::field00 offset");
static_assert(offsetof(Key586e50, field04) == 0x04, "Key586e50::field04 offset");
static_assert(offsetof(Key586e50, str08) == 0x08, "Key586e50::str08 offset");
static_assert(offsetof(Key586e50, str18) == 0x18, "Key586e50::str18 offset");
static_assert(sizeof(Key586e50) == 0x28, "Key586e50 size");

struct Obj586e50
{
    std::uint8_t unk00[0xB0];
    Key586e50 keyB0;
};
static_assert(offsetof(Obj586e50, keyB0) == 0xB0, "Obj586e50::keyB0 offset");

// Looks up a_key and returns the matching entry pointer, or nullptr if not found.
extern void* Lookup586e50(const Key586e50* a_key);

// Handles a found entry a_entry for a_obj.
extern void OnFound586e50(void* a_entry, Obj586e50* a_obj);

// Handles the missing-entry fallback for a_obj.
extern void OnMissing586e50(Obj586e50* a_obj);

// Copies a_obj->keyB0 to look up an entry, invoking OnFound586e50 if found or OnMissing586e50 otherwise.
void Function586e50(Obj586e50* a_obj);
