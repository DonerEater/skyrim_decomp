// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// Code origin: adapted (FontCodeHash::FindIndexCore, FindIndex and Find, from the community header named below) and otherwise original, from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// GFxFontData, GFxFontData::GetCharValue, GFxFontData::GetGlyphIndex: CRASHLOGGER_PDB(59818@2026.10.24)
// FontCodeNode, FontCodeEntry, FontCodeTable, FontCodeHash, FontCodeMap, ConstIterator, codeTable, charCode, glyphIndex, table, HashOf, Find, a_charCode, a_index, EntryAt, a_entry, entries, index: GUESS(low)
// FindIndexCore, FindIndex, IsEmpty, nextInChain, value, entryCount, sizeMask: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); members of GHashSetBase and its entries there
// Adapted bodies: FontCodeHash::FindIndexCore, FindIndex and Find follow FindIndexCore, FindIndex and Get of CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GHashSetBase.h (MIT), for one element type and checked against the pinned image listing.
#pragma once

#include <cstddef>
#include <cstdint>

// A character code and the index of its glyph.
struct FontCodeNode
{
    std::uint16_t charCode;    // 00
    std::uint16_t glyphIndex;  // 02
};

struct FontCodeEntry
{
    bool IsEmpty() const
    {
        return nextInChain == -2;
    }

    std::int64_t  nextInChain;  // 00
    FontCodeNode  value;        // 08
    std::uint32_t unk0C;        // 0C
};
static_assert(sizeof(FontCodeEntry) == 0x10, "FontCodeEntry size");
static_assert(offsetof(FontCodeEntry, value) == 0x08, "value offset");

struct FontCodeTable
{
    std::uint64_t entryCount;  // 00
    std::uint64_t sizeMask;    // 08
    FontCodeEntry entries[1];  // 10
};
static_assert(offsetof(FontCodeTable, sizeMask) == 0x08, "sizeMask offset");
static_assert(offsetof(FontCodeTable, entries) == 0x10, "entries offset");

struct FontCodeHash
{
    struct ConstIterator
    {
        ConstIterator()
            : hash(nullptr)
            , index(0)
        {}

        ConstIterator(const FontCodeHash* a_hash, std::int64_t a_index)
            : hash(a_hash)
            , index(a_index)
        {}

        bool IsEnd() const
        {
            return hash == nullptr || hash->table == nullptr ||
                   index > static_cast<std::int64_t>(hash->table->sizeMask);
        }

        const FontCodeEntry& operator*() const
        {
            return hash->table->entries[index];
        }

        const FontCodeEntry* operator->() const
        {
            return &hash->table->entries[index];
        }

        void operator++()
        {
            if (index <= static_cast<std::int64_t>(hash->table->sizeMask))
            {
                ++index;
                while (static_cast<std::uint64_t>(index) <= hash->table->sizeMask &&
                       hash->table->entries[index].IsEmpty())
                {
                    ++index;
                }
            }
        }

        const FontCodeHash* hash;   // 00
        std::int64_t        index;  // 08
    };

    ConstIterator Begin() const
    {
        if (table == nullptr)
        {
            return ConstIterator();
        }

        std::uint64_t idx = 0;
        while (idx <= table->sizeMask && table->entries[idx].IsEmpty())
        {
            ++idx;
        }
        return ConstIterator(this, static_cast<std::int64_t>(idx));
    }

    const FontCodeEntry& EntryAt(std::int64_t a_index) const
    {
        return table->entries[a_index];
    }

    // The place where the chain of an entry's character starts.
    std::uint64_t HashOf(const FontCodeEntry* a_entry) const
    {
        return static_cast<std::uint64_t>(a_entry->value.charCode) & table->sizeMask;
    }

    // Follows the chain that starts at a_index; -1 when the character is not in it.
    std::int64_t FindIndexCore(const std::uint16_t& a_charCode, std::uint64_t a_index) const
    {
        std::int64_t index = a_index;
        const FontCodeEntry* entry = &EntryAt(index);
        if (entry->IsEmpty() || HashOf(entry) != a_index)
        {
            return -1;
        }
        while (true)
        {
            if (HashOf(entry) == a_index && entry->value.charCode == a_charCode)
            {
                return index;
            }
            index = entry->nextInChain;
            if (index == -1)
            {
                break;
            }
            entry = &EntryAt(index);
        }
        return -1;
    }

    std::int64_t FindIndex(const std::uint16_t& a_charCode) const
    {
        if (!table)
        {
            return -1;
        }
        return FindIndexCore(a_charCode, static_cast<std::uint64_t>(a_charCode) & table->sizeMask);
    }

    // The pair stored for a character, or null.
    const FontCodeNode* Find(const std::uint16_t& a_charCode) const
    {
        const std::int64_t index = FindIndex(a_charCode);
        if (index >= 0)
        {
            return &EntryAt(index).value;
        }
        return nullptr;
    }

    FontCodeTable* table;  // 00
};
static_assert(sizeof(FontCodeHash::ConstIterator) == 0x10, "ConstIterator size");

struct FontCodeMap
{
    struct ConstIterator : public FontCodeHash::ConstIterator
    {
        ConstIterator() = default;
        ConstIterator(const FontCodeHash::ConstIterator& a_other)
            : FontCodeHash::ConstIterator(a_other)
        {}
    };

    ConstIterator Begin() const
    {
        return ConstIterator(hash.Begin());
    }

    FontCodeHash hash;  // 00
};

class GFxFontData
{
public:
    std::int32_t GetCharValue(std::uint32_t a_glyphIndex) const;  // compared: 0xe1a190
    std::int32_t GetGlyphIndex(std::uint16_t a_charCode) const;      // compared: 0xe1a680

    std::uint8_t unk00[0x48];  // 00
    FontCodeMap  codeTable;    // 48
};
static_assert(offsetof(GFxFontData, codeTable) == 0x48, "codeTable offset");
