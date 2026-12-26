// Source exposure: mixed (this project's unit for 0xead250; the pinned image listing).
// Code origin: partly adapted from that unit, checked against the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// GetBaseDirectory_ead8a0, kPathSeparator, a_text, a_textSize, MakeFullPath_ead360, PrefixPath, a_directory, directoryLength, addSeparator, textLength, total, buffer, bufferLength, directory: GUESS(low)
// kSeparator_ead250, NormalizePath_ead250: from the included headers, labelled there
#pragma once

#include "../../bscore/FreeFunction_ead250.h"

#include <cstddef>

bool GetBaseDirectory_ead8a0(char* a_text, std::size_t a_textSize);  // callee at 0xead8a0; guess: gives the directory of the game

std::size_t MakeFullPath_ead360(char* a_text, std::size_t a_textSize);  // compared: 0xead360
