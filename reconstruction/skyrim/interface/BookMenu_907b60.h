// Source exposure: mixed (the pinned image listing; community declarations; sibling sources; the image's run-time type information).
// Code origin: drafted from the pinned image listing before the cited sibling bodies were read; names and shapes taken from them afterwards are labelled
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_141250000_9_o2.cpp:52
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4staging/f4blk_140120000_7_o2.cpp:155
// BookMenu, BookMenu::bookTextures, BookMenu::book, BookMenu::book3D, BookMenu::unk78, BookMenu::unk80, BookMenu::unk88, BookMenu::unk90, BookMenu::unk92, BookMenu::closeMenu, BookMenu::isNote, BookMenu::unk96, BSAnimationGraphEvent, NiAVObject: COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT); the owner of the function is a guess, it does not touch the menu
// SimpleAnimationGraphManagerHolder: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT) EXE_RTTI; partial view
// BookMenu::GetIMGTagFilename, BSstristr, BSResource, BSResource::RemapTable, RemapTable::RemapChar, RemapTable::TableA: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// BookMenu::texturesUnk08, BookMenu::texturesUnk0C, BookMenu::texturesSize, BookMenu::texturesUnk14, g_imagePrefix196ffa4, kImagePrefixLength, kNameOffset, a_bookText, a_strLength, a_tagOffset, a_filename: GUESS(low)
// a_char, a_string1, a_string2, a_length2, length1, nameStart, nameEnd, scan, count, i, j: GUESS(low)
// SimpleAnimationGraphManagerHolder::unk08, SimpleAnimationGraphManagerHolder::unk10: GUESS(low)
// IMenu, GPtr, GFxMovieView, BSTEventSink, IAnimationGraphManagerHolder, BSTSingletonImplicit: declared and labelled in the included headers
// BookMenu::unk7C, BookMenu::unk97: GUESS(low); filler words, called pad there in the community headers
// tolower, a_ch: OBSERVED; a function of the C runtime
// Adapted bodies: BSstristr, from f4blk_140120000_7_o2.cpp:155; RemapTable::RemapChar and the names of GetIMGTagFilename, from f4blk_141250000_9_o2.cpp:52.
#pragma once

#include <cstddef>
#include <cstdint>
#include <cstring>

#include "bsscript/Actor_6c5220.h"
#include "skyrim/interface/IMenu.h"

extern "C" __declspec(dllimport) int __cdecl tolower(int a_ch);

extern const char g_imagePrefix196ffa4[];  // rva: 0x196ffa4

namespace BSResource
{
    // The spelling of file paths: for every character the one that is kept, with small letters and one kind of slash. The merged
    // unmapped/support/FreeFunction_ed3cd0.cpp has the body that fills the table.
    class RemapTable : public BSTSingletonImplicit<RemapTable>
    {
    public:
        RemapTable();   // callee at 0xed3cd0
        ~RemapTable();  // runs when the program ends

        // The kept spelling of a character.
        int RemapChar(int a_char) const { return TableA[a_char & 0xFF]; }

    private:
        char TableA[256];  // 000
    };
}

// Finds the first place of a text in another one without regard to case; null when it is not there. The length of the text to
// find is a parameter here, because its characters are not reproduced.
inline char* BSstristr(char* a_string1, const char* a_string2, std::int32_t a_length2)
{
    const std::int32_t length1 = static_cast<std::int32_t>(std::strlen(a_string1));
    for (std::int32_t i = 0; i < length1 - a_length2 + 1; ++i) {
        std::int32_t j;
        for (j = 0; j < a_length2; ++j) {
            if (tolower(a_string1[i + j]) != tolower(a_string2[j])) {
                break;
            }
        }
        if (j == a_length2) {
            return a_string1 + i;
        }
    }
    return nullptr;
}

class SimpleAnimationGraphManagerHolder : public IAnimationGraphManagerHolder
{
public:
    void*         unk08;  // 08; the counted graph manager
    std::uint64_t unk10;  // 10
};
static_assert(sizeof(SimpleAnimationGraphManagerHolder) == 0x18, "SimpleAnimationGraphManagerHolder size");

// The menu that shows a book or a note.
class BookMenu :
    public IMenu,                               // 00
    public SimpleAnimationGraphManagerHolder,   // 30
    public BSTEventSink<BSAnimationGraphEvent>  // 48
{
public:
    // Takes the file name of a picture out of the tag that starts at a_tagOffset of a book's text.
    void GetIMGTagFilename(char* a_bookText, std::uint32_t a_strLength, std::uint32_t a_tagOffset, char* a_filename);  // compared: 0x907b60

    static constexpr std::uint32_t kNameOffset = 9;         // from the start of the tag to the quote before the name
    static constexpr std::int32_t  kImagePrefixLength = 6;  // of the prefix that names the source of the picture

    void*              bookTextures;    // 50; an array of textures: its data,
    std::uint32_t      texturesUnk08;   // 58; its capacity
    std::uint32_t      texturesUnk0C;   // 5C
    std::uint32_t      texturesSize;    // 60; and its size
    std::uint32_t      texturesUnk14;   // 64
    GPtr<GFxMovieView> book;            // 68
    NiAVObject*        book3D;          // 70
    std::uint32_t      unk78;           // 78
    std::uint32_t      unk7C;           // 7C
    std::uint64_t      unk80;           // 80
    void*              unk88;           // 88
    std::uint16_t      unk90;           // 90
    std::uint16_t      unk92;           // 92
    bool               closeMenu;       // 94
    bool               isNote;          // 95
    std::uint8_t       unk96;           // 96
    std::uint8_t       unk97;           // 97
};
static_assert(offsetof(BookMenu, book) == 0x68, "BookMenu::book offset");
static_assert(sizeof(BookMenu) == 0x98, "BookMenu size");
