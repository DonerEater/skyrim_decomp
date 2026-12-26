// Source exposure: mixed (community headers; the pinned image listing; a location in the FO4 sibling, reported by the origin check and not opened).
// Code origin: the walk over the hash set is adapted from CommonLibSSE-NG, the rest is an original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GlyphSet_e9f9a0: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); GHashSetBase with a cached hash in each entry; the merged GHashSetBase_de8370.h has no iterator
// ConstIterator, Begin, IsEnd, operator++, hash, index, table, entryCount, sizeMask, nextInChain, IsEmpty, SPInt, UPInt, first, second: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// E: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the entry at a place of the table
// GlyphCache_e9f9a0, GlyphNode_e9f9a0, GlyphKey_e9f9a0, TextureSlot_e9f9a0, GlyphVisitor_e9f9a0, GlyphRect_e9f9a0: GUESS(low) STANDIN
// VisitGlyphsB70, VisitGlyphsE8, Visit, glyphsE8, glyphsB70, unk00, unk08, unk18, unkF0, slot, left, top, right, bottom, x, y, width, height, textureId, hashValue: GUESS(low)
// kSlotFlags: GUESS(low); the two bits of the number that the visitor does not get
// Adapted bodies: GlyphSet_e9f9a0::Begin, GlyphSet_e9f9a0::ConstIterator::IsEnd, GlyphSet_e9f9a0::ConstIterator::operator++ from CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h:398, :66 and :42 (MIT).
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142129350.cpp:239 resembles ConstIterator::operator* (found by the origin check after drafting; not opened while drafting; nothing was adapted from it; CC0-1.0)
#pragma once

#include <cstddef>
#include <cstdint>

using SPInt = std::int64_t;
using UPInt = std::uint64_t;

// What tells one glyph image from another.
struct GlyphKey_e9f9a0
{
    std::uint64_t unk00;  // 00
    std::uint64_t unk08;  // 08
};

// The texture a glyph image lies on.
struct TextureSlot_e9f9a0
{
    std::uint8_t  unk00[0x40];  // 00
    std::uint16_t textureId;    // 40
};

// The place of a glyph image on its texture.
struct GlyphNode_e9f9a0
{
    std::uint8_t        unk00[0x10];  // 00
    TextureSlot_e9f9a0* slot;         // 10
    std::uint8_t        unk18[0x10];  // 18
    std::uint16_t       x;            // 28
    std::uint16_t       y;            // 2A
    std::uint16_t       width;        // 2C
    std::uint16_t       height;       // 2E
};
static_assert(offsetof(GlyphNode_e9f9a0, x) == 0x28, "GlyphNode_e9f9a0::x offset");

struct GlyphRect_e9f9a0
{
    GlyphRect_e9f9a0() :
        left(0.0f), top(0.0f), right(0.0f), bottom(0.0f)
    {}

    float left;    // 00
    float top;     // 04
    float right;   // 08
    float bottom;  // 0C
};

// Gets every glyph image of a cache.
class GlyphVisitor_e9f9a0
{
public:
    virtual ~GlyphVisitor_e9f9a0();                                                                            // 00
    virtual void Visit(const GlyphKey_e9f9a0& a_key, const GlyphRect_e9f9a0& a_rect, std::uint32_t a_texture);  // 01
};

// The glyph images by key.
class GlyphSet_e9f9a0
{
public:
    struct Entry
    {
        // Tells whether the place holds nothing; -2 marks an unused one.
        bool IsEmpty() const { return nextInChain == -2; }

        SPInt             nextInChain;  // 00
        UPInt             hashValue;    // 08
        GlyphKey_e9f9a0   first;        // 10
        GlyphNode_e9f9a0* second;       // 20
    };
    static_assert(sizeof(Entry) == 0x28, "GlyphSet_e9f9a0::Entry size");

    struct TableType
    {
        UPInt entryCount;  // 00
        UPInt sizeMask;    // 08
        // the entries follow the header, sizeMask + 1 of them
    };

    class ConstIterator
    {
    public:
        ConstIterator() :
            hash(nullptr),
            index(0)
        {}

        ConstIterator(const GlyphSet_e9f9a0* a_hash, SPInt a_index) :
            hash(a_hash),
            index(a_index)
        {}

        bool IsEnd() const { return !hash || !hash->table || index > static_cast<SPInt>(hash->table->sizeMask); }

        const Entry& operator*() const { return hash->E(index); }

        // Goes to the next used entry.
        void operator++()
        {
            if (index <= static_cast<SPInt>(hash->table->sizeMask)) {
                ++index;
                while (static_cast<UPInt>(index) <= hash->table->sizeMask && hash->E(index).IsEmpty()) {
                    ++index;
                }
            }
        }

    private:
        const GlyphSet_e9f9a0* hash;   // 00
        SPInt                  index;  // 08
    };

    ConstIterator Begin() const
    {
        if (!table) {
            return ConstIterator(nullptr, 0);
        }
        UPInt i = 0;
        while (i <= table->sizeMask && E(i).IsEmpty()) {
            ++i;
        }
        return ConstIterator(this, i);
    }

private:
    const Entry& E(UPInt a_index) const { return reinterpret_cast<const Entry*>(table + 1)[a_index]; }

    TableType* table;  // 00
};

// Keeps the glyph images that were drawn on the shared textures, in two sets.
class GlyphCache_e9f9a0
{
public:
    // Shows the visitor each image of one of the sets.
    void VisitGlyphsB70(GlyphVisitor_e9f9a0* a_visitor) const;  // compared: 0xe9f9a0
    void VisitGlyphsE8(GlyphVisitor_e9f9a0* a_visitor) const;   // compared: 0xe9fb10

private:
    enum : std::uint32_t
    {
        kSlotFlags = 0xC000
    };

    std::uint8_t    unk00[0xE8];   // 000
    GlyphSet_e9f9a0 glyphsE8;      // 0E8
    std::uint8_t    unkF0[0xA80];  // 0F0
    GlyphSet_e9f9a0 glyphsB70;     // B70
};
