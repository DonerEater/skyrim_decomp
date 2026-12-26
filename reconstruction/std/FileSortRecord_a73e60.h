// Source exposure: mixed (the pinned image listing and its run-time type information; what is labelled there in the included bscore/BSTArray_a73e60.h, among it CrashLogger PDB names, community declarations and the sibling body of BSTArray::Add, fo4-private@1b765c70, by way of the merged 0x3aa130; what is labelled there in the included bscore/BSFixedString_eb1040.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: mixed: the bodies named on the Adapted bodies line are treated as adapted, the release follows the pinned image listing; explicit instantiation of the compiler's standard sort for an element and an order written from the listing.
// BSTArray, BSTArrayHeapAllocator: from bscore/BSTArray_a73e60.h, labelled there
// BSFixedString, entry: from bscore/BSFixedString_eb1040.h, labelled there
// FileSortRecord, SortHead_a73e60, SortNumber_a73e60, SortText_a73e60, SortByFile_a73e60, GetFile, Set, QString, swap, SortText_a73e60::data, SortText_a73e60::capacity, length, number, text, head, name, files, saved, unk00, unk04, unk08, unk18, unk68, unk70, unk78, a_left, a_length, a_other, a_right, a_text: GUESS(low) STANDIN
// Adapted bodies: none here; the included bscore/BSTArray_a73e60.h has one and names it.
#pragma once

#include <algorithm>
#include <cstddef>
#include <cstdint>
#include <cstring>
#include <new>
#include <utility>

#include "../bscore/BSFixedString_eb1040.h"
#include "../bscore/BSTArray_a73e60.h"

// A text that owns its characters.
struct SortText_a73e60
{
    // Copies the characters; a missing text becomes an empty one. Set measures the text itself when the length is 0.
    SortText_a73e60(const SortText_a73e60& a_other) : data(nullptr), length(0), capacity(0) { Set(a_other.QString(), 0); }
    ~SortText_a73e60();  // callee at 0x10d6a0

    SortText_a73e60& operator=(const SortText_a73e60& a_other);  // declared only

    // The characters, never null.
    // literal: OBSERVED; empty string
    const char* QString() const { return data ? data : ""; }

    bool Set(const char* a_text, std::uint32_t a_length);  // callee at 0x10d710

    char*         data;      // 00
    std::uint16_t length;    // 08
    std::uint16_t capacity;  // 0A
};
static_assert(sizeof(SortText_a73e60) == 0x10, "SortText_a73e60 size");

// The first part of a record: two numbers and two texts.
struct SortHead_a73e60
{
    SortHead_a73e60(const SortHead_a73e60& a_other);             // callee at 0x584b00
    ~SortHead_a73e60();                                          // callee at 0x125ad10
    SortHead_a73e60& operator=(const SortHead_a73e60& a_other);  // callee at 0x58ef50

    std::uint32_t   unk00;  // 00
    std::uint32_t   unk04;  // 04
    SortText_a73e60 unk08;  // 08
    SortText_a73e60 unk18;  // 18
};
static_assert(sizeof(SortHead_a73e60) == 0x28, "SortHead_a73e60 size");

// A number together with its text.
struct SortNumber_a73e60
{
    SortNumber_a73e60(const SortNumber_a73e60& a_other);  // callee at 0xce7ac0
    ~SortNumber_a73e60();                                 // callee at 0xce7b10

    SortNumber_a73e60& operator=(const SortNumber_a73e60& a_other);  // declared only

    std::uint32_t   number;  // 00
    SortText_a73e60 text;    // 08
};
static_assert(sizeof(SortNumber_a73e60) == 0x18, "SortNumber_a73e60 size");

// What is sorted: a record with the names of its files. The copy constructor is the implicit one.  // compared: 0xa74320
struct FileSortRecord
{
    // NOTE: original assigns everything but the last flag, as the accepted body of 0xa6de20 shows.
    FileSortRecord& operator=(const FileSortRecord& a_other);  // callee at 0xa6de20
    const char* GetFile() const;                                     // callee at 0xa6e040

    SortHead_a73e60                                head;   // 00
    SortNumber_a73e60                              number;  // 28
    SortText_a73e60                                name;   // 40
    BSTArray<BSFixedString, BSTArrayHeapAllocator> files;  // 50
    std::uint64_t                                  unk68;  // 68
    std::uint64_t                                  unk70;  // 70
    bool                                           unk78;  // 78
};
static_assert(offsetof(FileSortRecord, files) == 0x50, "files offset");
static_assert(sizeof(FileSortRecord) == 0x80, "FileSortRecord size");

// Exchanges two records; the standard library finds it next to the class.
inline void swap(FileSortRecord& a_left, FileSortRecord& a_right)
{
    FileSortRecord saved = std::move(a_left);
    a_left = std::move(a_right);
    a_right = std::move(saved);
}

// Orders records by their file names.
struct SortByFile_a73e60
{
    // NOTE: original takes both records by value.
    bool operator()(FileSortRecord a_left, FileSortRecord a_right) const { return std::strcmp(a_left.GetFile(), a_right.GetFile()) < 0; }
};
