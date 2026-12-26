// Source exposure: mixed (this project's unit for 0x125c6d0; the pinned image listing).
// Code origin: original, from the pinned image listing; the form follows that unit.
// SPDX-License-Identifier: CC0-1.0
// LegalText_125c3c0, OwnedText_125c3c0, LegalDocument_125c3c0: GUESS(low) STANDIN
// a_other, text, length, capacity, Set, a_text, a_capacity, Release, Reset, old, Free, unk00, unk04, title, body, accept, longText, size, strlen, strcpy_s: GUESS(low)
// MemoryManager, Instance, Allocate, Deallocate, g_legalDocumentDefault: from the included headers, labelled there
#pragma once

#include "bscore/MemoryManager.h"
#include "unmapped/support/BSLegalDocument_125c280.h"

#include <cstddef>
#include <cstdint>
#include <cstring>

// A text that is never null when it is copied.
class LegalText_125c3c0
{
public:
    LegalText_125c3c0(const LegalText_125c3c0& a_other) : text(nullptr), length(0), capacity(0)
    {
        Set(a_other.text ? a_other.text : g_legalDocumentDefault, 0);
    }
    ~LegalText_125c3c0();  // callee at 0x10d6a0

    LegalText_125c3c0& operator=(const LegalText_125c3c0& a_other)
    {
        Set(a_other.text ? a_other.text : g_legalDocumentDefault, 0);
        return *this;
    }

    bool Set(const char* a_text, std::uint32_t a_capacity);  // callee at 0x10d710

    char*         text;     // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};

// Owns a plain text.
class OwnedText_125c3c0
{
public:
    OwnedText_125c3c0() : text(nullptr) {}
    ~OwnedText_125c3c0() { Release(text); }

    // Copies the other text; an empty one is not stored.
    OwnedText_125c3c0& operator=(const OwnedText_125c3c0& a_other)
    {
        if (a_other.text && a_other.text[0]) {
            const std::size_t size = std::strlen(a_other.text) + 1;
            Reset(static_cast<char*>(MemoryManager::Instance().Allocate(size, 0, false)));
            strcpy_s(text, size, a_other.text);
        } else {
            Reset(nullptr);
        }
        return *this;
    }

    // Gives the old text back and keeps a_text.
    void Reset(char* a_text)
    {
        char* const old = text;
        text = a_text;
        Release(old);
    }

    // noexcept: the exception data of the compared constructor ends the program when this throws.
    static void Free(char* a_text) noexcept { MemoryManager::Instance().Deallocate(a_text, false); }

    static void Release(char* a_text)
    {
        if (a_text) {
            Free(a_text);
        }
    }

    char* text;  // 00
};

// The BSPlatform::BSLegalDocument of BSLegalDocument_125c280 with the copy constructor and the assignment.
class LegalDocument_125c3c0
{
public:
    LegalDocument_125c3c0(const LegalDocument_125c3c0& a_other);             // compared: 0x125c3c0
    LegalDocument_125c3c0& operator=(const LegalDocument_125c3c0& a_other);  // compared: 0x125c530

    std::int32_t      unk00;     // 00
    std::int32_t      unk04;     // 04
    LegalText_125c3c0 title;     // 08
    LegalText_125c3c0 body;      // 18
    LegalText_125c3c0 accept;    // 28
    OwnedText_125c3c0 longText;  // 38
};
