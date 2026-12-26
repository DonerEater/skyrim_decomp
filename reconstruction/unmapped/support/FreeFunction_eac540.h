// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// CopyProgramNameeac540, a_name, a_nameSize, a_commandLine: GUESS(low)
#pragma once

#include <cstdint>

// Copies the program's file name, without folders and quotes, out of a command line.
void CopyProgramNameeac540(char* a_name, std::uint32_t a_nameSize, const char* a_commandLine);  // compared: 0xeac540
