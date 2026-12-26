// Source exposure: mixed (community headers; CrashLogger PDB names through the included headers; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing
// GFxParagraphFormats, Remove, data, GFxTextParagraph, GetCharacter, GetLength, RemoveTrailingNull, StripNull, size, formats, startIndex: GUESS(low)
// GFxTextParagraphs, GFxTextParagraphIterator, IsAtEnd, Get, Next, paragraphs, index, GFxStyledText, GetText, refCount: GUESS(low)
// Adapted bodies: GFxTextParagraphIterator::IsAtEnd and GFxTextParagraphIterator::Next follow CharmedBaryon/CommonLibSSE-NG@b93280e include/RE/G/GArrayBase.h:109-112 and 154-162 (IsFinished and operator++ of the iterators, MIT)
#pragma once

#include "GString_cff530.h"

// The formats of one paragraph's text, each with the part that it covers.
class GFxParagraphFormats
{
public:
    void Remove(std::uint64_t a_position, std::uint64_t a_length);  // callee at 0xe44730

    void* data;      // 00
    void* unk08[2];  // 08
};

// One paragraph: wide text that may end with a null.
class GFxTextParagraph
{
public:
    // The place of a character, or null when it is outside of the text.
    wchar_t* GetCharacter(std::uint64_t a_index) const { return data && a_index < size ? data + a_index : nullptr; }

    // The size without the null at the end.
    std::uint64_t GetLength() const
    {
        std::uint64_t length = size;
        if (length > 0 && *GetCharacter(length - 1) == 0) {
            --length;
        }
        return length;
    }

    // Makes the text one shorter if it ends with a null; the formats stay as they are.
    void StripNull()
    {
        if (size > 0 && data[size - 1] == 0) {
            --size;
        }
    }

    void RemoveTrailingNull();  // compared: 0xe44b00

    wchar_t*            data;        // 00
    std::uint64_t       size;        // 08
    void*               unk10[2];    // 10
    GFxParagraphFormats formats;     // 20
    std::uint64_t       startIndex;  // 38
    void*               unk40;       // 40
};
static_assert(sizeof(GFxTextParagraph) == 0x48, "GFxTextParagraph size");

// The paragraphs of a text.
using GFxTextParagraphs = GArrayData<GFxTextParagraph*>;

// Walks over the paragraphs of a text.
class GFxTextParagraphIterator
{
public:
    explicit GFxTextParagraphIterator(const GFxTextParagraphs* a_paragraphs) : paragraphs(a_paragraphs), index(0) {}

    // NOTE: original quirk: the size is cut to 32 bits here but not in Next.
    bool              IsAtEnd() const { return !paragraphs || index < 0 || index >= static_cast<std::int32_t>(paragraphs->size); }
    GFxTextParagraph* Get() const { return paragraphs->data[index]; }
    void              Next()
    {
        if (index < static_cast<std::int64_t>(paragraphs->size)) {
            ++index;
        }
    }

    const GFxTextParagraphs* paragraphs;  // 00
    std::int64_t             index;       // 08
};

// Text with formats, one paragraph after the other. Partial virtual table.
class GFxStyledText
{
public:
    virtual ~GFxStyledText();  // 00

    GString GetText() const;  // compared: 0xe413d0

    std::int32_t      refCount;    // 08
    void*             unk10;       // 10
    GFxTextParagraphs paragraphs;  // 18
    const void*       unk30;       // 30
};
static_assert(sizeof(GFxStyledText) == 0x38, "GFxStyledText size");
