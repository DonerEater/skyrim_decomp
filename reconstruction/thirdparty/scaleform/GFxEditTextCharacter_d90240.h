// Source exposure: mixed (community headers; CrashLogger PDB names; the pinned image listing).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; placeholder names
// GFxEditTextCharacter_d90240, InsertFilteredText, FlagTestd94d30, FlagTestd94d60, OwningRoot, UpdateLayout, NotifyChanged, GetEditorKit: GUESS(low) STANDIN
// Slot01, Slot02, Slot03, Slot04, Slot05, Slot06, Slot07, Slot08, Slot09, Slot0A, Slot0B, Slot0C, Slot0D, Slot0E: GUESS(low)
// Slot0F, Slot10, Slot11, Slot12, Slot13, Slot14: GUESS(low)
// DocViewd90240, EditorKitd90240, SharedTextd90240, TextContentd90240, GetCursorPosition, InsertCharacter: GUESS(low) STANDIN
// SetCursorPosition, ReplaceText, GetLength, StyledTextd90240, document, editorKit, shared, content, chars, cursor: GUESS(low)
// styledText, maxLength, unk1A0, IsInRange, ToLowerCharacterd90240, ToUpperCharacterd90240, CountCharactersd90240: GUESS(low)
// kEmptyWideText1a273a8, unk10, unk18, unk20, unk30, unk120, unk174, a_text, a_length, a_char, a_iterator, a_position: GUESS(low)
// GFxMovieRoot: CRASHLOGGER_PDB(59818@2026.10.24); declared only
// GRefCountNTSImpl, AddRef, Release: declared and labelled in the included GRefCountImplCore.h
// RangeArray_d92710, Iterator, IteratorAt, array, index, size: declared and labelled in the included RangeArray_d92710.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "GRefCountImplCore.h"
#include "RangeArray_d92710.h"

class GFxMovieRoot;

// The length getter of a styled text.
class StyledTextd90240 : public GRefCountNTSImpl
{
public:
    std::size_t GetLength() const;  // callee at 0xe40800
};

// The characters of the shared text.
class TextContentd90240
{
public:
    std::size_t GetLength() const;  // callee at 0xe40870

    const wchar_t* chars;  // 00
};

// The counted text object an editor kit shares with its document.
class SharedTextd90240 : public GRefCountNTSImpl
{
public:
    void SetCursorPosition(std::size_t a_position);              // callee at 0xe538a0
    void ReplaceText(const wchar_t* a_text, std::size_t a_length);  // callee at 0xe53920

    std::uint64_t     unk10;    // 10
    std::uint64_t     unk18;    // 18
    std::uint64_t     unk20;    // 20
    TextContentd90240 content;  // 28
    std::uint8_t      unk30[0x30];  // 30
    std::size_t       cursor;   // 60
};
static_assert(offsetof(SharedTextd90240, cursor) == 0x60, "SharedTextd90240::cursor offset");

// The editing state of a text field.
class EditorKitd90240 : public GRefCountNTSImpl
{
public:
    std::size_t GetCursorPosition() const;  // callee at 0xe51d30
    void        InsertCharacter(std::uint32_t a_char);  // callee at 0xe522a0

    std::uint8_t       unk10[0x18];  // 10
    SharedTextd90240*  shared;       // 28
};
static_assert(offsetof(EditorKitd90240, shared) == 0x28, "EditorKitd90240::shared offset");

// The document of a text field.
class DocViewd90240 : public GRefCountNTSImpl
{
public:
    StyledTextd90240* styledText;    // 10
    std::uint8_t      unk18[0x158];  // 18
    std::uint32_t     maxLength;     // 170
    std::uint8_t      unk174[0xC];   // 174
    EditorKitd90240*  editorKit;     // 180
};
static_assert(offsetof(DocViewd90240, maxLength) == 0x170, "DocViewd90240::maxLength offset");
static_assert(offsetof(DocViewd90240, editorKit) == 0x180, "DocViewd90240::editorKit offset");

// An empty text, shared read-only data.
extern const wchar_t kEmptyWideText1a273a8[];

// The number of characters before the end mark.
std::size_t CountCharactersd90240(const wchar_t* a_text);  // callee at 0xcfc570
// guess: the lower and the upper case of a character.
int ToLowerCharacterd90240(wchar_t a_char);  // callee at 0xcfc470
int ToUpperCharacterd90240(wchar_t a_char);  // callee at 0xcfc3e0

// An editable text field.
class GFxEditTextCharacter_d90240 : public GRefCountNTSImpl
{
public:
    virtual void          Slot01();      // 01
    virtual void          Slot02();      // 02
    virtual void          Slot03();      // 03
    virtual void          Slot04();      // 04
    virtual void          Slot05();      // 05
    virtual void          Slot06();      // 06
    virtual void          Slot07();      // 07
    virtual void          Slot08();      // 08
    virtual void          Slot09();      // 09
    virtual void          Slot0A();      // 0A
    virtual void          Slot0B();      // 0B
    virtual void          Slot0C();      // 0C
    virtual void          Slot0D();      // 0D
    virtual void          Slot0E();      // 0E
    virtual void          Slot0F();      // 0F
    virtual void          Slot10();      // 10
    virtual void          Slot11();      // 11
    virtual void          Slot12();      // 12
    virtual void          Slot13();      // 13
    virtual void          Slot14();      // 14
    virtual GFxMovieRoot* OwningRoot();  // 15

    // Passes the text to the editor kit one character at a time and skips each character that the restriction
    // ranges reject in both cases; then moves the shared text's cursor on by the number passed.
    void InsertFilteredText(const wchar_t* a_text, std::size_t a_length);  // compared: 0xd90240

    bool FlagTestd94d30() const;          // callee at 0xd94d30
    bool FlagTestd94d60() const;  // callee at 0xd94d60
    void UpdateLayout();              // callee at 0xd9e690
    void NotifyChanged();             // callee at 0xd95550

    // The document's editor kit, null while the field is not editable.
    EditorKitd90240* GetEditorKit() const { return document->editorKit; }

    // Whether a lookup found a range.
    static bool IsInRange(const RangeArray_d92710::Iterator& a_iterator)
    {
        return a_iterator.index >= 0 && static_cast<std::uint64_t>(a_iterator.index) < a_iterator.array->size;
    }

    std::uint8_t       unk10[0x108];  // 10
    DocViewd90240*     document;      // 118
    std::uint8_t       unk120[0x80];  // 120
    RangeArray_d92710* unk1A0;        // 1A0
};
static_assert(offsetof(GFxEditTextCharacter_d90240, document) == 0x118, "GFxEditTextCharacter_d90240::document offset");
static_assert(offsetof(GFxEditTextCharacter_d90240, unk1A0) == 0x1A0, "GFxEditTextCharacter_d90240::unk1A0 offset");
