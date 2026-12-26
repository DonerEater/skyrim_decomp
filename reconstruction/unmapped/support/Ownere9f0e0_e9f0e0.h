// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Ownere9f0e0, GetGlyph, a_font, a_key, a_flag, a_arg5, a_arg6, a_arg7, MakeGlyph, GlyphKey_e9f0e0, Glyph_e9f0e0, GlyphSlot_e9f0e0, slot, a_slot, SlotList_e9f0e0, BringToFront, previous, next, root, GlyphTable_e9f0e0, Find, recentSlots, glyphs, unk000, unk00, unkAE0: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>

struct GlyphKey_e9f0e0;

// A place in the texture that glyphs share; the places form a list.
struct GlyphSlot_e9f0e0
{
    GlyphSlot_e9f0e0* previous;  // 00
    GlyphSlot_e9f0e0* next;      // 08
};

// The end of the list; the place used last comes just before it.
struct SlotList_e9f0e0
{
    void BringToFront(GlyphSlot_e9f0e0* a_slot)
    {
        a_slot->previous->next = a_slot->next;
        a_slot->next->previous = a_slot->previous;
        a_slot->previous = root.previous;
        a_slot->next = &root;
        root.previous->next = a_slot;
        root.previous = a_slot;
    }

    GlyphSlot_e9f0e0 root;  // 00
};

struct Glyph_e9f0e0
{
    std::uint8_t      unk00[0x10];  // 00
    GlyphSlot_e9f0e0* slot;         // 10
};
static_assert(offsetof(Glyph_e9f0e0, slot) == 0x10, "Glyph_e9f0e0::slot offset");

class GlyphTable_e9f0e0
{
public:
    Glyph_e9f0e0** Find(const GlyphKey_e9f0e0& a_key);  // callee at 0xe9efb0
};

// Keeps drawn glyphs in textures.
class Ownere9f0e0
{
public:
    // Returns the glyph for the key, drawing it when it is not kept yet.
    Glyph_e9f0e0* GetGlyph(void* a_font, const GlyphKey_e9f0e0& a_key, bool a_flag, void* a_arg5, std::uint32_t a_arg6, void* a_arg7);  // compared: 0xe9f0e0

    Glyph_e9f0e0* MakeGlyph(void* a_font, const GlyphKey_e9f0e0& a_key, bool a_flag, void* a_arg5, std::uint32_t a_arg6, void* a_arg7);  // callee at 0xea11b0

    std::uint8_t      unk000[0xAD0];  // 000
    SlotList_e9f0e0   recentSlots;    // AD0
    std::uint8_t      unkAE0[0x90];   // AE0
    GlyphTable_e9f0e0 glyphs;         // B70
};
static_assert(offsetof(Ownere9f0e0, recentSlots) == 0xAD0, "Ownere9f0e0::recentSlots offset");
static_assert(offsetof(Ownere9f0e0, glyphs) == 0xB70, "Ownere9f0e0::glyphs offset");
