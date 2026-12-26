// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// TextSource, TextList20dc20, TextTable20dc20, Find, GetEntry, GetText, a_extension, a_flag, a_index, a_key, a_source, a_text, g_extension2079530, g_flag20795c8, g_texts2079578, key, name, scope, texts, unk00: GUESS(low)
// BSFixedString, MemoryContextScope: from the included headers, labelled there
// ClassTypeLeaf17eed0, ClassTypeLeaf17eed0::QClassType: STANDIN GUESS(low); the merged name for 0x17eed0, which hands out the shared empty string
#pragma once

#include <cstddef>
#include <cstdint>

#include "../../bscore/BSFixedString.h"
#include "../../bscore/MemoryContextScope.h"

struct ClassTypeLeaf17eed0
{
    static const BSFixedString& QClassType();  // callee at 0x17eed0
};

class TextList20dc20
{
public:
    void GetEntry(std::uint32_t a_index, BSFixedString& a_text);  // callee at 0x211cf0
};

class TextTable20dc20
{
public:
    TextList20dc20* Find(const BSFixedString& a_key, const char* a_extension, bool a_flag);  // callee at 0x2102a0
};

extern TextTable20dc20 g_texts2079578;    // data at 0x2079578
extern const char*     g_extension2079530;  // data at 0x2079530; its value in the image is the address of a file extension
extern bool            g_flag20795c8;       // data at 0x20795c8

class TextSource
{
public:
    // Gives one of the texts that belong to the source's name.
    static void GetText(BSFixedString& a_text, const TextSource& a_source, std::uint32_t a_index);  // compared: 0x20dc20

    std::uint8_t unk00[0x58];  // 00
    char         name[0x104];  // 58; its length is a guess
};
static_assert(offsetof(TextSource, name) == 0x58, "TextSource::name offset");
