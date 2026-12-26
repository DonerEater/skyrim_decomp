// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// StyleTexte35bf0, EqualsIgnoringCase, StyleTokene35bf0, IsPlainOrQuotedText, StyleTokense35bf0, StyledItemse35bf0, CompareIgnoringCasee35bf0, FoldCasecfc3e0, kind, text, length, data, count, kPlainText, kQuotedText, kSkippedLeadingToken, a_token, a_word, a_wordLength, a_text, a_length, a_character, Size: GUESS(low) STANDIN
// RecordUpdateData::PairedFlags: GUESS(low); declared in leaves/RecordUpdates.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "leaves/RecordUpdates.h"

// Kinds of the tokens that a style value is made of.
constexpr std::uint32_t kPlainText = 0;
constexpr std::uint32_t kQuotedText = 1;
constexpr std::uint32_t kSkippedLeadingToken = 2;

// One token of a style value.
struct StyleTokene35bf0
{
    // True for a plain word and for quoted text that is not empty.
    bool IsPlainOrQuotedText() const { return kind == kPlainText || (kind == kQuotedText && length > 2); }

    std::uint32_t  kind;    // 00
    const wchar_t* text;    // 08
    std::size_t    length;  // 10, counts the quotes too
};
static_assert(sizeof(StyleTokene35bf0) == 0x18, "StyleTokene35bf0 size");

// The tokens of one style value.
struct StyleTokense35bf0
{
    const StyleTokene35bf0* data;   // 00
    std::size_t             count;  // 08
};

// The items that a style value is applied to.
struct StyledItemse35bf0
{
    RecordUpdateData::PairedFlags** data;   // 00
    std::size_t                     count;  // 08
};

// Returns a character in one letter case. unmapped/support/FreeFunction_cfc3e0.cpp names it after the upper case.
int FoldCasecfc3e0(std::uint16_t a_character);  // callee at 0xcfc3e0

// Compares the first a_length characters of a text with a whole word, without regard to case; zero means equal.
inline int CompareIgnoringCasee35bf0(const wchar_t* a_text, const char* a_word, std::size_t a_wordLength, std::size_t a_length)
{
    if (a_length == 0) {
        return -static_cast<int>(a_wordLength);
    }

    const std::size_t textLength = a_length;
    int textCharacter;
    int wordCharacter;
    do {
        textCharacter = FoldCasecfc3e0(*a_text++);
        wordCharacter = FoldCasecfc3e0(*a_word++);
    } while (--a_length && textCharacter && textCharacter == wordCharacter && *a_word);

    if (textCharacter == wordCharacter && (a_length != 0 || *a_word)) {
        return static_cast<int>(textLength - a_wordLength);
    }
    return textCharacter - wordCharacter;
}

// The text of a token without its quotes.
struct StyleTexte35bf0
{
    // Takes the text of the token and leaves out one character at each end when it is quoted.
    explicit StyleTexte35bf0(const StyleTokene35bf0& a_token) :
        text(a_token.text),
        length(a_token.length)
    {
        if (a_token.kind == kQuotedText) {
            ++text;
            length -= 2;
        }
    }

    // Compares the text with a word, without regard to case. NOTE: original quirk: text after the word is ignored.
    bool EqualsIgnoringCase(const char* a_word, std::size_t a_wordLength) const
    {
        return CompareIgnoringCasee35bf0(text, a_word, a_wordLength, length < a_wordLength ? length : a_wordLength) == 0;
    }

    // The same for a word that is stored with its terminator.
    template <std::size_t Size>
    bool EqualsIgnoringCase(const char (&a_word)[Size]) const
    {
        return EqualsIgnoringCase(a_word, Size - 1);
    }

    const wchar_t* text;    // 00
    std::size_t    length;  // 08
};
