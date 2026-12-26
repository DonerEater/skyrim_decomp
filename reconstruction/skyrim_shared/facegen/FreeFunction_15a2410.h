// Source exposure: mixed (the pinned image listing; momusdigital/f4_decomp@ac7151ed; through the included headers, the sources they name; CommonLibSSE-NG declarations; CrashLogger PDB names; sibling decompilation code; sibling symbol-file names).
// Code origin: the body follows the sibling decompilation and unit FaceGenCoordinateFile_15a1240; offsets and callees are from the listing.
// SPDX-License-Identifier: CC0-1.0
// fanWriteFgFile, egmKey, egtKey: SIBLING(momusdigital/f4_decomp@ac7151ed, CC0-1.0)
// Function15a4a70, a_fifth, a_sixth, a_path, a_egmKey, a_egtKey, a_file, a_first, a_second, a_third, a_fourth, a_coordinates: GUESS(low)
// Sibling source: momusdigital/f4_decomp@ac7151ed src/f4global/f4g_142930480.cpp holds the same function (CC0-1.0); the body is adapted from it
// Owner: none established; the function uses FutBinaryFileC and no object of its own.
// FR2MatrixVTC: from FR2MatrixVTC_15a4970.h, labelled there
#pragma once

#include <cstdint>

#include "FR2MatrixVTC_15a4970.h"
#include "FaceGenCoordinateFile_15a1240.h"

// Writes the two keys and the four coefficient matrices to an open file.
bool Function15a4a70(FutBinaryFileC& a_file, std::uint32_t a_egmKey, std::uint32_t a_egtKey, std::uint32_t a_first,
                     std::uint32_t a_second, const FR2MatrixVTC<float>& a_third, const FR2MatrixVTC<float>& a_fourth, const FR2MatrixVTC<float>& a_fifth,
                     const FR2MatrixVTC<float>& a_sixth);  // callee at 0x15a4a70

bool fanWriteFgFile(const std::string& a_path, std::uint32_t egmKey, std::uint32_t egtKey, const FR2MatrixVTC<float>& a_first, const FR2MatrixVTC<float>& a_second, const FR2MatrixVTC<float>& a_third, const FR2MatrixVTC<float>& a_fourth);  // compared: 0x15a2410
