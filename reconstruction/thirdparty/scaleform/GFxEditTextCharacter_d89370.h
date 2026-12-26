// Source exposure: mixed (community headers; CrashLogger PDB names; Skyrim LE symbol map; the pinned image listing).
// Code origin: original implementation written from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// TextFormat, ParagraphFormat, StyledText, GFxEditTextCharacter: CRASHLOGGER_PDB(59818@2026.10.24)
// TextDocument::GetLineOffset_e4d8d0, TextDocument::AppendHtml_e48610: CRASHLOGGER_PDB(59818@2026.10.24); members of DocView there
// TextFormat::Merge_dffb60, ParagraphFormat::Merge_e00070, GASTextFormatObject::SetTextFormat_dcaa70, GASTextFormatObject::SetParagraphFormat_dca300, GASTextFormatObject::textFormat, GASTextFormatObject::paragraphFormat, StyledText::SetNewTextFormat_e45180, StyledText::SetNewParagraphFormat_e450a0, StyledText::newParagraphFormat, StyledText::newTextFormat, HtmlImageArray::images, HtmlImageArray::size, HtmlImageArray::capacity, HtmlImageArray::heap, TextSelection::GetBegin, TextSelection::GetEnd, TextSelection::Smaller, TextSelection::Larger, TextSelection::anchor, TextSelection::cursor, TextEditor::kRichClipboardBit, TextEditor::UsesRichClipboard, TextEditor::Copy_e51400, TextEditor::Cut_e51570, TextEditor::Paste_e53160, TextEditor::selection, TextEditor::flags, TextDocument::kNotFound, TextDocument::kMeasure, TextDocument::SetNewTextFormat, TextDocument::SetNewParagraphFormat, TextDocument::GetCharIndexAtPoint_e4cb30, TextDocument::text, TextDocument::editor, TextStyle::sheet, GFxEditTextCharacter::SetSelection, GFxEditTextCharacter::GetCaretIndex, GFxEditTextCharacter::GetBeginIndex, GFxEditTextCharacter::GetEndIndex, GFxEditTextCharacter::HasStyleSheet, GFxEditTextCharacter::LoadImages_d97610, GFxEditTextCharacter::document, GFxEditTextCharacter::style: GUESS(low)
// GASTextFormatObject, HtmlImageArray, TextSelection, TextEditor, TextDocument, TextStyle: GUESS(low) STANDIN
// Adapted bodies: none.
#pragma once

#include "GFxSprite_d606c0.h"

// Views of a text field and its text as the script functions use them.

// How characters look. Parts that are not set keep what they were in a merge.
class TextFormat
{
public:
    ~TextFormat();  // callee at 0xd403b0

    TextFormat Merge_dffb60(const TextFormat& a_changes) const;

    std::uint8_t unk00[0x48];  // 00
};

// How paragraphs look; the same for them.
class ParagraphFormat
{
public:
    ~ParagraphFormat();  // callee at 0xdfeaf0; the CrashLogger names file calls it FreeTabStops, here it runs where the object ends

    ParagraphFormat Merge_e00070(const ParagraphFormat& a_changes) const;

    std::uint8_t unk00[0x20];  // 00
};

// The script TextFormat object.
class GASTextFormatObject : public GASObject
{
public:
    explicit GASTextFormatObject(GASEnvironment* a_env);  // callee at 0xdc7db0

    void SetTextFormat_dcaa70(GASStringContext* a_context, const TextFormat& a_format);
    void SetParagraphFormat_dca300(GASStringContext* a_context, const ParagraphFormat& a_format);

    TextFormat textFormat;            // 68
    ParagraphFormat paragraphFormat;  // B0
};
static_assert(offsetof(GASTextFormatObject, textFormat) == 0x68, "GASTextFormatObject::textFormat offset");
static_assert(offsetof(GASTextFormatObject, paragraphFormat) == 0xB0, "GASTextFormatObject::paragraphFormat offset");
static_assert(sizeof(GASTextFormatObject) == 0xD0, "GASTextFormatObject size");

// The text of a field with its formats.
class StyledText
{
public:
    void SetNewTextFormat_e45180(const TextFormat& a_format);
    void SetNewParagraphFormat_e450a0(const ParagraphFormat& a_format);

    std::uint64_t unk00[6];               // 00
    ParagraphFormat* newParagraphFormat;  // 30
    TextFormat* newTextFormat;            // 38
};
static_assert(offsetof(StyledText, newParagraphFormat) == 0x30, "StyledText::newParagraphFormat offset");

// The images that an HTML text names.
class HtmlImageArray
{
public:
    explicit HtmlImageArray(GMemoryHeap* a_heap) : images(nullptr), size(0), capacity(0), heap(a_heap) {}
    ~HtmlImageArray();  // callee at 0xd8de50

    void* images;          // 00
    std::size_t size;      // 08
    std::size_t capacity;  // 10
    GMemoryHeap* heap;     // 18
};

// The part of a text that is selected. The two places are in the order in which the user made the selection.
class TextSelection
{
public:
    std::size_t GetBegin() const { return Smaller(anchor, cursor); }
    std::size_t GetEnd() const { return Larger(anchor, cursor); }

    static std::size_t Smaller(std::size_t a_a, std::size_t a_b) { return a_a < a_b ? a_a : a_b; }
    static std::size_t Larger(std::size_t a_a, std::size_t a_b) { return a_a > a_b ? a_a : a_b; }

    std::uint64_t unk00[7];  // 00
    std::size_t anchor;      // 38, which of the two is the anchor is a guess
    std::size_t cursor;      // 40
};
static_assert(offsetof(TextSelection, anchor) == 0x38, "TextSelection::anchor offset");

// What lets the user change the text of a field.
class TextEditor
{
public:
    static constexpr std::uint32_t kRichClipboardBit = 2;

    bool UsesRichClipboard() const { return (flags >> kRichClipboardBit) & 1; }

    void Copy_e51400(std::size_t a_begin, std::size_t a_end, bool a_withFormats);
    void Cut_e51570(std::size_t a_begin, std::size_t a_end, bool a_withFormats);
    void Paste_e53160(std::size_t a_begin, std::size_t a_end, bool a_withFormats);

    std::uint64_t unk00[2];    // 00
    TextSelection* selection;  // 10
    std::uint8_t unk18[0x70];  // 18
    std::uint8_t flags;        // 88
};
static_assert(offsetof(TextEditor, flags) == 0x88, "TextEditor::flags offset");

// The text of a field together with its lines on the screen.
class TextDocument
{
public:
    static constexpr std::size_t kNotFound = static_cast<std::size_t>(-1);
    static constexpr std::size_t kMeasure = static_cast<std::size_t>(-1);

    void SetNewTextFormat(const TextFormat& a_format) { text->SetNewTextFormat_e45180(a_format); }
    void SetNewParagraphFormat(const ParagraphFormat& a_format) { text->SetNewParagraphFormat_e450a0(a_format); }

    std::size_t GetCharIndexAtPoint_e4cb30(float a_x, float a_y);
    std::size_t GetLineOffset_e4d8d0(std::uint32_t a_line);
    void AppendHtml_e48610(const char* a_html, std::size_t a_length, bool a_condenseWhite, HtmlImageArray* a_images);

    std::uint64_t unk00[2];     // 00
    StyledText* text;           // 10
    std::uint8_t unk18[0x168];  // 18
    TextEditor* editor;         // 180
};
static_assert(offsetof(TextDocument, editor) == 0x180, "TextDocument::editor offset");
static_assert(offsetof(TextDocument, text) == 0x10, "TextDocument::text offset");

// The style sheet of a field.
struct TextStyle
{
    GASObject* sheet;  // 00
};

// A text field on the stage.
class GFxEditTextCharacter : public GFxASCharacter
{
public:
    virtual void FieldSlot4F();
    virtual void FieldSlot50();
    virtual void FieldSlot51();
    virtual void FieldSlot52();
    virtual void FieldSlot53();
    virtual void FieldSlot54();
    virtual void FieldSlot55();
    virtual void FieldSlot56();
    virtual void FieldSlot57();
    virtual void FieldSlot58();
    virtual void FieldSlot59();
    virtual void FieldSlot5A();
    virtual void FieldSlot5B();
    virtual void FieldSlot5C();
    virtual void FieldSlot5D();
    virtual void SetSelection(std::int64_t a_begin, std::int64_t a_end);  // 5E
    virtual std::int64_t GetCaretIndex();                                    // 5F
    virtual std::uint64_t GetBeginIndex();                                   // 60
    virtual std::uint64_t GetEndIndex();                                     // 61

    bool HasStyleSheet() const { return style && style->sheet; }
    void LoadImages_d97610(const HtmlImageArray& a_images);

    TextDocument* document;     // 118
    std::uint8_t unk120[0x50];  // 120
    TextStyle* style;           // 170
};
static_assert(offsetof(GFxEditTextCharacter, document) == 0x118, "GFxEditTextCharacter::document offset");
static_assert(offsetof(GFxEditTextCharacter, style) == 0x170, "GFxEditTextCharacter::style offset");
