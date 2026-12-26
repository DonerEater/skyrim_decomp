// Source exposure: mixed (CrashLogger PDB names; CrashLogger PDB function boundaries through the header NullCheckedLogForwarders.h; type names in the pinned image; the pinned image listing).
// Code origin: the defaulted constructor follows TextRecord139e940 of unmapped/support/TextRecord139e940.h of open pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0), over the text in TextRecord1378d60.h and the merged FixedText of ServiceRequest.h; members, offsets and callees are checked against the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// Adapted bodies: the defaulted move constructor, from TextRecord139e940 of open pull request 4148 (commit 45c50e6b17, same contributor, CC0-1.0)
// TextRecord1472d10, CutText1472d10: GUESS(low) STANDIN; the original owners are unknown
// Clear, Append, unk000, text008, unk060, text068, text0D8, text1E8, unk230, unk231, a_text, a_count, a_other: GUESS(low)
// RecordText1364860, FixedText, length, text: from TextRecord1378d60.h and ServiceRequest.h, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include "ServiceRequest.h"
#include "TextRecord1378d60.h"

// Text with room for 255 characters; what does not fit is cut off. The merged FixedText has no move and no append.
class CutText1472d10 : public FixedText<0x100>
{
public:
    // Copies the text of a_other and leaves that empty.
    // noexcept: the exception data of 0x1472d10 marks the record's move, which contains this one, as a function that cannot throw.
    // NOTE: original leaves unk00 unset.
    CutText1472d10(CutText1472d10&& a_other) noexcept
    {
        Clear();
        Append(a_other.text, a_other.length);
        a_other.Clear();
    }

    // Empties the text.
    void Clear()
    {
        length = 0;
        text[0] = 0;
    }

    // Adds a_count characters of a_text at the end. The merged unit of this function, unmapped/buffers/FixedText1259ff0.cpp, has it on a
    // class whose constructor also sets the first member, which the move at 0x1472d10 does not do.
    void Append(const char* a_text, std::size_t a_count);  // callee at 0x12faf40
};
static_assert(sizeof(CutText1472d10) == 0x110, "CutText1472d10 size");

// Four texts and four plain values.
class TextRecord1472d10
{
public:
    // noexcept: the exception data of 0x1472d10 marks it as a function that cannot throw.
    TextRecord1472d10(TextRecord1472d10&& a_other) noexcept;  // compared: 0x1472d10

    std::uint64_t           unk000;   // 000
    RecordText1364860<0x32> text008;  // 008
    std::uint32_t           unk060;   // 060
    RecordText1364860<0x50> text068;  // 068
    CutText1472d10          text0D8;  // 0D8
    RecordText1364860<0x28> text1E8;  // 1E8
    bool                    unk230;   // 230
    bool                    unk231;   // 231
};
static_assert(offsetof(TextRecord1472d10, text008) == 0x08, "TextRecord1472d10::text008 offset");
static_assert(offsetof(TextRecord1472d10, unk060) == 0x60, "TextRecord1472d10::unk060 offset");
static_assert(offsetof(TextRecord1472d10, text068) == 0x68, "TextRecord1472d10::text068 offset");
static_assert(offsetof(TextRecord1472d10, text0D8) == 0xD8, "TextRecord1472d10::text0D8 offset");
static_assert(offsetof(TextRecord1472d10, text1E8) == 0x1E8, "TextRecord1472d10::text1E8 offset");
static_assert(offsetof(TextRecord1472d10, unk230) == 0x230, "TextRecord1472d10::unk230 offset");
static_assert(offsetof(TextRecord1472d10, unk231) == 0x231, "TextRecord1472d10::unk231 offset");
