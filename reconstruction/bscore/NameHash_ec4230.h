// Source exposure: mixed (names and declarations from the sibling decompilation; the pinned image listing).
// Code origin: adapted from the sibling decompilation; adapted bodies are named in the .cpp.
// SPDX-License-Identifier: CC0-1.0
// NameHash_ec4230::NameHash_ec4230: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0); body and declarations adapted from the file named in the .cpp; where the sibling only has an address, the name is chosen here
// NameHash_ec4230, Kind_ec4230, Create, kFile, kDirectory, kText, unknown00, unknown04, unknown08, a_text, a_kind, a_extension, a_hash, extension, drive, dir, path, ext, length: GUESS(low); the hash of a file name, a directory or a text
#pragma once

#include <cstdint>

// What is hashed.
struct NameHash_ec4230 {
    enum Kind_ec4230 {
        kFile = 0,
        kDirectory = 1,
        kText = 2
    };

    NameHash_ec4230(const char* a_text, Kind_ec4230 a_kind);                                   // compared: 0xec4230
    static void Create(const char* a_text, const char* a_extension, NameHash_ec4230& a_hash);  // callee at 0xec4350

    std::uint32_t unknown00;  // 00
    std::uint32_t unknown04;  // 04
    std::uint32_t unknown08;  // 08
};
