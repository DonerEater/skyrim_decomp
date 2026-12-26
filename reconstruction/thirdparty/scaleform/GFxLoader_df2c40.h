// Source exposure: mixed (community headers; the pinned image listing; locations in the Fallout 4 sibling named in the included GString_cff530.h and FreeFunction_d048a0.h).
// SPDX-License-Identifier: MIT (CommonLibSSE-NG declarations, Copyright (c) 2018 Ryan-rsm-McKenzie; full text: licenses/CommonLibSSE-NG.txt)
// Code origin: original reconstruction from the pinned image listing; placeholder names
// GFxLoader_df2c40, BuildPath, IsAbsolutePath, PathLocationdf2c40, kSlashdf2c40, kBackslashdf2c40, unk00, fileName, parentPath: GUESS(low) STANDIN
// GStringdf2c40, Append, GetByteSize, kSizeMask, a_out, a_location, a_path, a_text, a_length, a_other: GUESS(low) STANDIN
// g_str_190b1c0: GUESS(low)
// GString: declared and labelled in the included GString_cff530.h
// DecodeNextCharacterd048a0: declared and labelled in the included FreeFunction_d048a0.h
#pragma once

#include <cstddef>
#include <cstdint>

#include "FreeFunction_d048a0.h"
#include "GString_cff530.h"

// The shared string with the two appending members this unit calls.
class GStringdf2c40 : public GString
{
public:
    static constexpr std::size_t kSizeMask = 0x7FFFFFFFFFFFFFFF;

    // Appends a_length bytes of a_text; -1 takes the text up to its end mark.
    void Append(const char* a_text, std::intptr_t a_length);  // callee at 0xcfdd30
    // Appends the text of another string.
    void Append(const GString& a_other);  // callee at 0xcfd8e0

    // The size of the text in bytes; the top bit of the stored size is a flag.
    std::size_t GetByteSize() const { return get_desc()->capacity & kSizeMask; }
};
static_assert(sizeof(GStringdf2c40) == 0x8, "GStringdf2c40 size");

// A file name and the folder it was named from.
struct PathLocationdf2c40
{
    std::uint8_t  unk00[0x8];  // 00
    GStringdf2c40 fileName;    // 08
    GStringdf2c40 parentPath;  // 10
};
static_assert(sizeof(PathLocationdf2c40) == 0x18, "PathLocationdf2c40 size");

// The two folder separators.
constexpr char kSlashdf2c40 = 0x2F;
constexpr char kBackslashdf2c40 = 0x5C;

// The separator text appended between a folder and a file name.
extern const char g_str_190b1c0[];

// guess: the loader-side code that turns a file name into the path to open.
struct GFxLoader_df2c40
{
    // Whether a_path names a root, a drive or a protocol; an empty path counts as absolute.
    static bool IsAbsolutePath(const char* a_path);
    // Writes the path to open: the file name itself when absolute, otherwise joined to the parent folder.
    static void BuildPath(GStringdf2c40* a_out, const PathLocationdf2c40& a_location);
};
