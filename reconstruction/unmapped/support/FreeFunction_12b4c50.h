// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing; names as labelled below.
// SPDX-License-Identifier: CC0-1.0
// Function12b4c50, Function13161b0, a_code: GUESS(low) STANDIN
// GetUserGeoID, GetGeoInfoW: from the Windows API; the image imports both
#pragma once

#include <cstdint>

extern "C" __declspec(dllimport) long __stdcall GetUserGeoID(unsigned long a_class);
extern "C" __declspec(dllimport) int __stdcall  GetGeoInfoW(long a_location, unsigned long a_type, wchar_t* a_data, int a_count, unsigned short a_language);

// Returns the number the library has for a country, by its two-letter code.
std::int32_t Function13161b0(const char* a_code);  // callee at 0x13161b0

// Returns the number of the country that Windows is set to, or 0 if there is none.
std::int32_t Function12b4c50();  // compared: 0x12b4c50
