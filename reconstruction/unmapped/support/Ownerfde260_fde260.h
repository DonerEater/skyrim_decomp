// Source exposure: mixed (community declarations; the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// BSFixedString, BSFixedString::BSFixedString, BSFixedString::~BSFixedString, BSFixedString::_data: STANDIN COMMUNITY(CharmedBaryon/CommonLibSSE-NG@b93280e, MIT)
// Ownerfde260, AppendFileName, name, a_path, a_text, a_other, c_str, PathParts_fde260, directory, drive, extension, fileName, unk303, g_separator1a6c0b0, unk00: GUESS(low) STANDIN; original names are unknown
#pragma once
#include <cstddef>
#include <cstdint>
#include <cstring>

// A shared text.
class BSFixedString
{
public:
    BSFixedString(const char* a_text);                       // callee at 0xeb0f90
    ~BSFixedString();                                        // callee at 0xeb1100
    BSFixedString& operator=(const BSFixedString& a_other);  // callee at 0xeb11e0

    const char* c_str() const { return _data; }

private:
    const char* _data;  // 00
};

// A file path taken apart.
struct PathParts_fde260
{
    explicit PathParts_fde260(const char* a_path);  // callee at 0xeb0090

    char directory[0x100];  // 000
    char drive[0x3];        // 100
    char extension[0x100];  // 103
    char fileName[0x100];   // 203
    char unk303[0x100];     // 303
};
static_assert(offsetof(PathParts_fde260, fileName) == 0x203, "PathParts_fde260::fileName offset");

extern const char g_separator1a6c0b0[];  // data at 0x1a6c0b0

class Ownerfde260
{
public:
    void AppendFileName(const char* a_path);  // compared: 0xfde260

    std::uint8_t  unk00[0x10];  // 00
    BSFixedString name;         // 10
};
