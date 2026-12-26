// Source exposure: mixed (the pinned image listing; the merged headers of the lists' destructors; the executable's run-time type information for the name of the list class).
// Code origin: original reconstruction from the pinned image listing
// SPDX-License-Identifier: CC0-1.0
// SetDefaults_133d920, AddPlatform_1274a60, GetLanguage, GetPlatform_12e28b0, gPageSize_1acdecc: GUESS(low)
// SearchParams, FixedList, Buffer126dff0: declared and labelled in the included headers
#pragma once

#include <cstdint>

#include "SearchParams.h"

const char* GetLanguage();            // callee at 0x12b4b20; the merged StaticDataReaders.h has it return a number
std::uint64_t GetPlatform_12e28b0();  // callee at 0x12e28b0; the merged Leaf12e28b0.h declares it for an unnamed class

// Adds one element; the list has room for nine.
void AddPlatform_1274a60(FixedList<Buffer126dff0, std::uint64_t, 9>* a_platforms, std::uint64_t&& a_platform);  // callee at 0x1274a60

extern const int gPageSize_1acdecc;  // guess: how many results one page of the reply has

void SetDefaults_133d920(SearchParams* a_params);  // compared: 0x133d920
