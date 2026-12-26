// Source exposure: mixed (CrashLogger PDB names; community headers; the pinned image listing; sibling decompilations, only as the names and places cited below).
// Code origin: original, from the pinned image listing; declarations from CommonLibSSE-NG, names from the CrashLogger PDB and from solved units of this repository, as labelled in the header
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f3_decomp@f5bac1b5 src/f3staging/f3blk_004a0000_o2.cpp:42048 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_14207d3d0.cpp:26 resembles operator new (operatornew in the origin check) (not opened while drafting; nothing was adapted from it; CC0-1.0)
// Owner, guessed: the class is taken for Scaleform::GFx::Clipboard because ReleaseStyledText of that class (0xd98d90) releases a counted object at the same offset; the files keep the name they were filed under.
// GRefCountNTSImpl, GRefCountNTSImpl::Release, GMemoryHeap, WStringBuffer, WStringBuffer::SetString, Scaleform::GFx::Clipboard: CRASHLOGGER_PDB(59818@2026.10.24)
// GMemoryHeap::Alloc: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Functiond9d270, Functiond9d5b0, SharedPartd8dbe0, Scaleform::Render::Text::StyledText, StyledText::Functione3dc20, ParagraphFormat, defaultParagraphFormat, Slot00 through Slot09, g_globalHeap3275ae0, kEmptyWideText1a273a8, unk*, heap, size, align, part, other, arg1, startPos, endPos, styledText, newText, newLength, sourceText, sourceLength, flag, OnTextChanged, plainText, GetText, GetLength, text, length, reservedText, reservedSize: GUESS(low)
#pragma once

#include "GFxEditTextCharacter_d90620.h"
#include "GRefCountNTSImpl.h"

// The same global appears in other units with their own stand-in types; this unit models only what it uses.
extern const wchar_t kEmptyWideText1a273a8[];  // rva: 0x1a273a8

class GMemoryHeap
{
public:
    virtual void Slot00();
    virtual void Slot01();
    virtual void Slot02();
    virtual void Slot03();
    virtual void Slot04();
    virtual void Slot05();
    virtual void Slot06();
    virtual void Slot07();
    virtual void Slot08();
    virtual void Slot09();
    virtual void* Alloc(std::size_t size, std::size_t align);  // 0A
};

extern GMemoryHeap* g_globalHeap3275ae0;  // rva: 0x3275ae0

// Placement form that takes the storage from a heap; it can come back empty.
inline void* operator new(std::size_t size, GMemoryHeap* heap)
{
    return heap->Alloc(size, 0);
}

// A counted object; here it is only built, handed to the styled text and released. What it holds is not known.
class SharedPartd8dbe0 : public GRefCountNTSImpl
{
public:
    SharedPartd8dbe0(GMemoryHeap* heap, bool flag);  // callee at 0xd8dbe0

    std::uint64_t unk10;  // 10
    std::uint64_t unk18;  // 18
    std::uint64_t unk20;  // 20
    std::uint64_t unk28;  // 28
    std::uint64_t unk30;  // 30
    std::uint64_t unk38;  // 38
    std::uint64_t unk40;  // 40
    std::uint64_t unk48;  // 48
    std::uint64_t unk50;  // 50
    std::uint64_t unk58;  // 58
    std::uint64_t unk60;  // 60
    std::uint64_t unk68;  // 68
    std::uint64_t unk70;  // 70
    std::uint64_t unk78;  // 78
    std::uint64_t unk80;  // 80
};
static_assert(sizeof(SharedPartd8dbe0) == 0x88, "size as requested from the heap");

namespace Scaleform
{
    namespace Render
    {
        namespace Text
        {
            class ParagraphFormat;

            // Text with its formats. Of what it holds only one member is known.
            class StyledText : public GRefCountNTSImpl
            {
            public:
                explicit StyledText(SharedPartd8dbe0* part);  // callee at 0xe3b120

                void Functione3dc20(StyledText* arg1, std::size_t startPos, std::size_t endPos) const;  // callee at 0xe3dc20

                std::uint64_t unk10;  // 10
                std::uint64_t unk18;  // 18
                std::uint64_t unk20;  // 20
                std::uint64_t unk28;  // 28
                ParagraphFormat* defaultParagraphFormat;  // 30
                std::uint64_t unk38;  // 38
                std::uint64_t unk40;  // 40
            };
            static_assert(sizeof(StyledText) == 0x48, "size as requested from the heap");
        }
    }
}

namespace Scaleform
{
    // A text of wide characters.
    class WStringBuffer
    {
    public:
        void SetString(const wchar_t* sourceText, std::size_t sourceLength);  // callee at 0xe2e800

        // The text, or an empty one when there is none.
        const wchar_t* GetText() const { return text ? text : kEmptyWideText1a273a8; }
        // The length in characters.
        std::size_t GetLength() const { return length; }

        wchar_t*    text;          // 00
        std::size_t length;        // 08
        wchar_t*    reservedText;  // 10
        std::size_t reservedSize;  // 18
    };
    static_assert(sizeof(WStringBuffer) == 0x20, "wide buffer size");
}

namespace Scaleform
{
    namespace GFx
    {
        // The text that was cut or copied, plain and with its formats. It is laid out as GFxTextClipboard in the solved unit
        // GFxTextClipboard_d8eb20.h, base included, and may be the same class.
        class Clipboard : public GFxState
        {
        public:
            virtual void OnTextChanged(const wchar_t* newText, std::size_t newLength);  // 01

            void Functiond9d270(const Render::Text::StyledText& other);
            void Functiond9d5b0(const wchar_t* newText, std::size_t newLength, const Render::Text::StyledText& other);

            WStringBuffer             plainText;   // 18
            Render::Text::StyledText* styledText;  // 38
        };
        static_assert(offsetof(Clipboard, plainText) == 0x18, "plain text sits at 0x18");
        static_assert(offsetof(Clipboard, styledText) == 0x38, "styled text pointer sits at 0x38");
        static_assert(sizeof(Clipboard) == 0x40, "clipboard size");
    }
}
