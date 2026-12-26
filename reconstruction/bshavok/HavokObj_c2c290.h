// SPDX-License-Identifier: CC0-1.0
// Source exposure: binary-analysis (the pinned image listing).
// Code origin: original reconstruction from the pinned image listing.
// StringPtr_c2c290, HavokObj_c2c290, Set, stringAndFlag, hkStrStr_c2c290, hkStrLen_c2c290, hkSkipWhitespace_c2c290, hkStrChr_c2c290, Functionc2c290, a_str, a_len, a_copy, a_haystack, a_needle, a_ch, a_text, a_attrName, a_out: GUESS(low) STANDIN
#pragma once

#include <cstdint>

// Stand-in for a tagged string pointer used to receive a parsed attribute value.
class StringPtr_c2c290
{
public:
    void Set(const char* a_str, std::int32_t a_len, bool a_copy);

    const char* stringAndFlag;  // 00
};

const char*  hkStrStr_c2c290(const char* a_haystack, const char* a_needle);
std::int32_t hkStrLen_c2c290(const char* a_str);
const char*  hkSkipWhitespace_c2c290(const char* a_str);
const char*  hkStrChr_c2c290(const char* a_str, std::int32_t a_ch);

// Stand-in namespace class hosting the quoted attribute extraction helper.
class HavokObj_c2c290
{
public:
    static std::int32_t Functionc2c290(const char* a_text, const char* a_attrName, StringPtr_c2c290* a_out);
};
