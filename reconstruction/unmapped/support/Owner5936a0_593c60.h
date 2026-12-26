// Source exposure: mixed (the pinned image listing; the image's RTTI; community headers; CrashLogger PDB names).
// Code origin: written from the pinned image listing; the result test comes from the included Owner5936a0_5936a0.h, TextOrEmpty593c60 from pull request 4494 at d533b974b4 (same contributor, MIT).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Owner5936a0, Owner5936a0::Function593c60: STANDIN GUESS(low); declared in the included Owner5936a0_5936a0.h, labelled there
// TextOrEmpty593c60, a_other: GUESS(low)
// ContentKey593c60, a_text, a_source, a_content: STANDIN GUESS(low); two numbers and two texts that seem to identify a piece of content. Declared again on top of BSPlatform::TextPair because the merged views TextTarget_125ac30, Capture584b00, Owner125ad10, Obj589170 and Argument6081b0 each show only a part of its functions, and none has a copy constructor with a body, which this function uses
// ContentKey593c60::Function589170, Function586cf0, Function6081b0, a_owner, a_key: GUESS(low); placeholder names
// MarketplaceContent593c60, unk00, unk50, GetUnk50, Function5869a0: STANDIN GUESS(low); a view of MarketplaceContent, whose merged declarations do not show the member at 0x50; Target_5890b0 of the included FreeFunction_5890b0.h is a view of the same object that only has its virtual functions
// Objecta69f30, Objecta69f30::Functiona68d70, g_object21a36f8: STANDIN GUESS(low); declared again because the merged one in skyrim_shared/saveload/BGSSaveLoadManager_627350.h does not have this function
// InstalledContent: CRASHLOGGER_PDB(59818@2026.10.24)
// g_installedContentSingleton: GUESS(low); as in the merged unmapped/support/InstalledContent_607ce0.h
// Functionce82f0, a_left, a_right: GUESS(low); the merged DataOperations::IsGreaterOrEqualKey_ce82f0 (leaves/DataOperations.h) takes pointers to the two numbers, which cannot be formed from a returned copy
// IdText_97f40, Function5890b0, BSPlatform::TextPair, BSStringT_5f8e60: from the included unmapped/support/IdTextPair_97f40.h, FreeFunction_5890b0.h and BSUserContent.h, labelled there
// Adapted bodies: TextOrEmpty593c60 from TextOrEmpty593320 of unmapped/support/Owner593320_593320 (pull request 4494 at d533b974b4, same contributor, MIT); the copy constructor of BSStringT_5f8e60 follows its operator= in the merged unmapped/support/BSUserContent.h (MIT).
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_5890b0.h"
#include "IdTextPair_97f40.h"
#include "Owner5936a0_5936a0.h"

// The characters of a string, or an empty text when it has none.
inline const char* TextOrEmpty593c60(const BSStringT_5f8e60& a_text)
{
    return a_text._data ? a_text._data : "";
}

// Starts empty and takes over a copy of the other text. BSUserContent.h declares this constructor without a body.
inline BSStringT_5f8e60::BSStringT_5f8e60(const BSStringT_5f8e60& a_other) :
    _data(nullptr), _size(0), _capacity(0)
{
    Set(TextOrEmpty593c60(a_other));
}

class InstalledContent;
extern InstalledContent* g_installedContentSingleton;  // 0x3210eb0

// Two numbers and two texts that seem to identify a piece of content.
class ContentKey593c60 : public BSPlatform::TextPair
{
public:
    // Reads the key from a text.
    explicit ContentKey593c60(const char* a_text);  // callee at 0x125ac30, declared only

    // Copies the numbers and the texts of the key inside a content.
    ContentKey593c60(const BSPlatform::TextPair& a_source) :
        BSPlatform::TextPair(a_source)
    {}

    // Copies another key in the same way.
    ContentKey593c60(const ContentKey593c60& a_source) = default;

    ~ContentKey593c60();  // callee at 0x125ad10, declared only

    // Presumably looks up the object of this key and hands it the content.
    void Function589170(const BSPlatform::BSUserContent& a_content);  // callee at 0x589170
};
static_assert(sizeof(ContentKey593c60) == 0x28, "ContentKey593c60 size");

// The object that is known for a key; only the member that is read is named.
struct MarketplaceContent593c60
{
    // Returns a copy of the number and text at 0x50, presumably a version.
    IdText_97f40 GetUnk50() const { return unk50; }

    std::uint8_t unk00[0x50];  // 00
    IdText_97f40 unk50;        // 50
};
static_assert(offsetof(MarketplaceContent593c60, unk50) == 0x50, "MarketplaceContent593c60::unk50 offset");

// Presumably keeps what is known about the installed content.
class Objecta69f30
{
public:
    IdText_97f40 Functiona68d70(ContentKey593c60 a_key);  // callee at 0xa68d70
};
extern Objecta69f30* g_object21a36f8;  // at 0x21a36f8

// Presumably tells whether the left number is at least the right one.
bool Functionce82f0(const IdText_97f40& a_left, const IdText_97f40& a_right);  // callee at 0xce82f0

// Presumably registers one piece of content.
void Function586cf0(const BSPlatform::BSUserContent& a_content);  // callee at 0x586cf0

// Presumably tells whether the owner finds something for the key. The merged declaration has a one-pointer view of the key.
bool Function6081b0(void* a_owner, ContentKey593c60 a_key);  // callee at 0x6081b0

// Presumably looks up the object of a key.
MarketplaceContent593c60* Function5869a0(void* a_key);  // callee at 0x5869a0
