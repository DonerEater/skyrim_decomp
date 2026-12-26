// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// SPDX-License-Identifier: CC0-1.0
// Function128f370, Entry128f370, Compare128eb20, kName0, kName1, kName2, kName3, kName4, kName5, kName6, kName7, kName8, kName9, kName10, kName11, kName12, a_name, a_lhs, a_rhs, name, value, entries, entry: GUESS(low)
#pragma once

#include <cstdint>

struct Entry128f370
{
    const char*  name;
    std::int32_t value;
};

extern const char kName0[];   // data at 0x1ad2b30
extern const char kName1[];   // data at 0x1ad2b38
extern const char kName2[];   // data at 0x1844988
extern const char kName3[];   // data at 0x1ad2b48
extern const char kName4[];   // data at 0x1843680
extern const char kName5[];   // data at 0x1ad2b50
extern const char kName6[];   // data at 0x1ad2b5c
extern const char kName7[];   // data at 0x1ad2b64
extern const char kName8[];   // data at 0x1ad2b70
extern const char kName9[];   // data at 0x1ad2b7c
extern const char kName10[];  // data at 0x1ad2b88
extern const char kName11[];  // data at 0x1ad2b90
extern const char kName12[];  // data at 0x1ad2b98

std::int32_t Compare128eb20(const char* a_lhs, const char* a_rhs);  // callee at 0x128eb20

// Maps a name string to its numeric code, or 0 when not found.
std::int32_t Function128f370(const char* a_name);  // compared: 0x128f370
