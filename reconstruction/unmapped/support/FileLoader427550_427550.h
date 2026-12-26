// Source exposure: mixed (the pinned image listing; through the included headers, community headers and sibling symbol-file names; CrashLogger PDB names).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// FileLoader427550, Load, Read, OpenStream, a_isWritable, a_location, a_path, a_stream, isLoaded, stream: GUESS(low)
// BSResourceStreamPtr: from the included header, labelled there
#pragma once

#include <cstddef>
#include <cstdint>

#include <string>

#include "BSIStream_fe47a0.h"

// Opens a file of the game. Gives zero when that works.
std::uint32_t OpenStream(const char* a_path, BSResourceStreamPtr& a_stream, void* a_location, bool a_isWritable);  // callee at 0xeceac0

class FileLoader427550
{
public:
    bool Read(const std::string& a_path, BSResourceStreamPtr& a_stream);  // callee at 0x4271e0

    // Reads a file. Tells whether it could be opened and read.
    bool Load(const std::string& a_path);  // compared: 0x427550
};
